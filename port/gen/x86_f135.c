#include "x86rt.h"
#include "x86_funcs.h"

void F_005e2a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2a10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5e2a14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2a15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a16: push 0xbcc0a8
  { uint32_t v=0xbcc0a8u; esp-=4; W32(esp,v); }
  // 0x5e2a1b: call 0x5e2300
  esp-=4; W32(esp,0x5e2a20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e2300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a23: mov edi, 0xbcc10c
  edi=(uint32_t)(0xbcc10cu);
  // 0x5e2a28: call 0x5e26d0
  esp-=4; W32(esp,0x5e2a2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e2a2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2a30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2a30: movsx eax, byte ptr [0xbcc1a1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a1u)));
  // 0x5e2a37: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2a38: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2a3b: ja 0x5e2ad4
  if ((fa>fb)) goto L_005e2ad4;
  // 0x5e2a41: jmp dword ptr [eax*4 + 0x5e2ae8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e2ae8u)); switch (t) { case 0x5e2a48u: goto L_005e2a48; case 0x5e2a5cu: goto L_005e2a5c; case 0x5e2a70u: goto L_005e2a70; case 0x5e2a84u: goto L_005e2a84; case 0x5e2a98u: goto L_005e2a98; case 0x5e2aacu: goto L_005e2aac; case 0x5e2ac0u: goto L_005e2ac0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e2a48:;
  // 0x5e2a48: mov eax, 0x48
  eax=(uint32_t)(0x48u);
  // 0x5e2a4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a4e: call 0x496930
  esp-=4; W32(esp,0x5e2a53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a56: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2a5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2a5c:;
  // 0x5e2a5c: mov eax, 0x49
  eax=(uint32_t)(0x49u);
  // 0x5e2a61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a62: call 0x496930
  esp-=4; W32(esp,0x5e2a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a6a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2a6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2a70:;
  // 0x5e2a70: mov eax, 0x4a
  eax=(uint32_t)(0x4au);
  // 0x5e2a75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a76: call 0x496930
  esp-=4; W32(esp,0x5e2a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a7b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a7e: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2a83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2a84:;
  // 0x5e2a84: mov eax, 0x4b
  eax=(uint32_t)(0x4bu);
  // 0x5e2a89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a8a: call 0x496930
  esp-=4; W32(esp,0x5e2a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2a8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a92: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2a97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2a98:;
  // 0x5e2a98: mov eax, 0x4c
  eax=(uint32_t)(0x4cu);
  // 0x5e2a9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2a9e: call 0x496930
  esp-=4; W32(esp,0x5e2aa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2aa3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2aa6: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2aab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2aac:;
  // 0x5e2aac: mov eax, 0x4d
  eax=(uint32_t)(0x4du);
  // 0x5e2ab1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2ab2: call 0x496930
  esp-=4; W32(esp,0x5e2ab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ab7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2aba: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2abf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2ac0:;
  // 0x5e2ac0: mov eax, 0xa6
  eax=(uint32_t)(0xa6u);
  // 0x5e2ac5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2ac6: call 0x496930
  esp-=4; W32(esp,0x5e2acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2acb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2ace: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2ad3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2ad4:;
  // 0x5e2ad4: mov eax, 0x47
  eax=(uint32_t)(0x47u);
  // 0x5e2ad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2ada: call 0x496930
  esp-=4; W32(esp,0x5e2adfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2adf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2ae2: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2ae7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2b10: mov cl, byte ptr [0xbcc1a2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a2u)))&0xffu);
  // 0x5e2b16: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2b18: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2b1b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e2b1e: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2b22: call 0x496930
  esp-=4; W32(esp,0x5e2b27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2b27: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2b2a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2b30: movsx eax, byte ptr [0xbcc1a4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a4u)));
  // 0x5e2b37: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2b38: je 0x5e2b7c
  if (zf) goto L_005e2b7c;
  // 0x5e2b3a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2b3b: je 0x5e2b68
  if (zf) goto L_005e2b68;
  // 0x5e2b3d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2b3e: je 0x5e2b54
  if (zf) goto L_005e2b54;
  // 0x5e2b40: mov eax, 0x28
  eax=(uint32_t)(0x28u);
  // 0x5e2b45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2b46: call 0x496930
  esp-=4; W32(esp,0x5e2b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2b4b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2b4e: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2b54:;
  // 0x5e2b54: mov eax, 0x5b
  eax=(uint32_t)(0x5bu);
  // 0x5e2b59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2b5a: call 0x496930
  esp-=4; W32(esp,0x5e2b5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2b5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2b62: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2b68:;
  // 0x5e2b68: mov eax, 0x2c
  eax=(uint32_t)(0x2cu);
  // 0x5e2b6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2b6e: call 0x496930
  esp-=4; W32(esp,0x5e2b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2b73: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2b76: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2b7c:;
  // 0x5e2b7c: mov eax, 0x5a
  eax=(uint32_t)(0x5au);
  // 0x5e2b81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2b82: call 0x496930
  esp-=4; W32(esp,0x5e2b87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2b87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2b8a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2b8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2b90: mov cl, byte ptr [0xbcc1ae]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aeu)))&0xffu);
  // 0x5e2b96: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2b98: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2b9b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e2b9e: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2ba1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2ba2: call 0x496930
  esp-=4; W32(esp,0x5e2ba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ba7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2baa: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2baf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2bb0: mov cl, byte ptr [0xbcc1a5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a5u)))&0xffu);
  // 0x5e2bb6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2bb8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2bba: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e2bbd: add eax, 0x5e
  { uint32_t a=eax, b=0x5eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2bc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2bc1: call 0x496930
  esp-=4; W32(esp,0x5e2bc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2bc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2bc9: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2bce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2bd0: mov eax, 0x1a4
  eax=(uint32_t)(0x1a4u);
  // 0x5e2bd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2be0: mov eax, 0x1a4
  eax=(uint32_t)(0x1a4u);
  // 0x5e2be5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2bf0: mov cl, byte ptr [0xbcc1a8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a8u)))&0xffu);
  // 0x5e2bf6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2bf8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2bfa: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e2bfd: add eax, 0x66
  { uint32_t a=eax, b=0x66u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c01: call 0x496930
  esp-=4; W32(esp,0x5e2c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c09: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2c10: movsx eax, byte ptr [0xbcc1aa]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1aau)));
  // 0x5e2c17: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2c18: je 0x5e2c5c
  if (zf) goto L_005e2c5c;
  // 0x5e2c1a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2c1b: je 0x5e2c48
  if (zf) goto L_005e2c48;
  // 0x5e2c1d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2c1e: je 0x5e2c34
  if (zf) goto L_005e2c34;
  // 0x5e2c20: mov eax, 0x6c
  eax=(uint32_t)(0x6cu);
  // 0x5e2c25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c26: call 0x496930
  esp-=4; W32(esp,0x5e2c2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c2e: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2c34:;
  // 0x5e2c34: mov eax, 0x6f
  eax=(uint32_t)(0x6fu);
  // 0x5e2c39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c3a: call 0x496930
  esp-=4; W32(esp,0x5e2c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c42: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2c48:;
  // 0x5e2c48: mov eax, 0x6e
  eax=(uint32_t)(0x6eu);
  // 0x5e2c4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c4e: call 0x496930
  esp-=4; W32(esp,0x5e2c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c56: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2c5c:;
  // 0x5e2c5c: mov eax, 0x6d
  eax=(uint32_t)(0x6du);
  // 0x5e2c61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c62: call 0x496930
  esp-=4; W32(esp,0x5e2c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c6a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2c70: movsx eax, byte ptr [0xbcc1ab]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1abu)));
  // 0x5e2c77: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c7a: je 0x5e2ca9
  if ((fa==fb)) goto L_005e2ca9;
  // 0x5e2c7c: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c7f: je 0x5e2c95
  if ((fa==fb)) goto L_005e2c95;
  // 0x5e2c81: mov eax, 0x2c
  eax=(uint32_t)(0x2cu);
  // 0x5e2c86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c87: call 0x496930
  esp-=4; W32(esp,0x5e2c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2c8c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2c8f: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2c94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2c95:;
  // 0x5e2c95: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x5e2c9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2c9b: call 0x496930
  esp-=4; W32(esp,0x5e2ca0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ca0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2ca3: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2ca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2ca9:;
  // 0x5e2ca9: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
  // 0x5e2cae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2caf: call 0x496930
  esp-=4; W32(esp,0x5e2cb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2cb4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2cb7: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2cbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2cc0: mov al, byte ptr [0xbcc1ac]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1acu)))&0xffu);
  // 0x5e2cc5: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e2cc7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2cc9: and eax, 0x46
  { uint32_t r=eax&0x46u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2ccc: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2ccf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2cd0: call 0x496930
  esp-=4; W32(esp,0x5e2cd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2cd5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2cd8: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2cdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2ce0: mov cl, byte ptr [0xbcc1ad]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1adu)))&0xffu);
  // 0x5e2ce6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2ce8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2cea: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e2ced: add eax, 0x75
  { uint32_t a=eax, b=0x75u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2cf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2cf1: call 0x496930
  esp-=4; W32(esp,0x5e2cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2cf6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2cf9: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2cfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d00: mov al, byte ptr [0xbcc1af]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1afu)))&0xffu);
  // 0x5e2d05: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e2d07: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d09: and eax, 0x5b
  { uint32_t r=eax&0x5bu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2d0c: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2d10: call 0x496930
  esp-=4; W32(esp,0x5e2d15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2d15: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2d18: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d20: mov al, byte ptr [0xbcc1b0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b0u)))&0xffu);
  // 0x5e2d25: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e2d27: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d29: add eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2d2d: call 0x496930
  esp-=4; W32(esp,0x5e2d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2d32: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2d35: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d40: push 0x7b
  { uint32_t v=0x7bu; esp-=4; W32(esp,v); }
  // 0x5e2d42: call 0x496930
  esp-=4; W32(esp,0x5e2d47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2d47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2d4a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d50: mov cl, byte ptr [0xbcc1b2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b2u)))&0xffu);
  // 0x5e2d56: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2d58: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2d5b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e2d5e: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2d62: call 0x496930
  esp-=4; W32(esp,0x5e2d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2d67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2d6a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d70: mov cl, byte ptr [0xbcc1b3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1b3u)))&0xffu);
  // 0x5e2d76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2d78: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2d7b: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e2d7e: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2d82: call 0x496930
  esp-=4; W32(esp,0x5e2d87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2d87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2d8a: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2d8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2d90: mov eax, 0x1fc
  eax=(uint32_t)(0x1fcu);
  // 0x5e2d95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2da0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2da0: mov eax, 0x1de
  eax=(uint32_t)(0x1deu);
  // 0x5e2da5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2db0: mov eax, dword ptr [0x71e5e8]
  eax=(uint32_t)(R32((uint32_t)(0x71e5e8u)));
  // 0x5e2db5: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2db8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2db9: call 0x5ff8a0
  esp-=4; W32(esp,0x5e2dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2dbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2dbf: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e2dc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e2dc4: call 0x5f9da0
  esp-=4; W32(esp,0x5e2dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2dc9: mov edx, dword ptr [0x71e5ec]
  edx=(uint32_t)(R32((uint32_t)(0x71e5ecu)));
  // 0x5e2dcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e2dd0: call 0x5ff8a0
  esp-=4; W32(esp,0x5e2dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2dd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2dd6: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5e2dda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2ddb: call 0x5f9da0
  esp-=4; W32(esp,0x5e2de0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2de0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e2de4: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5e2de8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2deb: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2ded: jge 0x5e2df9
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e2df9;
  // 0x5e2def: lea eax, [ecx + 0x15c]
  eax=(uint32_t)((uint32_t)(ecx+0x15cu));
  // 0x5e2df5: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2df8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2df9:;
  // 0x5e2df9: add eax, 0x15c
  { uint32_t a=eax, b=0x15cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2dfe: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2e01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2e10: mov eax, 0x180
  eax=(uint32_t)(0x180u);
  // 0x5e2e15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2e60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e2e61: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e2e68: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2e6b: jg 0x5e2e71
  if (((int32_t)fa>(int32_t)fb)) goto L_005e2e71;
  // 0x5e2e6d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2e6f: jmp 0x5e2e7c
  goto L_005e2e7c;
L_005e2e71:;
  // 0x5e2e71: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e2e73: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2e76: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e2e79: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e2e7a: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005e2e7c:;
  // 0x5e2e7c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2e7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e2e80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2e81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2e82: je 0x5e2ea8
  if ((fa==fb)) goto L_005e2ea8;
  // 0x5e2e84: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2e85: je 0x5e2e99
  if (zf) goto L_005e2e99;
  // 0x5e2e87: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2e88: jne 0x5e2eb7
  if (!zf) goto L_005e2eb7;
  // 0x5e2e8a: mov ebx, 0x16
  ebx=(uint32_t)(0x16u);
  // 0x5e2e8f: mov dword ptr [esp + 0xc], 0x1c
  W32((uint32_t)(esp+0xcu),0x1cu);
  // 0x5e2e97: jmp 0x5e2ebb
  goto L_005e2ebb;
L_005e2e99:;
  // 0x5e2e99: mov ebx, 0xb
  ebx=(uint32_t)(0xbu);
  // 0x5e2e9e: mov dword ptr [esp + 0xc], 0x15
  W32((uint32_t)(esp+0xcu),0x15u);
  // 0x5e2ea6: jmp 0x5e2ebb
  goto L_005e2ebb;
L_005e2ea8:;
  // 0x5e2ea8: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e2ead: mov dword ptr [esp + 0xc], 0xa
  W32((uint32_t)(esp+0xcu),0xau);
  // 0x5e2eb5: jmp 0x5e2ebb
  goto L_005e2ebb;
L_005e2eb7:;
  // 0x5e2eb7: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_005e2ebb:;
  // 0x5e2ebb: call 0x601940
  esp-=4; W32(esp,0x5e2ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ec0: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e2ec2: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e2ec4: call 0x5fa540
  esp-=4; W32(esp,0x5e2ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ec9: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x5e2ecb: call 0x496930
  esp-=4; W32(esp,0x5e2ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ed0: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x5e2ed2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e2ed4: call 0x496930
  esp-=4; W32(esp,0x5e2ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2ed9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2edc: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2ede: jge 0x5e2ee2
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e2ee2;
  // 0x5e2ee0: mov esi, eax
  esi=(uint32_t)(eax);
L_005e2ee2:;
  // 0x5e2ee2: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x5e2ee7: call 0x496930
  esp-=4; W32(esp,0x5e2eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2eec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2eef: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2ef1: jge 0x5e2ef5
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e2ef5;
  // 0x5e2ef3: mov esi, eax
  esi=(uint32_t)(eax);
L_005e2ef5:;
  // 0x5e2ef5: call 0x5fa570
  esp-=4; W32(esp,0x5e2efau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2efa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e2efc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e2efd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2eff: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e2f01: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x5e2f03: sar edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5e2f05: mov esi, 0xf1
  esi=(uint32_t)(0xf1u);
  // 0x5e2f0a: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x5e2f0c: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e2f0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2f0f: lea edx, [esi - 0x1e]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe2u));
  // 0x5e2f12: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5e2f14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e2f15: call 0x601970
  esp-=4; W32(esp,0x5e2f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2f1a: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e2f1c: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x5e2f1e: add edi, 0x12d
  { uint32_t a=edi, b=0x12du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e2f24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2f25: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5e2f27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2f28: call 0x601970
  esp-=4; W32(esp,0x5e2f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2f2d: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e2f31: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2f34: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2f36: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5e2f38: jg 0x5e2fce
  if (((int32_t)fa>(int32_t)fb)) goto L_005e2fce;
  // 0x5e2f3e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e2f3f: mov ebx, 0x60
  ebx=(uint32_t)(0x60u);
  // 0x5e2f44: mov ebp, 0x79
  ebp=(uint32_t)(0x79u);
  // 0x5e2f49: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e2f50:;
  // 0x5e2f50: mov al, byte ptr [edi + 0xbcc182]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0xbcc182u)))&0xffu);
  // 0x5e2f56: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2f58: je 0x5e2fad
  if ((fr==0)) goto L_005e2fad;
  // 0x5e2f5a: mov eax, dword ptr [edi*8 + 0x71e6b0]
  eax=(uint32_t)(R32((uint32_t)(edi*8u+0x71e6b0u)));
  // 0x5e2f61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2f62: call 0x496930
  esp-=4; W32(esp,0x5e2f67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2f67: mov ecx, dword ptr [edi*8 + 0x71e6b4]
  ecx=(uint32_t)(R32((uint32_t)(edi*8u+0x71e6b4u)));
  // 0x5e2f6e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2f71: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2f73: jne 0x5e2f95
  if ((fr!=0)) goto L_005e2f95;
  // 0x5e2f75: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e2f76: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2f78: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e2f7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2f7b: mov esi, 0x100
  esi=(uint32_t)(0x100u);
  // 0x5e2f80: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e2f82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e2f83: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2f88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2f89: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e2f8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2f8b: call 0x601970
  esp-=4; W32(esp,0x5e2f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2f90: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2f93: jmp 0x5e2fbe
  goto L_005e2fbe;
L_005e2f95:;
  // 0x5e2f95: mov esi, 0xf4
  esi=(uint32_t)(0xf4u);
  // 0x5e2f9a: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e2f9c: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x5e2f9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5e2f9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2f9f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e2fa0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2fa1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e2fa2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2fa3: call 0x601970
  esp-=4; W32(esp,0x5e2fa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2fa8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2fab: jmp 0x5e2fbe
  goto L_005e2fbe;
L_005e2fad:;
  // 0x5e2fad: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e2fb4: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2fb7: jle 0x5e2fbe
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e2fbe;
  // 0x5e2fb9: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2fbc: jle 0x5e2fc4
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e2fc4;
L_005e2fbe:;
  // 0x5e2fbe: add ebx, 0x19
  { uint32_t a=ebx, b=0x19u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e2fc1: add ebp, 0x19
  { uint32_t a=ebp, b=0x19u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005e2fc4:;
  // 0x5e2fc4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e2fc8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e2fc9: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2fcb: jle 0x5e2f50
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e2f50;
  // 0x5e2fcd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005e2fce:;
  // 0x5e2fce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e2fcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2fd0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e2fd1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e2fd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2fe0: call 0x601940
  esp-=4; W32(esp,0x5e2fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2fe5: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5e2fe7: call 0x496930
  esp-=4; W32(esp,0x5e2fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2fec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e2fee: push 0x1bd
  { uint32_t v=0x1bdu; esp-=4; W32(esp,v); }
  // 0x5e2ff3: push 0xf4
  { uint32_t v=0xf4u; esp-=4; W32(esp,v); }
  // 0x5e2ff8: mov ecx, 0xf4
  ecx=(uint32_t)(0xf4u);
  // 0x5e2ffd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e2fff: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5e3004: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3005: call 0x601970
  esp-=4; W32(esp,0x5e300au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e300a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5e300c: call 0x496930
  esp-=4; W32(esp,0x5e3011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3011: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e3013: push 0x1bd
  { uint32_t v=0x1bdu; esp-=4; W32(esp,v); }
  // 0x5e3018: add eax, 0x10c
  { uint32_t a=eax, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e301d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e301e: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x5e3023: push 0x10c
  { uint32_t v=0x10cu; esp-=4; W32(esp,v); }
  // 0x5e3028: call 0x601970
  esp-=4; W32(esp,0x5e302du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e302d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3030: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3040: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3041: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x5e3043: call 0x496930
  esp-=4; W32(esp,0x5e3048u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3048: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e304b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e304d: call 0x601940
  esp-=4; W32(esp,0x5e3052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3052: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e3057: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3059: je 0x5e3084
  if ((fr==0)) goto L_005e3084;
  // 0x5e305b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e305d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e305e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3060: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5e3062: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e3064: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e3066: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x5e306b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e306d: push 0xc9
  { uint32_t v=0xc9u; esp-=4; W32(esp,v); }
  // 0x5e3072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3073: add eax, -0x20
  { uint32_t a=eax, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3076: push 0xa9
  { uint32_t v=0xa9u; esp-=4; W32(esp,v); }
  // 0x5e307b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e307c: call 0x601970
  esp-=4; W32(esp,0x5e3081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3081: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e3084:;
  // 0x5e3084: cmp byte ptr [0xbcc1a3], 7
  { uint32_t a=R8((uint32_t)(0xbcc1a3u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e308b: je 0x5e30b2
  if ((fa==fb)) goto L_005e30b2;
  // 0x5e308d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e308f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e3090: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3092: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e3094: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e3096: add eax, 0x110
  { uint32_t a=eax, b=0x110u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e309b: push 0xc9
  { uint32_t v=0xc9u; esp-=4; W32(esp,v); }
  // 0x5e30a0: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x5e30a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e30a4: push 0xa9
  { uint32_t v=0xa9u; esp-=4; W32(esp,v); }
  // 0x5e30a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e30aa: call 0x601970
  esp-=4; W32(esp,0x5e30afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e30af: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e30b2:;
  // 0x5e30b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e30b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e30c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e30c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e30c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e30c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e30c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e30c4: call 0x601940
  esp-=4; W32(esp,0x5e30c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e30c9: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e30cd: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e30d1: add ebx, 0xfe
  { uint32_t a=ebx, b=0xfeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e30d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e30d9: lea ebp, [ebx + 0x12]
  ebp=(uint32_t)((uint32_t)(ebx+0x12u));
  // 0x5e30dc: add esi, 0xfe
  { uint32_t a=esi, b=0xfeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005e30e2:;
  // 0x5e30e2: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5e30e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e30e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e30e7: lea eax, [esi + 0xa]
  eax=(uint32_t)((uint32_t)(esi+0xau));
  // 0x5e30ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e30eb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e30ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e30ed: call 0x601970
  esp-=4; W32(esp,0x5e30f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e30f2: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e30f4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e30f7: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e30fa: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e30fd: jle 0x5e30e2
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e30e2;
  // 0x5e30ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3100: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3101: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3102: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3103: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3110: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x5e3114: mov byte ptr [0xbcc17d], al
  W8((uint32_t)(0xbcc17du),(eax&0xffu));
  // 0x5e3119: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3120: movsx eax, byte ptr [0xbcc17d]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc17du)));
  // 0x5e3127: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3130: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3131: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3132: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3133: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e3135: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3137: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e3138: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5e313a: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5e313c: je 0x5e333f
  if ((fr==0)) goto L_005e333f;
  // 0x5e3142: lea eax, [esi - 3]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffdu));
  // 0x5e3145: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3148: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e3149: ja 0x5e3179
  if ((fa>fb)) goto L_005e3179;
  // 0x5e314b: jmp dword ptr [eax*4 + 0x5e3344]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e3344u)); switch (t) { case 0x5e3152u: goto L_005e3152; case 0x5e3172u: goto L_005e3172; case 0x5e3179u: goto L_005e3179; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e3152:;
  // 0x5e3152: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3155: jne 0x5e315c
  if ((fa!=fb)) goto L_005e315c;
  // 0x5e3157: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005e315c:;
  // 0x5e315c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e3160: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3161: call 0x496930
  esp-=4; W32(esp,0x5e3166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3166: mov ebp, 0xf4
  ebp=(uint32_t)(0xf4u);
  // 0x5e316b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e316e: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e3170: jmp 0x5e3183
  goto L_005e3183;
L_005e3172:;
  // 0x5e3172: mov ebp, 0x10c
  ebp=(uint32_t)(0x10cu);
  // 0x5e3177: jmp 0x5e3183
  goto L_005e3183;
L_005e3179:;
  // 0x5e3179: call 0x5fa5a0
  esp-=4; W32(esp,0x5e317eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa5a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e317e: mov ebp, 0x100
  ebp=(uint32_t)(0x100u);
L_005e3183:;
  // 0x5e3183: mov cl, byte ptr [0x71e798]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e798u)))&0xffu);
  // 0x5e3189: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e318b: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5e318f: je 0x5e31d1
  if ((fr==0)) goto L_005e31d1;
  // 0x5e3191: mov dl, byte ptr [0xbcc1a1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a1u)))&0xffu);
  // 0x5e3197: mov eax, 0x71e79a
  eax=(uint32_t)(0x71e79au);
  // 0x5e319c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e31a0:;
  // 0x5e31a0: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x5e31a3: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e31a5: jne 0x5e31c7
  if ((fa!=fb)) goto L_005e31c7;
  // 0x5e31a7: movzx ecx, byte ptr [eax - 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x5e31ab: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e31ad: jne 0x5e31c7
  if ((fa!=fb)) goto L_005e31c7;
  // 0x5e31af: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x5e31b2: movsx ebp, dl
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e31b5: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e31b7: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e31bb: jne 0x5e31c7
  if ((fa!=fb)) goto L_005e31c7;
  // 0x5e31bd: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x5e31c1: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e31c3: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_005e31c7:;
  // 0x5e31c7: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x5e31ca: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e31cd: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e31cf: jne 0x5e31a0
  if ((fr!=0)) goto L_005e31a0;
L_005e31d1:;
  // 0x5e31d1: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x5e31d4: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e31d7: ja 0x5e31fc
  if ((fa>fb)) goto L_005e31fc;
  // 0x5e31d9: jmp dword ptr [eax*4 + 0x5e3358]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e3358u)); switch (t) { case 0x5e31e0u: goto L_005e31e0; case 0x5e31e7u: goto L_005e31e7; case 0x5e31eeu: goto L_005e31ee; case 0x5e31f5u: goto L_005e31f5; case 0x5e31fcu: goto L_005e31fc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e31e0:;
  // 0x5e31e0: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5e31e5: jmp 0x5e3262
  goto L_005e3262;
L_005e31e7:;
  // 0x5e31e7: mov esi, 0x184
  esi=(uint32_t)(0x184u);
  // 0x5e31ec: jmp 0x5e3262
  goto L_005e3262;
L_005e31ee:;
  // 0x5e31ee: mov esi, 0x1a4
  esi=(uint32_t)(0x1a4u);
  // 0x5e31f3: jmp 0x5e3262
  goto L_005e3262;
L_005e31f5:;
  // 0x5e31f5: mov esi, 0xf4
  esi=(uint32_t)(0xf4u);
  // 0x5e31fa: jmp 0x5e3262
  goto L_005e3262;
L_005e31fc:;
  // 0x5e31fc: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e31fe: jg 0x5e3204
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005e3204;
  // 0x5e3200: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e3202: jmp 0x5e3262
  goto L_005e3262;
L_005e3204:;
  // 0x5e3204: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3206: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3209: jle 0x5e3212
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3212;
  // 0x5e320b: cmp edi, 0x15
  { uint32_t a=edi, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e320e: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3211: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e3212:;
  // 0x5e3212: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3215: je 0x5e3254
  if ((fa==fb)) goto L_005e3254;
  // 0x5e3217: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3218: je 0x5e322a
  if (zf) goto L_005e322a;
  // 0x5e321a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e321b: jne 0x5e325e
  if (!zf) goto L_005e325e;
  // 0x5e321d: imul edi, edi, 0x19
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x19u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5e3220: sub edi, 0x1c6
  { uint32_t a=edi, b=0x1c6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e3226: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5e3228: jmp 0x5e3262
  goto L_005e3262;
L_005e322a:;
  // 0x5e322a: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x5e322f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3231: mov esi, 0x60
  esi=(uint32_t)(0x60u);
  // 0x5e3236: jle 0x5e3262
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3262;
  // 0x5e3238: jmp 0x5e3240
  goto L_005e3240;
L_005e3240:;
  // 0x5e3240: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e3246: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3248: je 0x5e324d
  if ((fr==0)) goto L_005e324d;
  // 0x5e324a: add esi, 0x19
  { uint32_t a=esi, b=0x19u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005e324d:;
  // 0x5e324d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e324e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3250: jl 0x5e3240
  if (((int32_t)fa<(int32_t)fb)) goto L_005e3240;
  // 0x5e3252: jmp 0x5e3262
  goto L_005e3262;
L_005e3254:;
  // 0x5e3254: imul edi, edi, 0x19
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x19u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5e3257: add edi, 0x47
  { uint32_t a=edi, b=0x47u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e325a: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5e325c: jmp 0x5e3262
  goto L_005e3262;
L_005e325e:;
  // 0x5e325e: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005e3262:;
  // 0x5e3262: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3265: jl 0x5e32ee
  if (((int32_t)fa<(int32_t)fb)) goto L_005e32ee;
  // 0x5e326b: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e326e: jg 0x5e32ee
  if (((int32_t)fa>(int32_t)fb)) goto L_005e32ee;
  // 0x5e3270: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e3272: mov dl, byte ptr [0x71e62b]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62bu)))&0xffu);
  // 0x5e3278: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e327a: mov al, byte ptr [0x71e62a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62au)))&0xffu);
  // 0x5e327f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3281: mov cl, byte ptr [0x71e629]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e629u)))&0xffu);
  // 0x5e3287: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3288: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e328a: mov dl, byte ptr [0x71e628]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e628u)))&0xffu);
  // 0x5e3290: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3291: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3292: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3293: call 0x5fa120
  esp-=4; W32(esp,0x5e3298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3298: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e329c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e329f: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x5e32a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e32a3: lea ecx, [ebp + 2]
  ecx=(uint32_t)((uint32_t)(ebp+0x2u));
  // 0x5e32a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e32a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e32a8: call 0x4968f0
  esp-=4; W32(esp,0x5e32adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e32ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e32ae: call 0x5fe4a0
  esp-=4; W32(esp,0x5e32b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e32b3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e32b5: mov dl, byte ptr [ebx*4 + 0x71e613]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e613u)))&0xffu);
  // 0x5e32bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e32be: mov al, byte ptr [ebx*4 + 0x71e612]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e612u)))&0xffu);
  // 0x5e32c5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e32c7: mov cl, byte ptr [ebx*4 + 0x71e611]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e611u)))&0xffu);
  // 0x5e32ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e32cf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e32d1: mov dl, byte ptr [ebx*4 + 0x71e610]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e610u)))&0xffu);
  // 0x5e32d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e32d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e32da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e32db: call 0x5fa120
  esp-=4; W32(esp,0x5e32e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e32e0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e32e3: add esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e32e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e32e7: add ebp, -2
  { uint32_t a=ebp, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e32ea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e32eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e32ec: jmp 0x5e3325
  goto L_005e3325;
L_005e32ee:;
  // 0x5e32ee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e32f0: mov al, byte ptr [ebx*4 + 0x71e613]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e613u)))&0xffu);
  // 0x5e32f7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e32f9: mov cl, byte ptr [ebx*4 + 0x71e612]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e612u)))&0xffu);
  // 0x5e3300: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e3302: mov dl, byte ptr [ebx*4 + 0x71e611]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e611u)))&0xffu);
  // 0x5e3309: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e330a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e330c: mov al, byte ptr [ebx*4 + 0x71e610]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx*4u+0x71e610u)))&0xffu);
  // 0x5e3313: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3314: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3315: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3316: call 0x5fa120
  esp-=4; W32(esp,0x5e331bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e331b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e331f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3322: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3323: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e3324: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_005e3325:;
  // 0x5e3325: call 0x4968f0
  esp-=4; W32(esp,0x5e332au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e332a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e332b: call 0x5fe4a0
  esp-=4; W32(esp,0x5e3330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3330: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3333: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3334: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3335: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3336: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3337: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e333a: jmp 0x5fa5b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa5b0(c); return;
L_005e333f:;
  // 0x5e333f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3340: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3341: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3342: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e3343: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3380: mov al, byte ptr [0x71e7ec]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e7ecu)))&0xffu);
  // 0x5e3385: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3386: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e3388: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e338a: je 0x5e33cc
  if ((fr==0)) goto L_005e33cc;
  // 0x5e338c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e3390:;
  // 0x5e3390: mov al, byte ptr [esi*4 + 0x71e7ee]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e7eeu)))&0xffu);
  // 0x5e3397: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3399: je 0x5e33ab
  if ((fr==0)) goto L_005e33ab;
  // 0x5e339b: movsx eax, byte ptr [esi*4 + 0x71e7ed]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi*4u+0x71e7edu)));
  // 0x5e33a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e33a4: call 0x4dd5e0
  esp-=4; W32(esp,0x5e33a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e33a9: jmp 0x5e33b9
  goto L_005e33b9;
L_005e33ab:;
  // 0x5e33ab: movsx ecx, byte ptr [esi*4 + 0x71e7ed]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi*4u+0x71e7edu)));
  // 0x5e33b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e33b4: call 0x4dd4a0
  esp-=4; W32(esp,0x5e33b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e33b9:;
  // 0x5e33b9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e33bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e33be: jne 0x5e33cc
  if ((fr!=0)) goto L_005e33cc;
  // 0x5e33c0: mov al, byte ptr [esi*4 + 0x71e7f0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e7f0u)))&0xffu);
  // 0x5e33c7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e33c8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e33ca: jne 0x5e3390
  if ((fr!=0)) goto L_005e3390;
L_005e33cc:;
  // 0x5e33cc: mov al, byte ptr [esi*4 + 0x71e7ec]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi*4u+0x71e7ecu)))&0xffu);
  // 0x5e33d3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e33d5: mov byte ptr [0xbcc17c], al
  W8((uint32_t)(0xbcc17cu),(eax&0xffu));
  // 0x5e33da: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e33db: jne 0x5e33fe
  if ((fr!=0)) goto L_005e33fe;
  // 0x5e33dd: call 0x600b80
  esp-=4; W32(esp,0x5e33e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e33e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e33e4: jle 0x5e33ee
  if (((fr==0||((fr>>31)&1u)))) goto L_005e33ee;
  // 0x5e33e6: mov byte ptr [0xbcc17c], 3
  W8((uint32_t)(0xbcc17cu),0x3u);
  // 0x5e33ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e33ee:;
  // 0x5e33ee: call 0x600b80
  esp-=4; W32(esp,0x5e33f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e33f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e33f5: jge 0x5e33fe
  if ((!((fr>>31)&1u))) goto L_005e33fe;
  // 0x5e33f7: mov byte ptr [0xbcc17c], 4
  W8((uint32_t)(0xbcc17cu),0x4u);
L_005e33fe:;
  // 0x5e33fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3400: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e3406: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e3409: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e340a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005e3410:;
  // 0x5e3410: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3411: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x5e3414: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3417: jg 0x5e341d
  if (((int32_t)fa>(int32_t)fb)) goto L_005e341d;
  // 0x5e3419: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e341b: jmp 0x5e3428
  goto L_005e3428;
L_005e341d:;
  // 0x5e341d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e341f: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3422: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3425: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e3426: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_005e3428:;
  // 0x5e3428: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e342b: je 0x5e344b
  if ((fa==fb)) goto L_005e344b;
  // 0x5e342d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e342e: je 0x5e343f
  if (zf) goto L_005e343f;
  // 0x5e3430: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3431: jne 0x5e3455
  if (!zf) goto L_005e3455;
  // 0x5e3433: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3436: jg 0x5e3455
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3455;
  // 0x5e3438: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x5e343d: jmp 0x5e3455
  goto L_005e3455;
L_005e343f:;
  // 0x5e343f: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3442: jg 0x5e3455
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3455;
  // 0x5e3444: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x5e3449: jmp 0x5e3455
  goto L_005e3455;
L_005e344b:;
  // 0x5e344b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e344e: jge 0x5e3455
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e3455;
  // 0x5e3450: mov eax, 0xa
  eax=(uint32_t)(0xau);
L_005e3455:;
  // 0x5e3455: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e345b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e345d: je 0x5e3410
  if ((fr==0)) goto L_005e3410;
  // 0x5e345f: cmp dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3461: mov byte ptr [0xbcc179], al
  W8((uint32_t)(0xbcc179u),(eax&0xffu));
  // 0x5e3466: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3467: je 0x5e347a
  if ((fa==fb)) goto L_005e347a;
  // 0x5e3469: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e346b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e3470: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e3472: call 0x46cd50
  esp-=4; W32(esp,0x5e3477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3477: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e347a:;
  // 0x5e347a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3480: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e3486: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e3489: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e348a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005e3490:;
  // 0x5e3490: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3491: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5e3494: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3497: jg 0x5e349d
  if (((int32_t)fa>(int32_t)fb)) goto L_005e349d;
  // 0x5e3499: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e349b: jmp 0x5e34a8
  goto L_005e34a8;
L_005e349d:;
  // 0x5e349d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e349f: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e34a2: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e34a5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e34a6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_005e34a8:;
  // 0x5e34a8: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e34ab: je 0x5e34cb
  if ((fa==fb)) goto L_005e34cb;
  // 0x5e34ad: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e34ae: je 0x5e34bf
  if (zf) goto L_005e34bf;
  // 0x5e34b0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e34b1: jne 0x5e34d5
  if (!zf) goto L_005e34d5;
  // 0x5e34b3: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e34b6: jle 0x5e34d5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e34d5;
  // 0x5e34b8: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x5e34bd: jmp 0x5e34d5
  goto L_005e34d5;
L_005e34bf:;
  // 0x5e34bf: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e34c2: jle 0x5e34d5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e34d5;
  // 0x5e34c4: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x5e34c9: jmp 0x5e34d5
  goto L_005e34d5;
L_005e34cb:;
  // 0x5e34cb: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e34ce: jle 0x5e34d5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e34d5;
  // 0x5e34d0: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005e34d5:;
  // 0x5e34d5: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e34db: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e34dd: je 0x5e3490
  if ((fr==0)) goto L_005e3490;
  // 0x5e34df: cmp dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e34e1: mov byte ptr [0xbcc179], al
  W8((uint32_t)(0xbcc179u),(eax&0xffu));
  // 0x5e34e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e34e7: je 0x5e34fa
  if ((fa==fb)) goto L_005e34fa;
  // 0x5e34e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e34eb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e34f0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e34f2: call 0x46cd50
  esp-=4; W32(esp,0x5e34f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e34f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e34fa:;
  // 0x5e34fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3500: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e3506: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3508: jne 0x5e355f
  if ((fr!=0)) goto L_005e355f;
  // 0x5e350a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005e3510:;
  // 0x5e3510: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3511: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x5e3514: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3517: jg 0x5e351d
  if (((int32_t)fa>(int32_t)fb)) goto L_005e351d;
  // 0x5e3519: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e351b: jmp 0x5e3528
  goto L_005e3528;
L_005e351d:;
  // 0x5e351d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e351f: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3522: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3525: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e3526: mov ecx, edx
  ecx=(uint32_t)(edx);
L_005e3528:;
  // 0x5e3528: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e352b: je 0x5e354b
  if ((fa==fb)) goto L_005e354b;
  // 0x5e352d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e352e: je 0x5e353f
  if (zf) goto L_005e353f;
  // 0x5e3530: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3531: jne 0x5e3555
  if (!zf) goto L_005e3555;
  // 0x5e3533: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3536: jle 0x5e3555
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3555;
  // 0x5e3538: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x5e353d: jmp 0x5e3555
  goto L_005e3555;
L_005e353f:;
  // 0x5e353f: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3542: jle 0x5e3555
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3555;
  // 0x5e3544: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x5e3549: jmp 0x5e3555
  goto L_005e3555;
L_005e354b:;
  // 0x5e354b: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e354e: jle 0x5e3555
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3555;
  // 0x5e3550: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005e3555:;
  // 0x5e3555: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e355b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e355d: je 0x5e3510
  if ((fr==0)) goto L_005e3510;
L_005e355f:;
  // 0x5e355f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3560: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3561: mov bl, byte ptr [0xbcc178]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e3567: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x5e356a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e356c: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e356f: jle 0x5e3578
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3578;
  // 0x5e3571: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3574: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3577: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e3578:;
  // 0x5e3578: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e357b: je 0x5e35a1
  if ((fa==fb)) goto L_005e35a1;
  // 0x5e357d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e357e: je 0x5e3592
  if (zf) goto L_005e3592;
  // 0x5e3580: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3581: jne 0x5e35b5
  if (!zf) goto L_005e35b5;
  // 0x5e3583: sub eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3586: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3589: jle 0x5e35b5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e35b5;
  // 0x5e358b: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5e3590: jmp 0x5e35b5
  goto L_005e35b5;
L_005e3592:;
  // 0x5e3592: add eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3595: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3598: jle 0x5e35b5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e35b5;
  // 0x5e359a: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x5e359f: jmp 0x5e35b5
  goto L_005e35b5;
L_005e35a1:;
  // 0x5e35a1: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e35a4: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e35a7: jle 0x5e35b0
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e35b0;
  // 0x5e35a9: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x5e35ae: jmp 0x5e35b5
  goto L_005e35b5;
L_005e35b0:;
  // 0x5e35b0: call 0x5e3500
  esp-=4; W32(esp,0x5e35b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e35b5:;
  // 0x5e35b5: cmp bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e35b7: mov byte ptr [0xbcc179], al
  W8((uint32_t)(0xbcc179u),(eax&0xffu));
  // 0x5e35bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e35bd: je 0x5e35d0
  if ((fa==fb)) goto L_005e35d0;
  // 0x5e35bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e35c1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e35c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e35c8: call 0x46cd50
  esp-=4; W32(esp,0x5e35cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e35cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e35d0:;
  // 0x5e35d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e35e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e35e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e35e1: mov bl, byte ptr [0xbcc178]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e35e7: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x5e35ea: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e35ec: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e35ef: jle 0x5e35f8
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e35f8;
  // 0x5e35f1: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e35f4: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e35f7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e35f8:;
  // 0x5e35f8: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e35fb: je 0x5e3628
  if ((fa==fb)) goto L_005e3628;
  // 0x5e35fd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e35fe: je 0x5e3619
  if (zf) goto L_005e3619;
  // 0x5e3600: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3601: jne 0x5e3635
  if (!zf) goto L_005e3635;
  // 0x5e3603: sub eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3606: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3609: jle 0x5e3612
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3612;
  // 0x5e360b: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x5e3610: jmp 0x5e3635
  goto L_005e3635;
L_005e3612:;
  // 0x5e3612: call 0x5e3500
  esp-=4; W32(esp,0x5e3617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3617: jmp 0x5e3635
  goto L_005e3635;
L_005e3619:;
  // 0x5e3619: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e361c: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e361f: jle 0x5e3635
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3635;
  // 0x5e3621: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x5e3626: jmp 0x5e3635
  goto L_005e3635;
L_005e3628:;
  // 0x5e3628: add eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e362b: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e362e: jle 0x5e3635
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3635;
  // 0x5e3630: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
L_005e3635:;
  // 0x5e3635: cmp bl, al
  { uint32_t a=(ebx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3637: mov byte ptr [0xbcc179], al
  W8((uint32_t)(0xbcc179u),(eax&0xffu));
  // 0x5e363c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e363d: je 0x5e3650
  if ((fa==fb)) goto L_005e3650;
  // 0x5e363f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e3641: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e3646: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e3648: call 0x46cd50
  esp-=4; W32(esp,0x5e364du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e364d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e3650:;
  // 0x5e3650: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3660: movsx edx, byte ptr [0xbcc178]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e3667: cmp edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e366a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e366b: jg 0x5e3671
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3671;
  // 0x5e366d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e366f: jmp 0x5e367c
  goto L_005e367c;
L_005e3671:;
  // 0x5e3671: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3673: cmp edx, 0x15
  { uint32_t a=edx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3676: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3679: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e367a: mov esi, eax
  esi=(uint32_t)(eax);
L_005e367c:;
  // 0x5e367c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e367e: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3681: jle 0x5e368a
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e368a;
  // 0x5e3683: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3686: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e3689: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e368a:;
  // 0x5e368a: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3691: je 0x5e36d4
  if ((fa==fb)) goto L_005e36d4;
  // 0x5e3693: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3695: jne 0x5e36d4
  if ((fa!=fb)) goto L_005e36d4;
  // 0x5e3697: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3699: jne 0x5e36a2
  if ((fa!=fb)) goto L_005e36a2;
  // 0x5e369b: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5e36a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e36a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e36a2:;
  // 0x5e36a2: mov dl, byte ptr [ecx + 0xbcc182]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xbcc182u)))&0xffu);
  // 0x5e36a8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e36aa: jne 0x5e36b6
  if ((fr!=0)) goto L_005e36b6;
  // 0x5e36ac: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36ad: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36af: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e36b1: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e36b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e36b6:;
  // 0x5e36b6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e36b8: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e36bb: mov eax, dword ptr [edx*4 + 0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0xbcc1dcu)));
  // 0x5e36c2: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e36c5: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e36c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e36c8: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e36cb: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36ce: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e36d0: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e36d4:;
  // 0x5e36d4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e36d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e36e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e36e0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e36e3: mov edx, dword ptr [0x71e62c]
  edx=(uint32_t)(R32((uint32_t)(0x71e62cu)));
  // 0x5e36e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e36ea: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e36ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e36ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e36ef: mov ebp, dword ptr [esp + 0x5c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5e36f3: cmp ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e36f6: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5e36f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e36fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e36fb: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e3700: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e3705: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e3709: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e370b: mov cl, byte ptr [0x71e62f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e62fu)))&0xffu);
  // 0x5e3711: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3712: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3715: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3718: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5e371c: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x5e371f: mov byte ptr [esp + 0x3f], cl
  W8((uint32_t)(esp+0x3fu),(ecx&0xffu));
  // 0x5e3723: mov cx, word ptr [esp + 0x52]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x52u)))&0xffffu);
  // 0x5e3728: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e372a: or cx, 0x20
  { uint32_t r=(ecx&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e372e: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3733: mov byte ptr [esp + 0x40], 0
  W8((uint32_t)(esp+0x40u),0x0u);
  // 0x5e3738: mov byte ptr [esp + 0x41], 1
  W8((uint32_t)(esp+0x41u),0x1u);
  // 0x5e373d: mov byte ptr [esp + 0x42], 0
  W8((uint32_t)(esp+0x42u),0x0u);
  // 0x5e3742: mov byte ptr [esp + 0x43], 1
  W8((uint32_t)(esp+0x43u),0x1u);
  // 0x5e3747: mov byte ptr [esp + 0x44], 0x80
  W8((uint32_t)(esp+0x44u),0x80u);
  // 0x5e374c: mov byte ptr [esp + 0x3c], 0xff
  W8((uint32_t)(esp+0x3cu),0xffu);
  // 0x5e3751: jg 0x5e3757
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3757;
  // 0x5e3753: mov byte ptr [esp + 0x3c], al
  W8((uint32_t)(esp+0x3cu),(eax&0xffu));
L_005e3757:;
  // 0x5e3757: movzx eax, dh
  eax=(uint32_t)(((edx>>8)&0xffu));
  // 0x5e375a: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e375c: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3761: mov byte ptr [esp + 0x3d], 0xff
  W8((uint32_t)(esp+0x3du),0xffu);
  // 0x5e3766: jg 0x5e376c
  if (((int32_t)fa>(int32_t)fb)) goto L_005e376c;
  // 0x5e3768: mov byte ptr [esp + 0x3d], al
  W8((uint32_t)(esp+0x3du),(eax&0xffu));
L_005e376c:;
  // 0x5e376c: movzx eax, byte ptr [0x71e62e]
  eax=(uint32_t)(R8((uint32_t)(0x71e62eu)));
  // 0x5e3773: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e3775: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e377a: mov byte ptr [esp + 0x3e], 0xff
  W8((uint32_t)(esp+0x3eu),0xffu);
  // 0x5e377f: jg 0x5e3785
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3785;
  // 0x5e3781: mov byte ptr [esp + 0x3e], al
  W8((uint32_t)(esp+0x3eu),(eax&0xffu));
L_005e3785:;
  // 0x5e3785: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5e3789: mov edi, dword ptr [esp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5e378d: mov esi, dword ptr [esp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5e3791: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e3794: sub edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3797: or cx, 0x10
  { uint32_t r=(ecx&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e379b: mov word ptr [esp + 0x1c], dx
  W16((uint32_t)(esp+0x1cu),(edx&0xffffu));
  // 0x5e37a0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e37a2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e37a5: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e37a8: or cx, 2
  { uint32_t r=(ecx&0xffffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e37ac: mov word ptr [esp + 0x1e], ax
  W16((uint32_t)(esp+0x1eu),(eax&0xffffu));
  // 0x5e37b1: lea edx, [esi + 1]
  edx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x5e37b4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e37b7: mov word ptr [esp + 0x52], cx
  W16((uint32_t)(esp+0x52u),(ecx&0xffffu));
  // 0x5e37bc: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5e37c0: mov word ptr [esp + 0x20], dx
  W16((uint32_t)(esp+0x20u),(edx&0xffffu));
  // 0x5e37c5: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x5e37c8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e37cb: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e37cf: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e37d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e37d1: mov word ptr [esp + 0x26], ax
  W16((uint32_t)(esp+0x26u),(eax&0xffffu));
  // 0x5e37d6: mov word ptr [esp + 0x54], cx
  W16((uint32_t)(esp+0x54u),(ecx&0xffffu));
  // 0x5e37db: call 0x4dc770
  esp-=4; W32(esp,0x5e37e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e37e0: mov al, byte ptr [ebp*4 + 0x71e613]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp*4u+0x71e613u)))&0xffu);
  // 0x5e37e7: mov cx, word ptr [esp + 0x56]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x56u)))&0xffffu);
  // 0x5e37ec: mov byte ptr [esp + 0x43], al
  W8((uint32_t)(esp+0x43u),(eax&0xffu));
  // 0x5e37f0: movzx eax, byte ptr [ebp*4 + 0x71e610]
  eax=(uint32_t)(R8((uint32_t)(ebp*4u+0x71e610u)));
  // 0x5e37f8: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e37fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e37fd: or cx, 0x20
  { uint32_t r=(ecx&0xffffu)|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e3801: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3806: mov byte ptr [esp + 0x40], 0
  W8((uint32_t)(esp+0x40u),0x0u);
  // 0x5e380b: mov byte ptr [esp + 0x41], 1
  W8((uint32_t)(esp+0x41u),0x1u);
  // 0x5e3810: mov byte ptr [esp + 0x42], 0
  W8((uint32_t)(esp+0x42u),0x0u);
  // 0x5e3815: mov byte ptr [esp + 0x43], 1
  W8((uint32_t)(esp+0x43u),0x1u);
  // 0x5e381a: mov byte ptr [esp + 0x44], 0x80
  W8((uint32_t)(esp+0x44u),0x80u);
  // 0x5e381f: mov byte ptr [esp + 0x3c], 0xff
  W8((uint32_t)(esp+0x3cu),0xffu);
  // 0x5e3824: jg 0x5e382a
  if (((int32_t)fa>(int32_t)fb)) goto L_005e382a;
  // 0x5e3826: mov byte ptr [esp + 0x3c], al
  W8((uint32_t)(esp+0x3cu),(eax&0xffu));
L_005e382a:;
  // 0x5e382a: movzx eax, byte ptr [ebp*4 + 0x71e611]
  eax=(uint32_t)(R8((uint32_t)(ebp*4u+0x71e611u)));
  // 0x5e3832: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e3834: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3839: mov byte ptr [esp + 0x3d], 0xff
  W8((uint32_t)(esp+0x3du),0xffu);
  // 0x5e383e: jg 0x5e3844
  if (((int32_t)fa>(int32_t)fb)) goto L_005e3844;
  // 0x5e3840: mov byte ptr [esp + 0x3d], al
  W8((uint32_t)(esp+0x3du),(eax&0xffu));
L_005e3844:;
  // 0x5e3844: movzx eax, byte ptr [ebp*4 + 0x71e612]
  eax=(uint32_t)(R8((uint32_t)(ebp*4u+0x71e612u)));
  // 0x5e384c: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e384e: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3853: mov byte ptr [esp + 0x3e], 0xff
  W8((uint32_t)(esp+0x3eu),0xffu);
  // 0x5e3858: jg 0x5e385e
  if (((int32_t)fa>(int32_t)fb)) goto L_005e385e;
  // 0x5e385a: mov byte ptr [esp + 0x3e], al
  W8((uint32_t)(esp+0x3eu),(eax&0xffu));
L_005e385e:;
  // 0x5e385e: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5e3862: or cx, 0x10
  { uint32_t r=(ecx&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e3866: or cx, 2
  { uint32_t r=(ecx&0xffffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e386a: mov word ptr [esp + 0x52], cx
  W16((uint32_t)(esp+0x52u),(ecx&0xffffu));
  // 0x5e386f: mov cx, word ptr [esp + 0x64]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x64u)))&0xffffu);
  // 0x5e3874: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e3878: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e387b: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5e387e: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e3881: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5e3884: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3885: mov word ptr [esp + 0x20], ax
  W16((uint32_t)(esp+0x20u),(eax&0xffffu));
  // 0x5e388a: mov word ptr [esp + 0x22], di
  W16((uint32_t)(esp+0x22u),(edi&0xffffu));
  // 0x5e388f: mov word ptr [esp + 0x24], si
  W16((uint32_t)(esp+0x24u),(esi&0xffffu));
  // 0x5e3894: mov word ptr [esp + 0x26], bx
  W16((uint32_t)(esp+0x26u),(ebx&0xffffu));
  // 0x5e3899: mov word ptr [esp + 0x54], cx
  W16((uint32_t)(esp+0x54u),(ecx&0xffffu));
  // 0x5e389e: call 0x4dc770
  esp-=4; W32(esp,0x5e38a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e38a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e38a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e38a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e38a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e38a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e38aa: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e38ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e38b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e38b0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e38b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e38b4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e38b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e38b7: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e38bc: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e38c1: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e38c5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e38c7: mov byte ptr [esp + 0x34], al
  W8((uint32_t)(esp+0x34u),(eax&0xffu));
  // 0x5e38cb: mov byte ptr [esp + 0x35], al
  W8((uint32_t)(esp+0x35u),(eax&0xffu));
  // 0x5e38cf: mov byte ptr [esp + 0x36], al
  W8((uint32_t)(esp+0x36u),(eax&0xffu));
  // 0x5e38d3: mov word ptr [esp + 0x48], ax
  W16((uint32_t)(esp+0x48u),(eax&0xffffu));
  // 0x5e38d8: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e38dc: mov esi, 0x10
  esi=(uint32_t)(0x10u);
  // 0x5e38e1: or word ptr [esp + 0x4a], si
  { uint32_t r=R16((uint32_t)(esp+0x4au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x4au),r); }
  // 0x5e38e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e38e7: call 0x4dc770
  esp-=4; W32(esp,0x5e38ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e38ec: mov al, 0xc
  eax=(eax&0xffffff00u)|((uint32_t)(0xcu)&0xffu);
  // 0x5e38ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e38f1: or word ptr [esp + 0x4a], si
  { uint32_t r=R16((uint32_t)(esp+0x4au))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x4au),r); }
  // 0x5e38f6: mov word ptr [esp + 0x48], 1
  W16((uint32_t)(esp+0x48u),0x1u);
  // 0x5e38fd: mov byte ptr [esp + 0x34], al
  W8((uint32_t)(esp+0x34u),(eax&0xffu));
  // 0x5e3901: mov byte ptr [esp + 0x35], al
  W8((uint32_t)(esp+0x35u),(eax&0xffu));
  // 0x5e3905: mov byte ptr [esp + 0x36], al
  W8((uint32_t)(esp+0x36u),(eax&0xffu));
  // 0x5e3909: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
  // 0x5e390e: mov edi, 0x600
  edi=(uint32_t)(0x600u);
L_005e3913:;
  // 0x5e3913: or byte ptr [esp + 0x4a], 2
  { uint32_t r=R8((uint32_t)(esp+0x4au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0x4au),r); }
  // 0x5e3918: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e391b: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e391e: lea ecx, [eax - 0x20]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffe0u));
  // 0x5e3921: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e3925: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3928: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3929: mov word ptr [esp + 0x18], cx
  W16((uint32_t)(esp+0x18u),(ecx&0xffffu));
  // 0x5e392e: mov word ptr [esp + 0x1a], 0xfe00
  W16((uint32_t)(esp+0x1au),0xfe00u);
  // 0x5e3935: mov word ptr [esp + 0x1c], ax
  W16((uint32_t)(esp+0x1cu),(eax&0xffffu));
  // 0x5e393a: mov word ptr [esp + 0x1e], di
  W16((uint32_t)(esp+0x1eu),(edi&0xffffu));
  // 0x5e393f: call 0x4dc770
  esp-=4; W32(esp,0x5e3944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3944: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3947: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e3948: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e394b: jle 0x5e3913
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3913;
  // 0x5e394d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e394e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e394f: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3952: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3960(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3960: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3963: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3964: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e3965: mov ebp, dword ptr [esp + 0x78]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5e3969: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e396a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e396b: call 0x60d8e0
  esp-=4; W32(esp,0x5e3970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e3970: fadd dword ptr [0xbcc1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc1e8u))); y1=y1+v; }
  // 0x5e3976: fst dword ptr [0xbcc1e8]
  W32((uint32_t)(0xbcc1e8u), rt_u32f((float)y1));
  // 0x5e397c: fcomp dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e3982: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e3984: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3987: jne 0x5e399b
  if ((fr!=0)) goto L_005e399b;
  // 0x5e3989: fld dword ptr [0xbcc1e8]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc1e8u))));
  // 0x5e398f: fsub dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1-v; }
  // 0x5e3995: fstp dword ptr [0xbcc1e8]
  W32((uint32_t)(0xbcc1e8u), rt_u32f((float)y1)); (void)0;
L_005e399b:;
  // 0x5e399b: fld dword ptr [0xbcc1e8]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc1e8u))));
  // 0x5e39a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e39a2: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5e39a8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e39ab: call 0x60bb60
  esp-=4; W32(esp,0x5e39b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e39b0: fmul dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); y1=y1*v; }
  // 0x5e39b6: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e39bb: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e39c0: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5e39c4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e39c6: mov bl, 0x40
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x40u)&0xffu);
  // 0x5e39c8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e39cb: mov byte ptr [esp + 0x64], bl
  W8((uint32_t)(esp+0x64u),(ebx&0xffu));
  // 0x5e39cf: call 0x662c40
  esp-=4; W32(esp,0x5e39d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e39d4: sub al, 0x70
  { uint32_t a=(eax&0xffu), b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e39d6: mov byte ptr [esp + 0x65], al
  W8((uint32_t)(esp+0x65u),(eax&0xffu));
  // 0x5e39da: mov ax, word ptr [esp + 0x7a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x7au)))&0xffffu);
  // 0x5e39df: or ax, 0x10
  { uint32_t r=(eax&0xffffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e39e3: or ax, 0x200
  { uint32_t r=(eax&0xffffu)|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5e39e7: mov word ptr [esp + 0x7a], ax
  W16((uint32_t)(esp+0x7au),(eax&0xffffu));
  // 0x5e39ec: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5e39ef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e39f0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e39f2: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e39f4: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e39f7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e39fa: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5e39fe: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5e3a02: add eax, 0x180
  { uint32_t a=eax, b=0x180u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3a07: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5e3a0b: movsx eax, word ptr [ebp + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x2u)));
  // 0x5e3a0f: lea ecx, [eax - 0xc0]
  ecx=(uint32_t)((uint32_t)(eax+0xffffff40u));
  // 0x5e3a15: lea edx, [eax + 0xc0]
  edx=(uint32_t)((uint32_t)(eax+0xc0u));
  // 0x5e3a1b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e3a1f: mov al, byte ptr [ebp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x4u)))&0xffu);
  // 0x5e3a22: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3a24: mov byte ptr [esp + 0x66], bl
  W8((uint32_t)(esp+0x66u),(ebx&0xffu));
  // 0x5e3a28: mov word ptr [esp + 0x78], 2
  W16((uint32_t)(esp+0x78u),0x2u);
  // 0x5e3a2f: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5e3a33: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5e3a37: je 0x5e3aff
  if ((fr==0)) goto L_005e3aff;
  // 0x5e3a3d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5e3a41: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5e3a49: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5e3a50: mov dword ptr [esp + 0x14], 3
  W32((uint32_t)(esp+0x14u),0x3u);
  // 0x5e3a58: jmp 0x5e3a61
  goto L_005e3a61;
L_005e3a5a:;
  // 0x5e3a5a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
L_005e3a61:;
  // 0x5e3a61: mov di, word ptr [eax - 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x5e3a65: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5e3a68: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e3a6c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e3a6d: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e3a72: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5e3a72u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5e3a74: mov esi, 0xfffffff0
  esi=(uint32_t)(0xfffffff0u);
  // 0x5e3a79: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e3a7c: mov ax, word ptr [esp + edx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx+0x20u)))&0xffffu);
  // 0x5e3a81: mov cx, word ptr [esp + edx + 0x24]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx+0x24u)))&0xffffu);
  // 0x5e3a86: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x5e3a8b: mov word ptr [esp + 0x1c], cx
  W16((uint32_t)(esp+0x1cu),(ecx&0xffffu));
L_005e3a90:;
  // 0x5e3a90: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e3a94: or byte ptr [esp + 0x7a], 2
  { uint32_t r=R8((uint32_t)(esp+0x7au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0x7au),r); }
  // 0x5e3a99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3a9b: mov ax, word ptr [ebp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x5e3a9f: lea edx, [edi + esi]
  edx=(uint32_t)((uint32_t)(edi+esi));
  // 0x5e3aa2: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e3aa4: mov word ptr [esp + 0x46], bx
  W16((uint32_t)(esp+0x46u),(ebx&0xffffu));
  // 0x5e3aa9: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3aab: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e3aad: mov word ptr [esp + 0x44], dx
  W16((uint32_t)(esp+0x44u),(edx&0xffffu));
  // 0x5e3ab2: mov dx, word ptr [esp + 0x1c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x5e3ab7: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5e3abb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3abc: mov word ptr [esp + 0x4c], cx
  W16((uint32_t)(esp+0x4cu),(ecx&0xffffu));
  // 0x5e3ac1: mov word ptr [esp + 0x4e], dx
  W16((uint32_t)(esp+0x4eu),(edx&0xffffu));
  // 0x5e3ac6: call 0x4dc770
  esp-=4; W32(esp,0x5e3acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e3acb: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e3ace: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3ad1: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3ad4: jle 0x5e3a90
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3a90;
  // 0x5e3ad6: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5e3add: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e3ae1: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e3ae5: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3ae8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3ae9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3aea: mov dword ptr [esp + 0x80], edx
  W32((uint32_t)(esp+0x80u),edx);
  // 0x5e3af1: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5e3af5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5e3af9: jne 0x5e3a5a
  if (!zf) goto L_005e3a5a;
L_005e3aff:;
  // 0x5e3aff: mov al, byte ptr [ebp + 5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x5u)))&0xffu);
  // 0x5e3b02: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e3b04: je 0x5e3bd0
  if ((fr==0)) goto L_005e3bd0;
  // 0x5e3b0a: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5e3b0e: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5e3b16: mov dword ptr [esp + 0x80], eax
  W32((uint32_t)(esp+0x80u),eax);
  // 0x5e3b1d: mov dword ptr [esp + 0x14], 3
  W32((uint32_t)(esp+0x14u),0x3u);
  // 0x5e3b25: jmp 0x5e3b30
  goto L_005e3b30;
L_005e3b27:;
  // 0x5e3b27: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5e3b2e: mov edi, edi
  edi=(uint32_t)(edi);
L_005e3b30:;
  // 0x5e3b30: mov di, word ptr [eax - 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x5e3b34: mov bx, word ptr [eax]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x5e3b37: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e3b3b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5e3b3c: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e3b41: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5e3b41u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5e3b43: mov esi, 0xfffffff0
  esi=(uint32_t)(0xfffffff0u);
  // 0x5e3b48: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e3b4b: mov ax, word ptr [esp + edx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx+0x20u)))&0xffffu);
  // 0x5e3b50: mov cx, word ptr [esp + edx + 0x24]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+edx+0x24u)))&0xffffu);
  // 0x5e3b55: mov word ptr [esp + 0x1c], ax
  W16((uint32_t)(esp+0x1cu),(eax&0xffffu));
  // 0x5e3b5a: mov word ptr [esp + 0x18], cx
  W16((uint32_t)(esp+0x18u),(ecx&0xffffu));
  // 0x5e3b5f: nop 
L_005e3b60:;
  // 0x5e3b60: or byte ptr [esp + 0x7a], 2
  { uint32_t r=R8((uint32_t)(esp+0x7au))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esp+0x7au),r); }
  // 0x5e3b65: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3b67: mov ax, word ptr [ebp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x5e3b6b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e3b6d: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3b6f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5e3b71: mov word ptr [esp + 0x46], bx
  W16((uint32_t)(esp+0x46u),(ebx&0xffffu));
  // 0x5e3b76: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3b78: mov word ptr [esp + 0x44], dx
  W16((uint32_t)(esp+0x44u),(edx&0xffffu));
  // 0x5e3b7d: sub ecx, dword ptr [esp + 0x1c]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e3b81: mov dx, word ptr [esp + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x5e3b86: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e3b88: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5e3b8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3b8d: mov word ptr [esp + 0x4c], cx
  W16((uint32_t)(esp+0x4cu),(ecx&0xffffu));
  // 0x5e3b92: mov word ptr [esp + 0x4e], dx
  W16((uint32_t)(esp+0x4eu),(edx&0xffffu));
  // 0x5e3b97: call 0x4dc770
  esp-=4; W32(esp,0x5e3b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e3b9c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e3b9f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3ba2: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3ba5: jle 0x5e3b60
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e3b60;
  // 0x5e3ba7: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5e3bae: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e3bb2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e3bb6: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e3bb9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3bba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3bbb: mov dword ptr [esp + 0x80], edx
  W32((uint32_t)(esp+0x80u),edx);
  // 0x5e3bc2: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5e3bc6: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5e3bca: jne 0x5e3b27
  if (!zf) goto L_005e3b27;
L_005e3bd0:;
  // 0x5e3bd0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3bd1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3bd2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3bd3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3bd4: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3bd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e3be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3be0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3be3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e3be7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e3be9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e3bec: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x5e3bef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3bf0: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5e3bf4: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5e3bf8: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5e3c00: call 0x496930
  esp-=4; W32(esp,0x5e3c05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3c05: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5e3c09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3c0a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5e3c0e: call 0x5e3960
  esp-=4; W32(esp,0x5e3c13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3c13: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3c16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3c20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3c20: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3c23: mov cl, byte ptr [esp + 0x1c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5e3c27: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x5e3c2c: mov dl, byte ptr [esp + 0x20]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x20u)))&0xffu);
  // 0x5e3c30: mov byte ptr [esp + 5], cl
  W8((uint32_t)(esp+0x5u),(ecx&0xffu));
  // 0x5e3c34: mov word ptr [esp + 2], ax
  W16((uint32_t)(esp+0x2u),(eax&0xffffu));
  // 0x5e3c39: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e3c3d: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5e3c41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3c42: mov byte ptr [esp + 8], dl
  W8((uint32_t)(esp+0x8u),(edx&0xffu));
  // 0x5e3c46: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5e3c4e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5e3c52: call 0x5e3960
  esp-=4; W32(esp,0x5e3c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3c57: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3c60: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3c62: mov cl, byte ptr [eax*4 + 0x71e613]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x71e613u)))&0xffu);
  // 0x5e3c69: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e3c6b: mov dl, byte ptr [eax*4 + 0x71e612]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x71e612u)))&0xffu);
  // 0x5e3c72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3c73: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e3c75: mov cl, byte ptr [eax*4 + 0x71e611]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x71e611u)))&0xffu);
  // 0x5e3c7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3c7d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e3c7f: mov dl, byte ptr [eax*4 + 0x71e610]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax*4u+0x71e610u)))&0xffu);
  // 0x5e3c86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3c87: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3c88: call 0x5fa120
  esp-=4; W32(esp,0x5e3c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3c8d: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e3c91: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e3c95: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e3c99: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3c9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3c9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3c9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3c9f: call 0x5ff8a0
  esp-=4; W32(esp,0x5e3ca4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3ca4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3ca7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3ca8: call 0x5fe450
  esp-=4; W32(esp,0x5e3cadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3cad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3cc0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3cc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3cc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e3cc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3cc6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e3cc8: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e3ccf: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3cd1: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5e3cd3: mov ebp, dword ptr [ebx + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x5e3cd6: jne 0x5e3e02
  if ((fa!=fb)) goto L_005e3e02;
  // 0x5e3cdc: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e3ce0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3ce2: je 0x5e3d84
  if ((fr==0)) goto L_005e3d84;
  // 0x5e3ce8: imul esi, esi, 0x19
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x19u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5e3ceb: sub esi, 0x1c6
  { uint32_t a=esi, b=0x1c6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e3cf1: lea ecx, [esi - 0xf0]
  ecx=(uint32_t)((uint32_t)(esi+0xffffff10u));
  // 0x5e3cf7: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5e3cfb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e3cfc: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e3cff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3d00: mov word ptr [esp + 0x16], cx
  W16((uint32_t)(esp+0x16u),(ecx&0xffffu));
  // 0x5e3d05: mov byte ptr [esp + 0x18], 1
  W8((uint32_t)(esp+0x18u),0x1u);
  // 0x5e3d0a: mov byte ptr [esp + 0x19], 1
  W8((uint32_t)(esp+0x19u),0x1u);
  // 0x5e3d0f: mov dword ptr [esp + 0x20], 0xa0
  W32((uint32_t)(esp+0x20u),0xa0u);
  // 0x5e3d17: mov dword ptr [esp + 0x1c], 0x7c0
  W32((uint32_t)(esp+0x1cu),0x7c0u);
  // 0x5e3d1f: call 0x5e3960
  esp-=4; W32(esp,0x5e3d24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d24: call 0x601940
  esp-=4; W32(esp,0x5e3d29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d29: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5e3d2b: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5e3d2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e3d2f: push 0x122
  { uint32_t v=0x122u; esp-=4; W32(esp,v); }
  // 0x5e3d34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3d35: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5e3d3a: call 0x601970
  esp-=4; W32(esp,0x5e3d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d3f: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5e3d41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e3d42: push 0x1fc
  { uint32_t v=0x1fcu; esp-=4; W32(esp,v); }
  // 0x5e3d47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3d48: push 0x1de
  { uint32_t v=0x1deu; esp-=4; W32(esp,v); }
  // 0x5e3d4d: call 0x601970
  esp-=4; W32(esp,0x5e3d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d52: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3d55: call 0x601a40
  esp-=4; W32(esp,0x5e3d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d5a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e3d5c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3d5e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3d5f: je 0x5e3d84
  if ((fr==0)) goto L_005e3d84;
  // 0x5e3d61: call 0x600bc0
  esp-=4; W32(esp,0x5e3d66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3d66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3d68: je 0x5e3d84
  if ((fr==0)) goto L_005e3d84;
  // 0x5e3d6a: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3d6d: jne 0x5e3d78
  if ((fa!=fb)) goto L_005e3d78;
  // 0x5e3d6f: mov byte ptr [0xbcc17c], 6
  W8((uint32_t)(0xbcc17cu),0x6u);
  // 0x5e3d76: jmp 0x5e3d84
  goto L_005e3d84;
L_005e3d78:;
  // 0x5e3d78: cmp esi, 0x21
  { uint32_t a=esi, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3d7b: jne 0x5e3d84
  if ((fa!=fb)) goto L_005e3d84;
  // 0x5e3d7d: mov byte ptr [0xbcc17c], 5
  W8((uint32_t)(0xbcc17cu),0x5u);
L_005e3d84:;
  // 0x5e3d84: movsx eax, byte ptr [0xbcc17c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc17cu)));
  // 0x5e3d8b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3d8c: je 0x5e3db0
  if (zf) goto L_005e3db0;
  // 0x5e3d8e: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e3d91: je 0x5e3dc4
  if ((fa==fb)) goto L_005e3dc4;
  // 0x5e3d93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3d94: jne 0x5e3ddf
  if (!zf) goto L_005e3ddf;
  // 0x5e3d96: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e3d98: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e3d9d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e3d9f: call 0x46cd50
  esp-=4; W32(esp,0x5e3da4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3da4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3da7: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e3da8: jns 0x5e3ddf
  if (!sf) goto L_005e3ddf;
  // 0x5e3daa: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5e3dad: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e3dae: jmp 0x5e3ddf
  goto L_005e3ddf;
L_005e3db0:;
  // 0x5e3db0: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e3db4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3db6: je 0x5e3dc4
  if ((fr==0)) goto L_005e3dc4;
  // 0x5e3db8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3db9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3dba: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e3dbf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3dc0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3dc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e3dc4:;
  // 0x5e3dc4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e3dc6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e3dcb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e3dcd: call 0x46cd50
  esp-=4; W32(esp,0x5e3dd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3dd2: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5e3dd5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3dd8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e3dd9: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3ddb: jl 0x5e3ddf
  if (((int32_t)fa<(int32_t)fb)) goto L_005e3ddf;
  // 0x5e3ddd: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005e3ddf:;
  // 0x5e3ddf: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5e3de1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3de3: mov dword ptr [ebx + 0x20], ebp
  W32((uint32_t)(ebx+0x20u),ebp);
  // 0x5e3de6: je 0x5e3e02
  if ((fr==0)) goto L_005e3e02;
  // 0x5e3de8: lea ecx, [ebp + ebp*2]
  ecx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x5e3dec: lea edx, [eax + ecx*4]
  edx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x5e3def: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5e3df1: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5e3df4: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5e3df6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5e3df9: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x5e3dfc: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5e3dff: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
L_005e3e02:;
  // 0x5e3e02: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3e03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3e04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3e06: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3e07: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3e0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3e10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3e10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3e11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e3e12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3e13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e3e14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e3e16: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x5e3e1b: mov ecx, 0xbcc10c
  ecx=(uint32_t)(0xbcc10cu);
  // 0x5e3e20: call 0x5e3cc0
  esp-=4; W32(esp,0x5e3e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3e25: mov ebx, dword ptr [0xbcc10c]
  ebx=(uint32_t)(R32((uint32_t)(0xbcc10cu)));
  // 0x5e3e2b: mov esi, dword ptr [0xbcc12c]
  esi=(uint32_t)(R32((uint32_t)(0xbcc12cu)));
  // 0x5e3e31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3e34: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3e36: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5e3e38: jne 0x5e3e46
  if ((fr!=0)) goto L_005e3e46;
  // 0x5e3e3a: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e3e3f: and eax, 0xfeffffff
  { uint32_t r=eax&0xfeffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3e44: jmp 0x5e3e7a
  goto L_005e3e7a;
L_005e3e46:;
  // 0x5e3e46: mov edx, dword ptr [0xbcc114]
  edx=(uint32_t)(R32((uint32_t)(0xbcc114u)));
  // 0x5e3e4c: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e3e4f: mov ecx, dword ptr [ebx + eax*4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
  // 0x5e3e52: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3e54: lea eax, [ebx + eax*4]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x5e3e57: jne 0x5e3e70
  if ((fa!=fb)) goto L_005e3e70;
  // 0x5e3e59: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e3e5c: cmp edx, dword ptr [0xbcc118]
  { uint32_t a=edx, b=R32((uint32_t)(0xbcc118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3e62: jne 0x5e3e70
  if ((fa!=fb)) goto L_005e3e70;
  // 0x5e3e64: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e3e69: and eax, 0xfeffffff
  { uint32_t r=eax&0xfeffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e3e6e: jmp 0x5e3e7a
  goto L_005e3e7a;
L_005e3e70:;
  // 0x5e3e70: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e3e75: or eax, 0x1000000
  { uint32_t r=eax|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e3e7a:;
  // 0x5e3e7a: mov ecx, 0x18
  ecx=(uint32_t)(0x18u);
  // 0x5e3e7f: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e3e84: call 0x5e3660
  esp-=4; W32(esp,0x5e3e89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3e89: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e3e8b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3e8d: je 0x5e3eb4
  if ((fr==0)) goto L_005e3eb4;
  // 0x5e3e8f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3e91: je 0x5e3eb4
  if ((fr==0)) goto L_005e3eb4;
  // 0x5e3e93: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x5e3e96: mov ecx, dword ptr [ebx + eax*4 + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+eax*4u+0x4u)));
  // 0x5e3e9a: mov edx, dword ptr [ebx + eax*4]
  edx=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
  // 0x5e3e9d: lea eax, [ebx + eax*4]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x5e3ea0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e3ea1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e3ea2: push 0x697c90
  { uint32_t v=0x697c90u; esp-=4; W32(esp,v); }
  // 0x5e3ea7: push 0xbcc130
  { uint32_t v=0xbcc130u; esp-=4; W32(esp,v); }
  // 0x5e3eac: call 0x663cc0
  esp-=4; W32(esp,0x5e3eb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3eb1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e3eb4:;
  // 0x5e3eb4: cmp byte ptr [0xbcc1a1], 3
  { uint32_t a=R8((uint32_t)(0xbcc1a1u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3ebb: mov esi, 0x110
  esi=(uint32_t)(0x110u);
  // 0x5e3ec0: jne 0x5e3ec7
  if ((fa!=fb)) goto L_005e3ec7;
  // 0x5e3ec2: mov esi, 0x150
  esi=(uint32_t)(0x150u);
L_005e3ec7:;
  // 0x5e3ec7: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3eca: je 0x5e3ee3
  if ((fa==fb)) goto L_005e3ee3;
  // 0x5e3ecc: push 0x92
  { uint32_t v=0x92u; esp-=4; W32(esp,v); }
  // 0x5e3ed1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3ed2: push 0xbcc130
  { uint32_t v=0xbcc130u; esp-=4; W32(esp,v); }
  // 0x5e3ed7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e3ed9: call 0x5e3c60
  esp-=4; W32(esp,0x5e3edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3ede: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3ee1: jmp 0x5e3f16
  goto L_005e3f16;
L_005e3ee3:;
  // 0x5e3ee3: push 0x94
  { uint32_t v=0x94u; esp-=4; W32(esp,v); }
  // 0x5e3ee8: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x5e3eeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e3eec: push 0xbcc130
  { uint32_t v=0xbcc130u; esp-=4; W32(esp,v); }
  // 0x5e3ef1: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x5e3ef6: call 0x5e3c60
  esp-=4; W32(esp,0x5e3efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3efb: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x5e3f00: add esi, -2
  { uint32_t a=esi, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e3f03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e3f04: push 0xbcc130
  { uint32_t v=0xbcc130u; esp-=4; W32(esp,v); }
  // 0x5e3f09: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x5e3f0e: call 0x5e3c60
  esp-=4; W32(esp,0x5e3f13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3f13: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e3f16:;
  // 0x5e3f16: push 0x95
  { uint32_t v=0x95u; esp-=4; W32(esp,v); }
  // 0x5e3f1b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e3f1d: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e3f22: mov edx, 0x18
  edx=(uint32_t)(0x18u);
  // 0x5e3f27: call 0x5e3130
  esp-=4; W32(esp,0x5e3f2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3f2c: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e3f31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3f34: cmp al, 0x18
  { uint32_t a=(eax&0xffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3f36: jne 0x5e3f54
  if ((fa!=fb)) goto L_005e3f54;
  // 0x5e3f38: push 0x96
  { uint32_t v=0x96u; esp-=4; W32(esp,v); }
  // 0x5e3f3d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e3f42: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e3f47: mov edx, 0x18
  edx=(uint32_t)(0x18u);
  // 0x5e3f4c: call 0x5e3130
  esp-=4; W32(esp,0x5e3f51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e3f51: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e3f54:;
  // 0x5e3f54: mov eax, dword ptr [0xbcc10c]
  eax=(uint32_t)(R32((uint32_t)(0xbcc10cu)));
  // 0x5e3f59: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3f5b: mov dword ptr [0xbcc12c], ebp
  W32((uint32_t)(0xbcc12cu),ebp);
  // 0x5e3f61: je 0x5e3f83
  if ((fr==0)) goto L_005e3f83;
  // 0x5e3f63: lea ecx, [ebp + ebp*2]
  ecx=(uint32_t)((uint32_t)(ebp+ebp*2u));
  // 0x5e3f67: lea edx, [eax + ecx*4]
  edx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x5e3f6a: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5e3f6c: mov dword ptr [0xbcc120], eax
  W32((uint32_t)(0xbcc120u),eax);
  // 0x5e3f71: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5e3f74: mov dword ptr [0xbcc124], ecx
  W32((uint32_t)(0xbcc124u),ecx);
  // 0x5e3f7a: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5e3f7d: mov dword ptr [0xbcc128], edx
  W32((uint32_t)(0xbcc128u),edx);
L_005e3f83:;
  // 0x5e3f83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e3f84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e3f85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e3f86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e3f87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e3f90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e3f90: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e3f95: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3f98: cmp al, 0x19
  { uint32_t a=(eax&0xffu), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3f9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e3f9b: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e3fa0: jne 0x5e4098
  if ((fa!=fb)) goto L_005e4098;
  // 0x5e3fa6: cmp byte ptr [0xbcc17a], bl
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3fac: je 0x5e3fe2
  if ((fa==fb)) goto L_005e3fe2;
  // 0x5e3fae: cmp byte ptr [0xbcc17c], bl
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e3fb4: jne 0x5e4098
  if ((fa!=fb)) goto L_005e4098;
  // 0x5e3fba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e3fbc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e3fc1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e3fc3: call 0x46cd50
  esp-=4; W32(esp,0x5e3fc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e3fc8: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5e3fcd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e3fcf: mov byte ptr [0xbcc17b], bl
  W8((uint32_t)(0xbcc17bu),(ebx&0xffu));
  // 0x5e3fd5: call 0x4644d0
  esp-=4; W32(esp,0x5e3fdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e3fda: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e3fdd: jmp 0x5e4098
  goto L_005e4098;
L_005e3fe2:;
  // 0x5e3fe2: call 0x5ed6a0
  esp-=4; W32(esp,0x5e3fe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ed6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e3fe7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e3fe9: je 0x5e4098
  if ((fr==0)) goto L_005e4098;
  // 0x5e3fef: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5e3ff4: mov byte ptr [0xbcc17b], 0
  W8((uint32_t)(0xbcc17bu),0x0u);
  // 0x5e3ffb: call 0x5ef9e0
  esp-=4; W32(esp,0x5e4000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e4000: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e4004: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5e4009: call 0x5ef9e0
  esp-=4; W32(esp,0x5e400eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e400e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5e4012: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5e4017: call 0x5ef9e0
  esp-=4; W32(esp,0x5e401cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e401c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5e4020: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5e4024: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4027: fsub dword ptr [0xbcc098]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc098u))); y1=y1-v; }
  // 0x5e402d: fabs 
  y1=fabs(y1);
  // 0x5e402f: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e4035: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e4037: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e403a: je 0x5e407a
  if ((fr==0)) goto L_005e407a;
  // 0x5e403c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5e4040: fsub dword ptr [0xbcc09c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc09cu))); y1=y1-v; }
  // 0x5e4046: fabs 
  y1=fabs(y1);
  // 0x5e4048: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e404e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e4050: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4053: je 0x5e407a
  if ((fr==0)) goto L_005e407a;
  // 0x5e4055: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5e4059: fsub dword ptr [0xbcc0a0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc0a0u))); y1=y1-v; }
  // 0x5e405f: fabs 
  y1=fabs(y1);
  // 0x5e4061: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e4067: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e4069: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e406c: je 0x5e407a
  if ((fr==0)) goto L_005e407a;
  // 0x5e406e: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4073: and eax, 0xfdffffff
  { uint32_t r=eax&0xfdffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4078: jmp 0x5e4084
  goto L_005e4084;
L_005e407a:;
  // 0x5e407a: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e407f: or eax, 0x2000000
  { uint32_t r=eax|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4084:;
  // 0x5e4084: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5e4089: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e408b: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e4090: call 0x4644d0
  esp-=4; W32(esp,0x5e4095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4095: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4098:;
  // 0x5e4098: cmp byte ptr [0xbcc17a], bl
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e409e: je 0x5e40e3
  if ((fa==fb)) goto L_005e40e3;
  // 0x5e40a0: mov ecx, 0x19
  ecx=(uint32_t)(0x19u);
  // 0x5e40a5: call 0x5e3660
  esp-=4; W32(esp,0x5e40aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e40aa: push 0x8d
  { uint32_t v=0x8du; esp-=4; W32(esp,v); }
  // 0x5e40af: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e40b4: mov edx, 0x19
  edx=(uint32_t)(0x19u);
  // 0x5e40b9: call 0x5e3130
  esp-=4; W32(esp,0x5e40beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e40be: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e40c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e40c6: cmp al, 0x19
  { uint32_t a=(eax&0xffu), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e40c8: jne 0x5e40e3
  if ((fa!=fb)) goto L_005e40e3;
  // 0x5e40ca: push 0x8e
  { uint32_t v=0x8eu; esp-=4; W32(esp,v); }
  // 0x5e40cf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e40d1: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e40d6: mov edx, 0x19
  edx=(uint32_t)(0x19u);
  // 0x5e40db: call 0x5e3130
  esp-=4; W32(esp,0x5e40e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e40e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e40e3:;
  // 0x5e40e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e40e4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e40e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e40f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e40f0: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e40f7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e40f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e40fa: movsx ebx, byte ptr [esi + 0xbcc19f]
  ebx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbcc19fu)));
  // 0x5e4101: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e4102: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e4106: jne 0x5e4133
  if ((fa!=fb)) goto L_005e4133;
  // 0x5e4108: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e410d: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e410f: je 0x5e4119
  if ((fa==fb)) goto L_005e4119;
  // 0x5e4111: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4113: je 0x5e4119
  if ((fa==fb)) goto L_005e4119;
  // 0x5e4115: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4117: jne 0x5e4133
  if ((fa!=fb)) goto L_005e4133;
L_005e4119:;
  // 0x5e4119: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e411b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4120: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4122: call 0x46cd50
  esp-=4; W32(esp,0x5e4127u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4127: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e4129: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e412c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e412e: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e4131: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_005e4133:;
  // 0x5e4133: movsx edx, byte ptr [esi + 0xbcc1bc]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbcc1bcu)));
  // 0x5e413a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5e413c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e413e: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e4141: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e4144: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4146: lea eax, [eax*4 + 0xbcc1dc]
  eax=(uint32_t)((uint32_t)(eax*4u+0xbcc1dcu));
  // 0x5e414d: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5e4152: je 0x5e415c
  if ((fa==fb)) goto L_005e415c;
  // 0x5e4154: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e4156: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e4158: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e415a: jmp 0x5e4164
  goto L_005e4164;
L_005e415c:;
  // 0x5e415c: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e415e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e4160: not edx
  edx=(uint32_t)(~edx);
  // 0x5e4162: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e4164:;
  // 0x5e4164: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5e4166: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4167: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5e4169: call 0x5e3660
  esp-=4; W32(esp,0x5e416eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e416e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e4170: movzx eax, word ptr [ebp]
  eax=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x5e4174: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e4175: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e4177: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e417c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e417e: call 0x5e3130
  esp-=4; W32(esp,0x5e4183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4183: movzx ecx, word ptr [ebp + ebx*2 + 4]
  ecx=(uint32_t)(R16((uint32_t)(ebp+ebx*2u+0x4u)));
  // 0x5e4188: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e4189: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e418b: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4190: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e4192: call 0x5e3130
  esp-=4; W32(esp,0x5e4197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4197: movsx edx, byte ptr [0xbcc178]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e419e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e41a1: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e41a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e41a4: jne 0x5e41bf
  if ((fa!=fb)) goto L_005e41bf;
  // 0x5e41a6: movzx eax, word ptr [ebp + 2]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x5e41aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e41ab: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e41b0: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e41b5: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e41b7: call 0x5e3130
  esp-=4; W32(esp,0x5e41bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e41bc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e41bf:;
  // 0x5e41bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e41c0: mov byte ptr [esi + 0xbcc19f], bl
  W8((uint32_t)(esi+0xbcc19fu),(ebx&0xffu));
  // 0x5e41c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e41c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e41d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e41d0: mov ecx, dword ptr [0xbcc0a8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e41d6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e41d8: mov eax, dword ptr [0xbcc0c8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc0c8u)));
  // 0x5e41dd: je 0x5e4273
  if ((fr==0)) goto L_005e4273;
  // 0x5e41e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e41e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e41e5: lea edi, [eax + eax*2]
  edi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e41e8: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5e41eb: lea esi, [edi + ecx]
  esi=(uint32_t)((uint32_t)(edi+ecx));
  // 0x5e41ee: call 0x4168e0
  esp-=4; W32(esp,0x5e41f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e41f3: cmp dword ptr [esi], eax
  { uint32_t a=R32((uint32_t)(esi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e41f5: jne 0x5e421c
  if ((fa!=fb)) goto L_005e421c;
  // 0x5e41f7: mov eax, dword ptr [0xbcc0a8]
  eax=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e41fc: lea esi, [edi + eax]
  esi=(uint32_t)((uint32_t)(edi+eax));
  // 0x5e41ff: call 0x4168f0
  esp-=4; W32(esp,0x5e4204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4204: cmp dword ptr [esi + 4], eax
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4207: jne 0x5e421c
  if ((fa!=fb)) goto L_005e421c;
  // 0x5e4209: mov ecx, dword ptr [0xbcc0a8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e420f: lea esi, [edi + ecx]
  esi=(uint32_t)((uint32_t)(edi+ecx));
  // 0x5e4212: call 0x416d10
  esp-=4; W32(esp,0x5e4217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4217: cmp dword ptr [esi + 8], eax
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e421a: je 0x5e4271
  if ((fa==fb)) goto L_005e4271;
L_005e421c:;
  // 0x5e421c: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5e421f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5e4221: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e4222: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e4223: call 0x416ae0
  esp-=4; W32(esp,0x5e4228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00416ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4228: call 0x417f40
  esp-=4; W32(esp,0x5e422du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00417f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e422d: mov ecx, dword ptr [0xbcc0a8]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc0a8u)));
  // 0x5e4233: mov edx, dword ptr [edi + ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+ecx+0x8u)));
  // 0x5e4237: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e4238: call 0x419010
  esp-=4; W32(esp,0x5e423du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e423d: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e423f: call 0x419010
  esp-=4; W32(esp,0x5e4244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4244: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5e4246: call 0x419010
  esp-=4; W32(esp,0x5e424bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e424b: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x5e424d: call 0x419010
  esp-=4; W32(esp,0x5e4252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4252: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5e4254: call 0x419010
  esp-=4; W32(esp,0x5e4259u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4259: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5e425b: call 0x419010
  esp-=4; W32(esp,0x5e4260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4260: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e4262: call 0x419010
  esp-=4; W32(esp,0x5e4267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4267: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5e4269: call 0x419010
  esp-=4; W32(esp,0x5e426eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00419010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e426e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4271:;
  // 0x5e4271: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4272: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005e4273:;
  // 0x5e4273: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4310: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e4311: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4312: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e4317: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4318: mov byte ptr [0xbcc183], bl
  W8((uint32_t)(0xbcc183u),(ebx&0xffu));
  // 0x5e431e: call 0x60ca40
  esp-=4; W32(esp,0x5e4323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4323: mov byte ptr [0xbcc1a0], al
  W8((uint32_t)(0xbcc1a0u),(eax&0xffu));
  // 0x5e4328: mov byte ptr [0xbcc184], bl
  W8((uint32_t)(0xbcc184u),(ebx&0xffu));
  // 0x5e432e: call 0x60cae0
  esp-=4; W32(esp,0x5e4333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4333: mov byte ptr [0xbcc1a1], al
  W8((uint32_t)(0xbcc1a1u),(eax&0xffu));
  // 0x5e4338: mov byte ptr [0xbcc185], bl
  W8((uint32_t)(0xbcc185u),(ebx&0xffu));
  // 0x5e433e: call 0x60cb00
  esp-=4; W32(esp,0x5e4343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4343: mov byte ptr [0xbcc1a2], al
  W8((uint32_t)(0xbcc1a2u),(eax&0xffu));
  // 0x5e4348: mov byte ptr [0xbcc186], bl
  W8((uint32_t)(0xbcc186u),(ebx&0xffu));
  // 0x5e434e: call 0x60ca70
  esp-=4; W32(esp,0x5e4353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4353: mov byte ptr [0xbcc1a3], al
  W8((uint32_t)(0xbcc1a3u),(eax&0xffu));
  // 0x5e4358: call 0x60cab0
  esp-=4; W32(esp,0x5e435du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e435d: mov byte ptr [0xbcc180], al
  W8((uint32_t)(0xbcc180u),(eax&0xffu));
  // 0x5e4362: call 0x60cac0
  esp-=4; W32(esp,0x5e4367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4367: mov byte ptr [0xbcc181], al
  W8((uint32_t)(0xbcc181u),(eax&0xffu));
  // 0x5e436c: mov byte ptr [0xbcc187], bl
  W8((uint32_t)(0xbcc187u),(ebx&0xffu));
  // 0x5e4372: call 0x60cbb0
  esp-=4; W32(esp,0x5e4377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4377: mov byte ptr [0xbcc1a4], al
  W8((uint32_t)(0xbcc1a4u),(eax&0xffu));
  // 0x5e437c: mov byte ptr [0xbcc188], bl
  W8((uint32_t)(0xbcc188u),(ebx&0xffu));
  // 0x5e4382: call 0x60cbf0
  esp-=4; W32(esp,0x5e4387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4387: mov byte ptr [0xbcc1a5], al
  W8((uint32_t)(0xbcc1a5u),(eax&0xffu));
  // 0x5e438c: mov byte ptr [0xbcc189], bl
  W8((uint32_t)(0xbcc189u),(ebx&0xffu));
  // 0x5e4392: call 0x60cc00
  esp-=4; W32(esp,0x5e4397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4397: mov byte ptr [0xbcc1a6], al
  W8((uint32_t)(0xbcc1a6u),(eax&0xffu));
  // 0x5e439c: mov byte ptr [0xbcc18a], bl
  W8((uint32_t)(0xbcc18au),(ebx&0xffu));
  // 0x5e43a2: call 0x60cc10
  esp-=4; W32(esp,0x5e43a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43a7: mov byte ptr [0xbcc1a7], al
  W8((uint32_t)(0xbcc1a7u),(eax&0xffu));
  // 0x5e43ac: mov byte ptr [0xbcc18b], bl
  W8((uint32_t)(0xbcc18bu),(ebx&0xffu));
  // 0x5e43b2: call 0x60cc90
  esp-=4; W32(esp,0x5e43b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43b7: mov byte ptr [0xbcc1a8], al
  W8((uint32_t)(0xbcc1a8u),(eax&0xffu));
  // 0x5e43bc: mov byte ptr [0xbcc18c], bl
  W8((uint32_t)(0xbcc18cu),(ebx&0xffu));
  // 0x5e43c2: mov byte ptr [0xbcc18d], bl
  W8((uint32_t)(0xbcc18du),(ebx&0xffu));
  // 0x5e43c8: call 0x60cc30
  esp-=4; W32(esp,0x5e43cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43cd: mov byte ptr [0xbcc1aa], al
  W8((uint32_t)(0xbcc1aau),(eax&0xffu));
  // 0x5e43d2: mov byte ptr [0xbcc18e], bl
  W8((uint32_t)(0xbcc18eu),(ebx&0xffu));
  // 0x5e43d8: call 0x60cc50
  esp-=4; W32(esp,0x5e43ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43dd: mov byte ptr [0xbcc1ab], al
  W8((uint32_t)(0xbcc1abu),(eax&0xffu));
  // 0x5e43e2: mov byte ptr [0xbcc18f], bl
  W8((uint32_t)(0xbcc18fu),(ebx&0xffu));
  // 0x5e43e8: call 0x60cc70
  esp-=4; W32(esp,0x5e43edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43ed: mov byte ptr [0xbcc1ac], al
  W8((uint32_t)(0xbcc1acu),(eax&0xffu));
  // 0x5e43f2: mov byte ptr [0xbcc190], bl
  W8((uint32_t)(0xbcc190u),(ebx&0xffu));
  // 0x5e43f8: call 0x60ccd0
  esp-=4; W32(esp,0x5e43fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e43fd: mov byte ptr [0xbcc1ad], al
  W8((uint32_t)(0xbcc1adu),(eax&0xffu));
  // 0x5e4402: mov byte ptr [0xbcc191], bl
  W8((uint32_t)(0xbcc191u),(ebx&0xffu));
  // 0x5e4408: call 0x60cd00
  esp-=4; W32(esp,0x5e440du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e440d: mov byte ptr [0xbcc1ae], al
  W8((uint32_t)(0xbcc1aeu),(eax&0xffu));
  // 0x5e4412: mov byte ptr [0xbcc192], bl
  W8((uint32_t)(0xbcc192u),(ebx&0xffu));
  // 0x5e4418: call 0x60cf40
  esp-=4; W32(esp,0x5e441du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e441d: mov byte ptr [0xbcc1af], al
  W8((uint32_t)(0xbcc1afu),(eax&0xffu));
  // 0x5e4422: mov byte ptr [0xbcc193], bl
  W8((uint32_t)(0xbcc193u),(ebx&0xffu));
  // 0x5e4428: call 0x60cbc0
  esp-=4; W32(esp,0x5e442du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e442d: mov byte ptr [0xbcc1b0], al
  W8((uint32_t)(0xbcc1b0u),(eax&0xffu));
  // 0x5e4432: call 0x416960
  esp-=4; W32(esp,0x5e4437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4437: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5e443a: shr eax, 0x11
  { uint32_t n=0x11u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e443d: and al, bl
  { uint32_t r=(eax&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e443f: push 0x68eea8
  { uint32_t v=0x68eea8u; esp-=4; W32(esp,v); }
  // 0x5e4444: mov byte ptr [0xbcc19b], al
  W8((uint32_t)(0xbcc19bu),(eax&0xffu));
  // 0x5e4449: call 0x5ef9e0
  esp-=4; W32(esp,0x5e444eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e444e: fstp dword ptr [0xbcc098]
  W32((uint32_t)(0xbcc098u), rt_u32f((float)y1)); (void)0;
  // 0x5e4454: push 0x68eea0
  { uint32_t v=0x68eea0u; esp-=4; W32(esp,v); }
  // 0x5e4459: call 0x5ef9e0
  esp-=4; W32(esp,0x5e445eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e445e: fstp dword ptr [0xbcc09c]
  W32((uint32_t)(0xbcc09cu), rt_u32f((float)y1)); (void)0;
  // 0x5e4464: push 0x68ee98
  { uint32_t v=0x68ee98u; esp-=4; W32(esp,v); }
  // 0x5e4469: call 0x5ef9e0
  esp-=4; W32(esp,0x5e446eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e446e: fstp dword ptr [0xbcc0a0]
  W32((uint32_t)(0xbcc0a0u), rt_u32f((float)y1)); (void)0;
  // 0x5e4474: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4477: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e4479: mov edi, 0x71e5f8
  edi=(uint32_t)(0x71e5f8u);
  // 0x5e447e: mov edi, edi
  edi=(uint32_t)(edi);
L_005e4480:;
  // 0x5e4480: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5e4483: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e4484: call 0x5ef950
  esp-=4; W32(esp,0x5e4489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ef950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4489: mov byte ptr [esi + 0xbcc1b9], al
  W8((uint32_t)(esi+0xbcc1b9u),(eax&0xffu));
  // 0x5e448f: mov byte ptr [esi + 0xbcc1d6], al
  W8((uint32_t)(esi+0xbcc1d6u),(eax&0xffu));
  // 0x5e4495: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e4497: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e449a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e449c: mov byte ptr [esi + 0xbcc19c], bl
  W8((uint32_t)(esi+0xbcc19cu),(ebx&0xffu));
  // 0x5e44a2: je 0x5e44b0
  if ((fr==0)) goto L_005e44b0;
  // 0x5e44a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e44a5: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x5e44a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e44a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e44aa: mov byte ptr [esi + 0xbcc19c], al
  W8((uint32_t)(esi+0xbcc19cu),(eax&0xffu));
L_005e44b0:;
  // 0x5e44b0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e44b1: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e44b4: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e44b7: jb 0x5e4480
  if ((fa<fb)) goto L_005e4480;
  // 0x5e44b9: call 0x60c470
  esp-=4; W32(esp,0x5e44beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e44be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e44c0: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e44c3: mov byte ptr [0xbcc194], dl
  W8((uint32_t)(0xbcc194u),(edx&0xffu));
  // 0x5e44c9: call 0x60ccb0
  esp-=4; W32(esp,0x5e44ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e44ce: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5e44d0: mov byte ptr [0xbcc1b1], al
  W8((uint32_t)(0xbcc1b1u),(eax&0xffu));
  // 0x5e44d5: call 0x60d020
  esp-=4; W32(esp,0x5e44dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e44da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e44dc: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e44df: mov byte ptr [0xbcc195], al
  W8((uint32_t)(0xbcc195u),(eax&0xffu));
  // 0x5e44e4: call 0x60ce60
  esp-=4; W32(esp,0x5e44e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ce60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e44e9: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e44eb: mov byte ptr [0xbcc1b2], al
  W8((uint32_t)(0xbcc1b2u),(eax&0xffu));
  // 0x5e44f0: call 0x60d020
  esp-=4; W32(esp,0x5e44f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e44f5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e44f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e44fa: je 0x5e450b
  if ((fr==0)) goto L_005e450b;
  // 0x5e44fc: call 0x60c370
  esp-=4; W32(esp,0x5e4501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4501: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4503: mov byte ptr [0xbcc196], bl
  W8((uint32_t)(0xbcc196u),(ebx&0xffu));
  // 0x5e4509: jbe 0x5e4512
  if ((fa<=fb)) goto L_005e4512;
L_005e450b:;
  // 0x5e450b: mov byte ptr [0xbcc196], 0
  W8((uint32_t)(0xbcc196u),0x0u);
L_005e4512:;
  // 0x5e4512: call 0x60ced0
  esp-=4; W32(esp,0x5e4517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4517: mov byte ptr [0xbcc1b3], al
  W8((uint32_t)(0xbcc1b3u),(eax&0xffu));
  // 0x5e451c: mov byte ptr [0xbcc197], bl
  W8((uint32_t)(0xbcc197u),(ebx&0xffu));
  // 0x5e4522: call 0x4168e0
  esp-=4; W32(esp,0x5e4527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4527: mov dword ptr [0xbcc0b0], eax
  W32((uint32_t)(0xbcc0b0u),eax);
  // 0x5e452c: call 0x4168f0
  esp-=4; W32(esp,0x5e4531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004168f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4531: mov dword ptr [0xbcc0b4], eax
  W32((uint32_t)(0xbcc0b4u),eax);
  // 0x5e4536: call 0x416d10
  esp-=4; W32(esp,0x5e453bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416d10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e453b: mov ecx, dword ptr [0xbcc0b0]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc0b0u)));
  // 0x5e4541: mov edx, dword ptr [0xbcc0b4]
  edx=(uint32_t)(R32((uint32_t)(0xbcc0b4u)));
  // 0x5e4547: mov dword ptr [0xbcc0b8], eax
  W32((uint32_t)(0xbcc0b8u),eax);
  // 0x5e454c: mov dword ptr [0xbcc0bc], ecx
  W32((uint32_t)(0xbcc0bcu),ecx);
  // 0x5e4552: mov dword ptr [0xbcc0c0], edx
  W32((uint32_t)(0xbcc0c0u),edx);
  // 0x5e4558: mov dword ptr [0xbcc0c4], eax
  W32((uint32_t)(0xbcc0c4u),eax);
  // 0x5e455d: call 0x402b80
  esp-=4; W32(esp,0x5e4562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4562: mov dword ptr [0xbcc114], eax
  W32((uint32_t)(0xbcc114u),eax);
  // 0x5e4567: call 0x402b90
  esp-=4; W32(esp,0x5e456cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e456c: mov edx, dword ptr [0xbcc114]
  edx=(uint32_t)(R32((uint32_t)(0xbcc114u)));
  // 0x5e4572: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e4574: mov dword ptr [0xbcc118], eax
  W32((uint32_t)(0xbcc118u),eax);
  // 0x5e4579: mov dword ptr [0xbcc11c], ecx
  W32((uint32_t)(0xbcc11cu),ecx);
  // 0x5e457f: mov dword ptr [0xbcc120], edx
  W32((uint32_t)(0xbcc120u),edx);
  // 0x5e4585: mov dword ptr [0xbcc124], eax
  W32((uint32_t)(0xbcc124u),eax);
  // 0x5e458a: mov dword ptr [0xbcc128], ecx
  W32((uint32_t)(0xbcc128u),ecx);
  // 0x5e4590: call 0x416c90
  esp-=4; W32(esp,0x5e4595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e4595: mov byte ptr [0xbcc0a4], al
  W8((uint32_t)(0xbcc0a4u),(eax&0xffu));
  // 0x5e459a: call 0x416c90
  esp-=4; W32(esp,0x5e459fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e459f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e45a1: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e45a3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e45a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e45a5: push 0xbcc0a8
  { uint32_t v=0xbcc0a8u; esp-=4; W32(esp,v); }
  // 0x5e45aa: call 0x5e2300
  esp-=4; W32(esp,0x5e45afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e2300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e45b2: mov edi, 0xbcc10c
  edi=(uint32_t)(0xbcc10cu);
  // 0x5e45b7: call 0x5e26d0
  esp-=4; W32(esp,0x5e45bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45bc: call 0x416d40
  esp-=4; W32(esp,0x5e45c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e45c3: je 0x5e45d4
  if ((fr==0)) goto L_005e45d4;
  // 0x5e45c5: call 0x416d50
  esp-=4; W32(esp,0x5e45cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e45cc: mov byte ptr [0xbcc199], bl
  W8((uint32_t)(0xbcc199u),(ebx&0xffu));
  // 0x5e45d2: jne 0x5e45db
  if ((fr!=0)) goto L_005e45db;
L_005e45d4:;
  // 0x5e45d4: mov byte ptr [0xbcc199], 0
  W8((uint32_t)(0xbcc199u),0x0u);
L_005e45db:;
  // 0x5e45db: call 0x416c90
  esp-=4; W32(esp,0x5e45e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e45e2: push 0x5e2a10
  { uint32_t v=0x5e2a10u; esp-=4; W32(esp,v); }
  // 0x5e45e7: mov byte ptr [0xbcc1b6], al
  W8((uint32_t)(0xbcc1b6u),(eax&0xffu));
  // 0x5e45ec: mov byte ptr [0xbcc19e], bl
  W8((uint32_t)(0xbcc19eu),(ebx&0xffu));
  // 0x5e45f2: call 0x41a350
  esp-=4; W32(esp,0x5e45f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041a350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e45f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e45fa: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e45fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e4600:;
  // 0x5e4600: mov cl, byte ptr [eax + 0xbcc182]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcc182u)))&0xffu);
  // 0x5e4606: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4608: jne 0x5e4610
  if ((fr!=0)) goto L_005e4610;
  // 0x5e460a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e460b: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e460e: jl 0x5e4600
  if (((int32_t)fa<(int32_t)fb)) goto L_005e4600;
L_005e4610:;
  // 0x5e4610: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4611: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4612: mov byte ptr [0xbcc17e], bl
  W8((uint32_t)(0xbcc17eu),(ebx&0xffu));
  // 0x5e4618: mov byte ptr [0xbcc178], al
  W8((uint32_t)(0xbcc178u),(eax&0xffu));
  // 0x5e461d: mov byte ptr [0xbcc17a], 0
  W8((uint32_t)(0xbcc17au),0x0u);
  // 0x5e4624: mov dword ptr [0xbcc1dc], 0
  W32((uint32_t)(0xbcc1dcu),0x0u);
  // 0x5e462e: mov byte ptr [0xbcc17f], 0
  W8((uint32_t)(0xbcc17fu),0x0u);
  // 0x5e4635: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e4636: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e4640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4640: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e4645: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4648: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e464a: je 0x5e4771
  if ((fa==fb)) goto L_005e4771;
  // 0x5e4650: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e4651: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e4652: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4653: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4654: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4656: call 0x4dc540
  esp-=4; W32(esp,0x5e465bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e465b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e465d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e465f: call 0x4dc530
  esp-=4; W32(esp,0x5e4664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4664: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e4667: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4668: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5e466a: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5e466d: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x5e4670: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5e4676: call 0x4dccb0
  esp-=4; W32(esp,0x5e467bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e467b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e467d: call 0x4dc510
  esp-=4; W32(esp,0x5e4682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4682: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e4684: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e4689: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e468e: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e4690: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e4692: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e4694: call 0x4dc530
  esp-=4; W32(esp,0x5e4699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4699: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5e469e: or word ptr [ebp + 0x42], si
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e46a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e46a3: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e46a6: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x5e46a9: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x5e46ac: mov word ptr [ebp + 0x40], si
  W16((uint32_t)(ebp+0x40u),(esi&0xffffu));
  // 0x5e46b0: call 0x4dccc0
  esp-=4; W32(esp,0x5e46b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e46b5: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e46b7: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x5e46b9: call 0x5fa540
  esp-=4; W32(esp,0x5e46beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e46be: movsx eax, byte ptr [0xbcc178]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e46c5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e46c8: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e46cb: jg 0x5e46d1
  if (((int32_t)fa>(int32_t)fb)) goto L_005e46d1;
  // 0x5e46cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e46cf: jmp 0x5e46dc
  goto L_005e46dc;
L_005e46d1:;
  // 0x5e46d1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e46d3: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e46d6: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e46d9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e46da: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005e46dc:;
  // 0x5e46dc: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e46df: je 0x5e46f5
  if ((fa==fb)) goto L_005e46f5;
  // 0x5e46e1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e46e2: je 0x5e46ee
  if (zf) goto L_005e46ee;
  // 0x5e46e4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e46e5: jne 0x5e46fc
  if (!zf) goto L_005e46fc;
  // 0x5e46e7: mov eax, 0x88
  eax=(uint32_t)(0x88u);
  // 0x5e46ec: jmp 0x5e4700
  goto L_005e4700;
L_005e46ee:;
  // 0x5e46ee: mov eax, 0x2e
  eax=(uint32_t)(0x2eu);
  // 0x5e46f3: jmp 0x5e4700
  goto L_005e4700;
L_005e46f5:;
  // 0x5e46f5: mov eax, 0x2d
  eax=(uint32_t)(0x2du);
  // 0x5e46fa: jmp 0x5e4700
  goto L_005e4700;
L_005e46fc:;
  // 0x5e46fc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005e4700:;
  // 0x5e4700: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e4701: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5e4706: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5e4708: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e470a: call 0x5e3130
  esp-=4; W32(esp,0x5e470fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e470f: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x5e4711: call 0x496930
  esp-=4; W32(esp,0x5e4716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4716: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x5e4718: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e471a: call 0x496930
  esp-=4; W32(esp,0x5e471fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e471f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4722: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4724: jge 0x5e4728
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e4728;
  // 0x5e4726: mov esi, eax
  esi=(uint32_t)(eax);
L_005e4728:;
  // 0x5e4728: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x5e472d: call 0x496930
  esp-=4; W32(esp,0x5e4732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4732: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4735: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4737: jge 0x5e473b
  if (((int32_t)fa>=(int32_t)fb)) goto L_005e473b;
  // 0x5e4739: mov esi, eax
  esi=(uint32_t)(eax);
L_005e473b:;
  // 0x5e473b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5e473f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e4740: mov word ptr [esp + 0x1a], 0xf440
  W16((uint32_t)(esp+0x1au),0xf440u);
  // 0x5e4747: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x5e474c: mov byte ptr [esp + 0x1d], 1
  W8((uint32_t)(esp+0x1du),0x1u);
  // 0x5e4751: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5e4759: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5e475d: call 0x5e3960
  esp-=4; W32(esp,0x5e4762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4762: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4765: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4766: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4767: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e4768: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e4769: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e476c: jmp 0x5fa570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa570(c); return;
L_005e4771:;
  // 0x5e4771: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4774: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4780: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e4785: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e4786: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e478b: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e478d: jne 0x5e47f7
  if ((fa!=fb)) goto L_005e47f7;
  // 0x5e478f: cmp byte ptr [0xbcc17a], bl
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4795: je 0x5e47d8
  if ((fa==fb)) goto L_005e47d8;
  // 0x5e4797: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x5e4799: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e479b: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e47a0: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e47a2: call 0x5e3130
  esp-=4; W32(esp,0x5e47a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e47a7: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e47ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e47af: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e47b1: jne 0x5e47f7
  if ((fa!=fb)) goto L_005e47f7;
  // 0x5e47b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e47b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e47ba: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e47bc: call 0x46cd50
  esp-=4; W32(esp,0x5e47c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e47c1: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5e47c6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e47c8: mov byte ptr [0xbcc17b], bl
  W8((uint32_t)(0xbcc17bu),(ebx&0xffu));
  // 0x5e47ce: call 0x4644d0
  esp-=4; W32(esp,0x5e47d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e47d3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e47d6: jmp 0x5e47f7
  goto L_005e47f7;
L_005e47d8:;
  // 0x5e47d8: call 0x5ee3e0
  esp-=4; W32(esp,0x5e47ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ee3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e47dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e47df: je 0x5e47f7
  if ((fr==0)) goto L_005e47f7;
  // 0x5e47e1: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5e47e6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e47e8: mov byte ptr [0xbcc17b], 0
  W8((uint32_t)(0xbcc17bu),0x0u);
  // 0x5e47ef: call 0x4644d0
  esp-=4; W32(esp,0x5e47f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e47f4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e47f7:;
  // 0x5e47f7: cmp byte ptr [0xbcc17a], bl
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e47fd: je 0x5e4817
  if ((fa==fb)) goto L_005e4817;
  // 0x5e47ff: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5e4801: call 0x5e3660
  esp-=4; W32(esp,0x5e4806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4806: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x5e4808: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e480d: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e480f: call 0x5e3130
  esp-=4; W32(esp,0x5e4814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4814: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4817:;
  // 0x5e4817: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e4818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4820: movsx eax, byte ptr [0xbcc1a1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a1u)));
  // 0x5e4827: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4828: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e482b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e482c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e482d: ja 0x5e4867
  if ((fa>fb)) goto L_005e4867;
  // 0x5e482f: jmp dword ptr [eax*4 + 0x5e4988]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e4988u)); switch (t) { case 0x5e4836u: goto L_005e4836; case 0x5e483du: goto L_005e483d; case 0x5e4844u: goto L_005e4844; case 0x5e484bu: goto L_005e484b; case 0x5e4852u: goto L_005e4852; case 0x5e4859u: goto L_005e4859; case 0x5e4860u: goto L_005e4860; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e4836:;
  // 0x5e4836: mov ebp, 0x48
  ebp=(uint32_t)(0x48u);
  // 0x5e483b: jmp 0x5e486c
  goto L_005e486c;
L_005e483d:;
  // 0x5e483d: mov ebp, 0x49
  ebp=(uint32_t)(0x49u);
  // 0x5e4842: jmp 0x5e486c
  goto L_005e486c;
L_005e4844:;
  // 0x5e4844: mov ebp, 0x4a
  ebp=(uint32_t)(0x4au);
  // 0x5e4849: jmp 0x5e486c
  goto L_005e486c;
L_005e484b:;
  // 0x5e484b: mov ebp, 0x4b
  ebp=(uint32_t)(0x4bu);
  // 0x5e4850: jmp 0x5e486c
  goto L_005e486c;
L_005e4852:;
  // 0x5e4852: mov ebp, 0x4c
  ebp=(uint32_t)(0x4cu);
  // 0x5e4857: jmp 0x5e486c
  goto L_005e486c;
L_005e4859:;
  // 0x5e4859: mov ebp, 0x4d
  ebp=(uint32_t)(0x4du);
  // 0x5e485e: jmp 0x5e486c
  goto L_005e486c;
L_005e4860:;
  // 0x5e4860: mov ebp, 0xa6
  ebp=(uint32_t)(0xa6u);
  // 0x5e4865: jmp 0x5e486c
  goto L_005e486c;
L_005e4867:;
  // 0x5e4867: mov ebp, 0x47
  ebp=(uint32_t)(0x47u);
L_005e486c:;
  // 0x5e486c: cmp byte ptr [0xbcc178], 2
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4873: jne 0x5e4952
  if ((fa!=fb)) goto L_005e4952;
  // 0x5e4879: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x5e487b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4880: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4885: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x5e488a: call 0x5e3130
  esp-=4; W32(esp,0x5e488fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e488f: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e4894: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4897: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4899: jne 0x5e491f
  if ((fr!=0)) goto L_005e491f;
  // 0x5e489f: mov cl, byte ptr [0xbcc17c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e48a5: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48a8: mov al, byte ptr [0xbcc1a1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a1u)))&0xffu);
  // 0x5e48ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e48ae: movsx edi, al
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e48b1: je 0x5e48b8
  if ((fa==fb)) goto L_005e48b8;
  // 0x5e48b3: cmp cl, 5
  { uint32_t a=(ecx&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48b6: jne 0x5e48ca
  if ((fa!=fb)) goto L_005e48ca;
L_005e48b8:;
  // 0x5e48b8: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e48ba: cmp al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48bc: mov byte ptr [0xbcc1a1], al
  W8((uint32_t)(0xbcc1a1u),(eax&0xffu));
  // 0x5e48c1: jle 0x5e48ca
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e48ca;
  // 0x5e48c3: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e48c5: mov byte ptr [0xbcc1a1], al
  W8((uint32_t)(0xbcc1a1u),(eax&0xffu));
L_005e48ca:;
  // 0x5e48ca: cmp cl, 6
  { uint32_t a=(ecx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48cd: jne 0x5e48df
  if ((fa!=fb)) goto L_005e48df;
  // 0x5e48cf: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e48d1: mov byte ptr [0xbcc1a1], al
  W8((uint32_t)(0xbcc1a1u),(eax&0xffu));
  // 0x5e48d6: jns 0x5e48df
  if (!sf) goto L_005e48df;
  // 0x5e48d8: mov al, 7
  eax=(eax&0xffffff00u)|((uint32_t)(0x7u)&0xffu);
  // 0x5e48da: mov byte ptr [0xbcc1a1], al
  W8((uint32_t)(0xbcc1a1u),(eax&0xffu));
L_005e48df:;
  // 0x5e48df: movsx esi, al
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e48e2: call 0x60cae0
  esp-=4; W32(esp,0x5e48e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e48e7: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e48ea: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48ec: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e48f1: jne 0x5e48f8
  if ((fa!=fb)) goto L_005e48f8;
  // 0x5e48f3: and eax, 0xfffffffb
  { uint32_t r=eax&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e48f6: jmp 0x5e48fb
  goto L_005e48fb;
L_005e48f8:;
  // 0x5e48f8: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e48fb:;
  // 0x5e48fb: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e48fd: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e4902: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4903: je 0x5e4952
  if ((fa==fb)) goto L_005e4952;
  // 0x5e4905: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4907: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e490c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e490e: call 0x46cd50
  esp-=4; W32(esp,0x5e4913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4913: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4916: mov byte ptr [0xbcc17b], 2
  W8((uint32_t)(0xbcc17bu),0x2u);
  // 0x5e491d: jmp 0x5e4952
  goto L_005e4952;
L_005e491f:;
  // 0x5e491f: movsx ecx, byte ptr [0xbcc1a1]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a1u)));
  // 0x5e4926: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e4927: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e4929: call 0x496780
  esp-=4; W32(esp,0x5e492eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e492e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e4930: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4932: call 0x5ff210
  esp-=4; W32(esp,0x5e4937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4937: mov byte ptr [0xbcc17b], 0
  W8((uint32_t)(0xbcc17bu),0x0u);
  // 0x5e493e: call 0x5f1b50
  esp-=4; W32(esp,0x5e4943u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4943: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4945: call 0x5f1b70
  esp-=4; W32(esp,0x5e494au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e494a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e494d: call 0x5f1b60
  esp-=4; W32(esp,0x5e4952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e4952:;
  // 0x5e4952: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e4957: call 0x5e3660
  esp-=4; W32(esp,0x5e495cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e495c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e495d: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4962: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x5e4967: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e4969: call 0x5e3130
  esp-=4; W32(esp,0x5e496eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e496e: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x5e4970: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e4972: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4977: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x5e497c: call 0x5e3130
  esp-=4; W32(esp,0x5e4981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4981: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4984: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4985: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e4986: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e49b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e49b0: cmp byte ptr [0xbcc178], 3
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e49b7: jne 0x5e4a27
  if ((fa!=fb)) goto L_005e4a27;
  // 0x5e49b9: push 0x4f
  { uint32_t v=0x4fu; esp-=4; W32(esp,v); }
  // 0x5e49bb: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e49c0: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e49c5: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x5e49ca: call 0x5e3130
  esp-=4; W32(esp,0x5e49cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e49cf: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e49d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e49d7: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e49d9: je 0x5e49e3
  if ((fa==fb)) goto L_005e49e3;
  // 0x5e49db: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e49dd: je 0x5e49e3
  if ((fa==fb)) goto L_005e49e3;
  // 0x5e49df: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e49e1: jne 0x5e4a02
  if ((fa!=fb)) goto L_005e4a02;
L_005e49e3:;
  // 0x5e49e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e49e5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e49ea: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e49ec: call 0x46cd50
  esp-=4; W32(esp,0x5e49f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e49f1: mov al, byte ptr [0xbcc1a2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a2u)))&0xffu);
  // 0x5e49f6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e49f9: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e49fb: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e49fd: mov byte ptr [0xbcc1a2], al
  W8((uint32_t)(0xbcc1a2u),(eax&0xffu));
L_005e4a02:;
  // 0x5e4a02: call 0x60cb00
  esp-=4; W32(esp,0x5e4a07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4a07: movsx edx, byte ptr [0xbcc1a2]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a2u)));
  // 0x5e4a0e: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e4a11: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4a13: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4a18: jne 0x5e4a1f
  if ((fa!=fb)) goto L_005e4a1f;
  // 0x5e4a1a: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4a1d: jmp 0x5e4a22
  goto L_005e4a22;
L_005e4a1f:;
  // 0x5e4a1f: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4a22:;
  // 0x5e4a22: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e4a27:;
  // 0x5e4a27: mov dl, byte ptr [0xbcc1a2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a2u)))&0xffu);
  // 0x5e4a2d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4a2f: cmp dl, 1
  { uint32_t a=(edx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4a32: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e4a35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4a36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4a37: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4a3c: add eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e4a3f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e4a41: call 0x5e3660
  esp-=4; W32(esp,0x5e4a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4a46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4a47: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4a4c: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x5e4a51: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e4a53: call 0x5e3130
  esp-=4; W32(esp,0x5e4a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4a58: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4a5d: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
  // 0x5e4a5f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e4a61: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e4a63: call 0x5e3130
  esp-=4; W32(esp,0x5e4a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4a68: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4a6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4a6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4a6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4a70: cmp byte ptr [0xbcc178], 4
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4a77: jne 0x5e4c42
  if ((fa!=fb)) goto L_005e4c42;
  // 0x5e4a7d: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e4a82: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4a84: jne 0x5e4ac9
  if ((fr!=0)) goto L_005e4ac9;
  // 0x5e4a86: push 0x51
  { uint32_t v=0x51u; esp-=4; W32(esp,v); }
  // 0x5e4a88: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4a8d: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4a92: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5e4a97: call 0x5e3130
  esp-=4; W32(esp,0x5e4a9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4a9c: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4aa1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4aa4: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4aa6: jne 0x5e4c42
  if ((fa!=fb)) goto L_005e4c42;
  // 0x5e4aac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4aae: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4ab3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e4ab5: call 0x46cd50
  esp-=4; W32(esp,0x5e4abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4aba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4abd: mov byte ptr [0xbcc17b], 1
  W8((uint32_t)(0xbcc17bu),0x1u);
  // 0x5e4ac4: jmp 0x5e4c42
  goto L_005e4c42;
L_005e4ac9:;
  // 0x5e4ac9: cmp byte ptr [0xbcc17c], 2
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4ad0: jne 0x5e4b0b
  if ((fa!=fb)) goto L_005e4b0b;
  // 0x5e4ad2: mov byte ptr [0xbcc17b], 0
  W8((uint32_t)(0xbcc17bu),0x0u);
  // 0x5e4ad9: call 0x60ca70
  esp-=4; W32(esp,0x5e4adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ca70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4ade: movsx ecx, byte ptr [0xbcc1a3]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a3u)));
  // 0x5e4ae5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e4ae8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4aea: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4aef: jne 0x5e4afe
  if ((fa!=fb)) goto L_005e4afe;
  // 0x5e4af1: and eax, 0xffffffef
  { uint32_t r=eax&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4af4: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e4af9: jmp 0x5e4bac
  goto L_005e4bac;
L_005e4afe:;
  // 0x5e4afe: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4b01: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
  // 0x5e4b06: jmp 0x5e4bac
  goto L_005e4bac;
L_005e4b0b:;
  // 0x5e4b0b: call 0x5e3040
  esp-=4; W32(esp,0x5e4b10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b10: call 0x600bc0
  esp-=4; W32(esp,0x5e4b15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e4b17: je 0x5e4b36
  if ((fr==0)) goto L_005e4b36;
  // 0x5e4b19: call 0x601a40
  esp-=4; W32(esp,0x5e4b1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00601a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b1e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4b1f: je 0x5e4b2d
  if (zf) goto L_005e4b2d;
  // 0x5e4b21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4b22: jne 0x5e4b36
  if (!zf) goto L_005e4b36;
  // 0x5e4b24: mov byte ptr [0xbcc17c], 5
  W8((uint32_t)(0xbcc17cu),0x5u);
  // 0x5e4b2b: jmp 0x5e4b3f
  goto L_005e4b3f;
L_005e4b2d:;
  // 0x5e4b2d: mov byte ptr [0xbcc17c], 6
  W8((uint32_t)(0xbcc17cu),0x6u);
  // 0x5e4b34: jmp 0x5e4b7a
  goto L_005e4b7a;
L_005e4b36:;
  // 0x5e4b36: cmp byte ptr [0xbcc17c], 5
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4b3d: jne 0x5e4b71
  if ((fa!=fb)) goto L_005e4b71;
L_005e4b3f:;
  // 0x5e4b3f: cmp byte ptr [0xbcc1a3], 7
  { uint32_t a=R8((uint32_t)(0xbcc1a3u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4b46: jge 0x5e4bac
  if (((int8_t)fa>=(int8_t)fb)) goto L_005e4bac;
  // 0x5e4b48: push 0x3f20d97c
  { uint32_t v=0x3f20d97cu; esp-=4; W32(esp,v); }
  // 0x5e4b4d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4b52: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4b54: call 0x46cd50
  esp-=4; W32(esp,0x5e4b59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b59: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e4b5e: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4b60: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e4b63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e4b64: mov byte ptr [0xbcc1a3], al
  W8((uint32_t)(0xbcc1a3u),(eax&0xffu));
  // 0x5e4b69: call 0x426da0
  esp-=4; W32(esp,0x5e4b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b6e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4b71:;
  // 0x5e4b71: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4b78: jne 0x5e4bac
  if ((fa!=fb)) goto L_005e4bac;
L_005e4b7a:;
  // 0x5e4b7a: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e4b7f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4b81: jle 0x5e4bac
  if (((fr==0||((fr>>7)&1u)))) goto L_005e4bac;
  // 0x5e4b83: push 0xbf20d97c
  { uint32_t v=0xbf20d97cu; esp-=4; W32(esp,v); }
  // 0x5e4b88: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4b8d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4b8f: call 0x46cd50
  esp-=4; W32(esp,0x5e4b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4b94: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e4b99: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4b9b: mov byte ptr [0xbcc1a3], al
  W8((uint32_t)(0xbcc1a3u),(eax&0xffu));
  // 0x5e4ba0: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x5e4ba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e4ba4: call 0x426da0
  esp-=4; W32(esp,0x5e4ba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00426da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4ba9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4bac:;
  // 0x5e4bac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e4bae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4bb0: push 0x5e38b0
  { uint32_t v=0x5e38b0u; esp-=4; W32(esp,v); }
  // 0x5e4bb5: call 0x4de180
  esp-=4; W32(esp,0x5e4bbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4bba: mov al, byte ptr [0xbcc1a3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a3u)))&0xffu);
  // 0x5e4bbf: cmp al, 7
  { uint32_t a=(eax&0xffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4bc1: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e4bc4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e4bc6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4bc8: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e4bcb: push 0xbcc170
  { uint32_t v=0xbcc170u; esp-=4; W32(esp,v); }
  // 0x5e4bd0: push 0x5e3be0
  { uint32_t v=0x5e3be0u; esp-=4; W32(esp,v); }
  // 0x5e4bd5: mov word ptr [0xbcc170], 0x53
  W16((uint32_t)(0xbcc170u),0x53u);
  // 0x5e4bde: mov word ptr [0xbcc172], 0xfb90
  W16((uint32_t)(0xbcc172u),0xfb90u);
  // 0x5e4be7: mov byte ptr [0xbcc174], cl
  W8((uint32_t)(0xbcc174u),(ecx&0xffu));
  // 0x5e4bed: mov byte ptr [0xbcc175], dl
  W8((uint32_t)(0xbcc175u),(edx&0xffu));
  // 0x5e4bf3: call 0x4de180
  esp-=4; W32(esp,0x5e4bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4bf8: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x5e4bfa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4bff: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4c04: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5e4c09: call 0x5e3130
  esp-=4; W32(esp,0x5e4c0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c0e: movsx eax, byte ptr [0xbcc1a3]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a3u)));
  // 0x5e4c15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e4c16: push 0x697c98
  { uint32_t v=0x697c98u; esp-=4; W32(esp,v); }
  // 0x5e4c1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4c1d: call 0x496900
  esp-=4; W32(esp,0x5e4c22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c22: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x5e4c24: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4c29: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e4c2e: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5e4c33: call 0x5e3130
  esp-=4; W32(esp,0x5e4c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c38: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e4c3a: call 0x60b360
  esp-=4; W32(esp,0x5e4c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c3f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4c42:;
  // 0x5e4c42: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4c47: call 0x5e3660
  esp-=4; W32(esp,0x5e4c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c4c: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x5e4c4e: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e4c53: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5e4c58: call 0x5e3130
  esp-=4; W32(esp,0x5e4c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c5d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e4c5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4c60: cmp byte ptr [0xbcc178], 5
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4c67: jne 0x5e4d0c
  if ((fa!=fb)) goto L_005e4d0c;
  // 0x5e4c6d: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4c72: push 0x59
  { uint32_t v=0x59u; esp-=4; W32(esp,v); }
  // 0x5e4c74: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4c79: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5e4c7b: call 0x5e3130
  esp-=4; W32(esp,0x5e4c80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c80: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4c85: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4c88: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4c8a: je 0x5e4c90
  if ((fa==fb)) goto L_005e4c90;
  // 0x5e4c8c: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4c8e: jne 0x5e4cb8
  if ((fa!=fb)) goto L_005e4cb8;
L_005e4c90:;
  // 0x5e4c90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4c92: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4c97: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4c99: call 0x46cd50
  esp-=4; W32(esp,0x5e4c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4c9e: mov al, byte ptr [0xbcc1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a4u)))&0xffu);
  // 0x5e4ca3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4ca6: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4ca8: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4caa: mov byte ptr [0xbcc1a4], al
  W8((uint32_t)(0xbcc1a4u),(eax&0xffu));
  // 0x5e4caf: jle 0x5e4cb8
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e4cb8;
  // 0x5e4cb1: mov byte ptr [0xbcc1a4], 0
  W8((uint32_t)(0xbcc1a4u),0x0u);
L_005e4cb8:;
  // 0x5e4cb8: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4cbf: jne 0x5e4ce7
  if ((fa!=fb)) goto L_005e4ce7;
  // 0x5e4cc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4cc3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4cc8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4cca: call 0x46cd50
  esp-=4; W32(esp,0x5e4ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4ccf: mov al, byte ptr [0xbcc1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a4u)))&0xffu);
  // 0x5e4cd4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4cd7: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4cd9: mov byte ptr [0xbcc1a4], al
  W8((uint32_t)(0xbcc1a4u),(eax&0xffu));
  // 0x5e4cde: jns 0x5e4ce7
  if (!sf) goto L_005e4ce7;
  // 0x5e4ce0: mov byte ptr [0xbcc1a4], 3
  W8((uint32_t)(0xbcc1a4u),0x3u);
L_005e4ce7:;
  // 0x5e4ce7: call 0x60cbb0
  esp-=4; W32(esp,0x5e4cecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cbb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4cec: movsx ecx, byte ptr [0xbcc1a4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a4u)));
  // 0x5e4cf3: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e4cf6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4cf8: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4cfd: jne 0x5e4d04
  if ((fa!=fb)) goto L_005e4d04;
  // 0x5e4cff: and eax, 0xffffffdf
  { uint32_t r=eax&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4d02: jmp 0x5e4d07
  goto L_005e4d07;
L_005e4d04:;
  // 0x5e4d04: or eax, 0x20
  { uint32_t r=eax|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4d07:;
  // 0x5e4d07: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e4d0c:;
  // 0x5e4d0c: movsx eax, byte ptr [0xbcc1a4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a4u)));
  // 0x5e4d13: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4d14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4d15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4d16: je 0x5e4d33
  if (zf) goto L_005e4d33;
  // 0x5e4d18: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4d19: je 0x5e4d2c
  if (zf) goto L_005e4d2c;
  // 0x5e4d1b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4d1c: je 0x5e4d25
  if (zf) goto L_005e4d25;
  // 0x5e4d1e: mov edi, 0x28
  edi=(uint32_t)(0x28u);
  // 0x5e4d23: jmp 0x5e4d38
  goto L_005e4d38;
L_005e4d25:;
  // 0x5e4d25: mov edi, 0x5b
  edi=(uint32_t)(0x5bu);
  // 0x5e4d2a: jmp 0x5e4d38
  goto L_005e4d38;
L_005e4d2c:;
  // 0x5e4d2c: mov edi, 0x2c
  edi=(uint32_t)(0x2cu);
  // 0x5e4d31: jmp 0x5e4d38
  goto L_005e4d38;
L_005e4d33:;
  // 0x5e4d33: mov edi, 0x5a
  edi=(uint32_t)(0x5au);
L_005e4d38:;
  // 0x5e4d38: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4d3d: call 0x5e3660
  esp-=4; W32(esp,0x5e4d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4d42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4d43: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4d48: mov edx, 5
  edx=(uint32_t)(0x5u);
  // 0x5e4d4d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e4d4f: call 0x5e3130
  esp-=4; W32(esp,0x5e4d54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4d54: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x5e4d56: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e4d58: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4d5d: mov edx, 5
  edx=(uint32_t)(0x5u);
  // 0x5e4d62: call 0x5e3130
  esp-=4; W32(esp,0x5e4d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4d67: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4d6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4d6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4d6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4d70: cmp byte ptr [0xbcc178], 6
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4d77: jne 0x5e4e02
  if ((fa!=fb)) goto L_005e4e02;
  // 0x5e4d7d: push 0x5d
  { uint32_t v=0x5du; esp-=4; W32(esp,v); }
  // 0x5e4d7f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4d84: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4d89: mov edx, 6
  edx=(uint32_t)(0x6u);
  // 0x5e4d8e: call 0x5e3130
  esp-=4; W32(esp,0x5e4d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4d93: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4d98: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4d9b: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4d9d: je 0x5e4da7
  if ((fa==fb)) goto L_005e4da7;
  // 0x5e4d9f: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4da1: je 0x5e4da7
  if ((fa==fb)) goto L_005e4da7;
  // 0x5e4da3: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4da5: jne 0x5e4ddd
  if ((fa!=fb)) goto L_005e4ddd;
L_005e4da7:;
  // 0x5e4da7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4da9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4dae: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4db0: call 0x46cd50
  esp-=4; W32(esp,0x5e4db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4db5: mov al, byte ptr [0xbcc1a5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a5u)))&0xffu);
  // 0x5e4dba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4dbd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4dbf: jne 0x5e4dcc
  if ((fr!=0)) goto L_005e4dcc;
  // 0x5e4dc1: mov byte ptr [0xbcc1a5], 2
  W8((uint32_t)(0xbcc1a5u),0x2u);
  // 0x5e4dc8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e4dca: jmp 0x5e4dd5
  goto L_005e4dd5;
L_005e4dcc:;
  // 0x5e4dcc: mov byte ptr [0xbcc1a5], 0
  W8((uint32_t)(0xbcc1a5u),0x0u);
  // 0x5e4dd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_005e4dd5:;
  // 0x5e4dd5: call 0x46baa0
  esp-=4; W32(esp,0x5e4ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4dda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e4ddd:;
  // 0x5e4ddd: call 0x60cbf0
  esp-=4; W32(esp,0x5e4de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cbf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4de2: movsx ecx, byte ptr [0xbcc1a5]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a5u)));
  // 0x5e4de9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e4dec: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4dee: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4df3: jne 0x5e4dfa
  if ((fa!=fb)) goto L_005e4dfa;
  // 0x5e4df5: and eax, 0xffffffbf
  { uint32_t r=eax&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4df8: jmp 0x5e4dfd
  goto L_005e4dfd;
L_005e4dfa:;
  // 0x5e4dfa: or eax, 0x40
  { uint32_t r=eax|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4dfd:;
  // 0x5e4dfd: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e4e02:;
  // 0x5e4e02: mov al, byte ptr [0xbcc1a5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a5u)))&0xffu);
  // 0x5e4e07: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5e4e09: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4e0b: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e4e0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4e0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4e10: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x5e4e15: add edx, 0x5e
  { uint32_t a=edx, b=0x5eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e4e18: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5e4e1a: call 0x5e3660
  esp-=4; W32(esp,0x5e4e1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4e1f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4e20: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4e25: mov edx, 6
  edx=(uint32_t)(0x6u);
  // 0x5e4e2a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e4e2c: call 0x5e3130
  esp-=4; W32(esp,0x5e4e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4e31: push 0x5c
  { uint32_t v=0x5cu; esp-=4; W32(esp,v); }
  // 0x5e4e33: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e4e35: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4e3a: mov edx, 6
  edx=(uint32_t)(0x6u);
  // 0x5e4e3f: call 0x5e3130
  esp-=4; W32(esp,0x5e4e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4e44: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4e47: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4e48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4e49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4e50: cmp byte ptr [0xbcc178], 9
  { uint32_t a=R8((uint32_t)(0xbcc178u)), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4e57: jne 0x5e4ecb
  if ((fa!=fb)) goto L_005e4ecb;
  // 0x5e4e59: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x5e4e5b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4e60: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4e65: mov edx, 9
  edx=(uint32_t)(0x9u);
  // 0x5e4e6a: call 0x5e3130
  esp-=4; W32(esp,0x5e4e6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4e6f: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4e74: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4e77: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4e79: je 0x5e4e83
  if ((fa==fb)) goto L_005e4e83;
  // 0x5e4e7b: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4e7d: je 0x5e4e83
  if ((fa==fb)) goto L_005e4e83;
  // 0x5e4e7f: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4e81: jne 0x5e4ea2
  if ((fa!=fb)) goto L_005e4ea2;
L_005e4e83:;
  // 0x5e4e83: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4e85: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4e8a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4e8c: call 0x46cd50
  esp-=4; W32(esp,0x5e4e91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4e91: mov al, byte ptr [0xbcc1a8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a8u)))&0xffu);
  // 0x5e4e96: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4e99: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4e9b: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e4e9d: mov byte ptr [0xbcc1a8], al
  W8((uint32_t)(0xbcc1a8u),(eax&0xffu));
L_005e4ea2:;
  // 0x5e4ea2: call 0x60cc90
  esp-=4; W32(esp,0x5e4ea7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4ea7: movsx edx, byte ptr [0xbcc1a8]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1a8u)));
  // 0x5e4eae: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5e4eb1: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4eb3: mov eax, dword ptr [0xbcc1dc]
  eax=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e4eb8: jne 0x5e4ec1
  if ((fa!=fb)) goto L_005e4ec1;
  // 0x5e4eba: and eax, 0xfffffdff
  { uint32_t r=eax&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4ebf: jmp 0x5e4ec6
  goto L_005e4ec6;
L_005e4ec1:;
  // 0x5e4ec1: or eax, 0x200
  { uint32_t r=eax|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4ec6:;
  // 0x5e4ec6: mov dword ptr [0xbcc1dc], eax
  W32((uint32_t)(0xbcc1dcu),eax);
L_005e4ecb:;
  // 0x5e4ecb: mov dl, byte ptr [0xbcc1a8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1a8u)))&0xffu);
  // 0x5e4ed1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4ed3: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4ed5: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5e4ed8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4ed9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4eda: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5e4edf: add eax, 0x66
  { uint32_t a=eax, b=0x66u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e4ee2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e4ee4: call 0x5e3660
  esp-=4; W32(esp,0x5e4ee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4ee9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e4eea: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e4eef: mov edx, 9
  edx=(uint32_t)(0x9u);
  // 0x5e4ef4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e4ef6: call 0x5e3130
  esp-=4; W32(esp,0x5e4efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4efb: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x5e4efd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e4eff: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e4f04: mov edx, 9
  edx=(uint32_t)(0x9u);
  // 0x5e4f09: call 0x5e3130
  esp-=4; W32(esp,0x5e4f0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4f0e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4f11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e4f12: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4f13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4f20: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e4f21: movsx ecx, byte ptr [0xbcc178]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc178u)));
  // 0x5e4f28: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4f2a: cmp ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4f2d: jle 0x5e4f36
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e4f36;
  // 0x5e4f2f: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4f32: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e4f35: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e4f36:;
  // 0x5e4f36: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e4f39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4f3a: je 0x5e4f50
  if ((fa==fb)) goto L_005e4f50;
  // 0x5e4f3c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4f3d: je 0x5e4f49
  if (zf) goto L_005e4f49;
  // 0x5e4f3f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e4f40: jne 0x5e4f57
  if (!zf) goto L_005e4f57;
  // 0x5e4f42: mov esi, 0x1c
  esi=(uint32_t)(0x1cu);
  // 0x5e4f47: jmp 0x5e4f5b
  goto L_005e4f5b;
L_005e4f49:;
  // 0x5e4f49: mov esi, 0x15
  esi=(uint32_t)(0x15u);
  // 0x5e4f4e: jmp 0x5e4f5b
  goto L_005e4f5b;
L_005e4f50:;
  // 0x5e4f50: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x5e4f55: jmp 0x5e4f5b
  goto L_005e4f5b;
L_005e4f57:;
  // 0x5e4f57: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_005e4f5b:;
  // 0x5e4f5b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4f5d: jne 0x5e4f9f
  if ((fa!=fb)) goto L_005e4f9f;
  // 0x5e4f5f: mov al, byte ptr [0xbcc17a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17au)))&0xffu);
  // 0x5e4f64: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e4f66: jne 0x5e4f9f
  if ((fr!=0)) goto L_005e4f9f;
  // 0x5e4f68: push 0x69
  { uint32_t v=0x69u; esp-=4; W32(esp,v); }
  // 0x5e4f6a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4f6f: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4f74: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e4f76: call 0x5e3130
  esp-=4; W32(esp,0x5e4f7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4f7b: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4f80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4f83: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4f85: jne 0x5e4f9f
  if ((fa!=fb)) goto L_005e4f9f;
  // 0x5e4f87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4f89: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4f8e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e4f90: call 0x46cd50
  esp-=4; W32(esp,0x5e4f95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4f95: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4f98: mov byte ptr [0xbcc17b], 3
  W8((uint32_t)(0xbcc17bu),0x3u);
L_005e4f9f:;
  // 0x5e4f9f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5e4fa1: call 0x5e3660
  esp-=4; W32(esp,0x5e4fa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4fa6: push 0x68
  { uint32_t v=0x68u; esp-=4; W32(esp,v); }
  // 0x5e4fa8: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x5e4fad: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5e4faf: call 0x5e3130
  esp-=4; W32(esp,0x5e4fb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4fb4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4fb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e4fb8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e4fb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e4fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e4fc0: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e4fc5: mov edx, 0xb
  edx=(uint32_t)(0xbu);
  // 0x5e4fca: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4fcc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e4fcd: jne 0x5e5080
  if ((fa!=fb)) goto L_005e5080;
  // 0x5e4fd3: push 0x6b
  { uint32_t v=0x6bu; esp-=4; W32(esp,v); }
  // 0x5e4fd5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e4fda: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e4fdf: call 0x5e3130
  esp-=4; W32(esp,0x5e4fe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e4fe4: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e4fe9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e4fec: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4fee: je 0x5e4ff4
  if ((fa==fb)) goto L_005e4ff4;
  // 0x5e4ff0: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e4ff2: jne 0x5e501c
  if ((fa!=fb)) goto L_005e501c;
L_005e4ff4:;
  // 0x5e4ff4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e4ff6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e4ffb: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e4ffd: call 0x46cd50
  esp-=4; W32(esp,0x5e5002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5002: mov al, byte ptr [0xbcc1aa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aau)))&0xffu);
  // 0x5e5007: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e500a: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e500c: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e500e: mov byte ptr [0xbcc1aa], al
  W8((uint32_t)(0xbcc1aau),(eax&0xffu));
  // 0x5e5013: jle 0x5e501c
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e501c;
  // 0x5e5015: mov byte ptr [0xbcc1aa], 0
  W8((uint32_t)(0xbcc1aau),0x0u);
L_005e501c:;
  // 0x5e501c: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5023: jne 0x5e504b
  if ((fa!=fb)) goto L_005e504b;
  // 0x5e5025: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5027: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e502c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e502e: call 0x46cd50
  esp-=4; W32(esp,0x5e5033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5033: mov al, byte ptr [0xbcc1aa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1aau)))&0xffu);
  // 0x5e5038: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e503b: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e503d: mov byte ptr [0xbcc1aa], al
  W8((uint32_t)(0xbcc1aau),(eax&0xffu));
  // 0x5e5042: jns 0x5e504b
  if (!sf) goto L_005e504b;
  // 0x5e5044: mov byte ptr [0xbcc1aa], 3
  W8((uint32_t)(0xbcc1aau),0x3u);
L_005e504b:;
  // 0x5e504b: call 0x60cc30
  esp-=4; W32(esp,0x5e5050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5050: movsx ecx, byte ptr [0xbcc1aa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1aau)));
  // 0x5e5057: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e505d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e5060: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5062: jne 0x5e5072
  if ((fa!=fb)) goto L_005e5072;
  // 0x5e5064: and esi, 0xfffff7ff
  { uint32_t r=esi&0xfffff7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e506a: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e5070: jmp 0x5e5086
  goto L_005e5086;
L_005e5072:;
  // 0x5e5072: or esi, 0x800
  { uint32_t r=esi|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5078: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e507e: jmp 0x5e5086
  goto L_005e5086;
L_005e5080:;
  // 0x5e5080: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e5086:;
  // 0x5e5086: movsx eax, byte ptr [0xbcc1aa]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1aau)));
  // 0x5e508d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e508e: je 0x5e50ab
  if (zf) goto L_005e50ab;
  // 0x5e5090: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5091: je 0x5e50a4
  if (zf) goto L_005e50a4;
  // 0x5e5093: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e5094: je 0x5e509d
  if (zf) goto L_005e509d;
  // 0x5e5096: mov ecx, 0x6c
  ecx=(uint32_t)(0x6cu);
  // 0x5e509b: jmp 0x5e50b0
  goto L_005e50b0;
L_005e509d:;
  // 0x5e509d: mov ecx, 0x6f
  ecx=(uint32_t)(0x6fu);
  // 0x5e50a2: jmp 0x5e50b0
  goto L_005e50b0;
L_005e50a4:;
  // 0x5e50a4: mov ecx, 0x6e
  ecx=(uint32_t)(0x6eu);
  // 0x5e50a9: jmp 0x5e50b0
  goto L_005e50b0;
L_005e50ab:;
  // 0x5e50ab: mov ecx, 0x6d
  ecx=(uint32_t)(0x6du);
L_005e50b0:;
  // 0x5e50b0: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e50b6: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e50b9: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e50bc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e50bd: jg 0x5e50c3
  if (((int32_t)fa>(int32_t)fb)) goto L_005e50c3;
  // 0x5e50bf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e50c1: jmp 0x5e50ce
  goto L_005e50ce;
L_005e50c3:;
  // 0x5e50c3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e50c5: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e50c8: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e50cb: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e50cc: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e50ce:;
  // 0x5e50ce: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e50d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e50d6: je 0x5e5103
  if ((fa==fb)) goto L_005e5103;
  // 0x5e50d8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e50db: jne 0x5e5103
  if ((fa!=fb)) goto L_005e5103;
  // 0x5e50dd: cmp dl, 0xb
  { uint32_t a=(edx&0xffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e50e0: jne 0x5e50e9
  if ((fa!=fb)) goto L_005e50e9;
  // 0x5e50e2: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e50e7: jmp 0x5e5105
  goto L_005e5105;
L_005e50e9:;
  // 0x5e50e9: mov al, byte ptr [0xbcc18d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc18du)))&0xffu);
  // 0x5e50ee: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e50f0: je 0x5e5103
  if ((fr==0)) goto L_005e5103;
  // 0x5e50f2: and esi, 0x800
  { uint32_t r=esi&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e50f8: or esi, 0x400
  { uint32_t r=esi|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e50fe: shr esi, 0xa
  { uint32_t n=0xau, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e5101: jmp 0x5e5105
  goto L_005e5105;
L_005e5103:;
  // 0x5e5103: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e5105:;
  // 0x5e5105: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5106: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5108: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e510d: mov edx, 0xb
  edx=(uint32_t)(0xbu);
  // 0x5e5112: call 0x5e3130
  esp-=4; W32(esp,0x5e5117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5117: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x5e5119: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e511b: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e5120: mov edx, 0xb
  edx=(uint32_t)(0xbu);
  // 0x5e5125: call 0x5e3130
  esp-=4; W32(esp,0x5e512au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e512a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e512d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e512e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e5130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e5130: mov al, byte ptr [0xbcc178]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5135: mov edx, 0xc
  edx=(uint32_t)(0xcu);
  // 0x5e513a: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e513c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e513d: jne 0x5e51f0
  if ((fa!=fb)) goto L_005e51f0;
  // 0x5e5143: push 0x7e
  { uint32_t v=0x7eu; esp-=4; W32(esp,v); }
  // 0x5e5145: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e514a: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5e514f: call 0x5e3130
  esp-=4; W32(esp,0x5e5154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5154: mov al, byte ptr [0xbcc17c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc17cu)))&0xffu);
  // 0x5e5159: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e515c: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e515e: je 0x5e5164
  if ((fa==fb)) goto L_005e5164;
  // 0x5e5160: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5162: jne 0x5e518c
  if ((fa!=fb)) goto L_005e518c;
L_005e5164:;
  // 0x5e5164: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5166: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e516b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e516d: call 0x46cd50
  esp-=4; W32(esp,0x5e5172u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5172: mov al, byte ptr [0xbcc1ab]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1abu)))&0xffu);
  // 0x5e5177: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e517a: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e517c: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e517e: mov byte ptr [0xbcc1ab], al
  W8((uint32_t)(0xbcc1abu),(eax&0xffu));
  // 0x5e5183: jle 0x5e518c
  if (((int8_t)fa<=(int8_t)fb)) goto L_005e518c;
  // 0x5e5185: mov byte ptr [0xbcc1ab], 0
  W8((uint32_t)(0xbcc1abu),0x0u);
L_005e518c:;
  // 0x5e518c: cmp byte ptr [0xbcc17c], 6
  { uint32_t a=R8((uint32_t)(0xbcc17cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5193: jne 0x5e51bb
  if ((fa!=fb)) goto L_005e51bb;
  // 0x5e5195: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e5197: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e519c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e519e: call 0x46cd50
  esp-=4; W32(esp,0x5e51a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e51a3: mov al, byte ptr [0xbcc1ab]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc1abu)))&0xffu);
  // 0x5e51a8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e51ab: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e51ad: mov byte ptr [0xbcc1ab], al
  W8((uint32_t)(0xbcc1abu),(eax&0xffu));
  // 0x5e51b2: jns 0x5e51bb
  if (!sf) goto L_005e51bb;
  // 0x5e51b4: mov byte ptr [0xbcc1ab], 2
  W8((uint32_t)(0xbcc1abu),0x2u);
L_005e51bb:;
  // 0x5e51bb: call 0x60cc50
  esp-=4; W32(esp,0x5e51c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e51c0: movsx ecx, byte ptr [0xbcc1ab]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1abu)));
  // 0x5e51c7: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
  // 0x5e51cd: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5e51d0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e51d2: jne 0x5e51e2
  if ((fa!=fb)) goto L_005e51e2;
  // 0x5e51d4: and esi, 0xffffefff
  { uint32_t r=esi&0xffffefffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e51da: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e51e0: jmp 0x5e51f6
  goto L_005e51f6;
L_005e51e2:;
  // 0x5e51e2: or esi, 0x1000
  { uint32_t r=esi|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e51e8: mov dword ptr [0xbcc1dc], esi
  W32((uint32_t)(0xbcc1dcu),esi);
  // 0x5e51ee: jmp 0x5e51f6
  goto L_005e51f6;
L_005e51f0:;
  // 0x5e51f0: mov esi, dword ptr [0xbcc1dc]
  esi=(uint32_t)(R32((uint32_t)(0xbcc1dcu)));
L_005e51f6:;
  // 0x5e51f6: movsx eax, byte ptr [0xbcc1ab]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc1abu)));
  // 0x5e51fd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5200: je 0x5e5215
  if ((fa==fb)) goto L_005e5215;
  // 0x5e5202: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e5205: je 0x5e520e
  if ((fa==fb)) goto L_005e520e;
  // 0x5e5207: mov ecx, 0x2c
  ecx=(uint32_t)(0x2cu);
  // 0x5e520c: jmp 0x5e521a
  goto L_005e521a;
L_005e520e:;
  // 0x5e520e: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x5e5213: jmp 0x5e521a
  goto L_005e521a;
L_005e5215:;
  // 0x5e5215: mov ecx, 0x7f
  ecx=(uint32_t)(0x7fu);
L_005e521a:;
  // 0x5e521a: mov dl, byte ptr [0xbcc178]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc178u)))&0xffu);
  // 0x5e5220: movsx eax, dl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5e5223: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5226: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e5227: jg 0x5e522d
  if (((int32_t)fa>(int32_t)fb)) goto L_005e522d;
  // 0x5e5229: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e522b: jmp 0x5e5238
  goto L_005e5238;
L_005e522d:;
  // 0x5e522d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e522f: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5232: setg bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x5e5235: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e5236: mov eax, ebx
  eax=(uint32_t)(ebx);
L_005e5238:;
  // 0x5e5238: cmp byte ptr [0xbcc17a], 1
  { uint32_t a=R8((uint32_t)(0xbcc17au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e523f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e5240: je 0x5e526d
  if ((fa==fb)) goto L_005e526d;
  // 0x5e5242: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e5245: jne 0x5e526d
  if ((fa!=fb)) goto L_005e526d;
  // 0x5e5247: cmp dl, 0xc
  { uint32_t a=(edx&0xffu), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e524a: jne 0x5e5253
  if ((fa!=fb)) goto L_005e5253;
  // 0x5e524c: mov esi, 5
  esi=(uint32_t)(0x5u);
  // 0x5e5251: jmp 0x5e526f
  goto L_005e526f;
L_005e5253:;
  // 0x5e5253: mov al, byte ptr [0xbcc18e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc18eu)))&0xffu);
  // 0x5e5258: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e525a: je 0x5e526d
  if ((fr==0)) goto L_005e526d;
  // 0x5e525c: and esi, 0x1000
  { uint32_t r=esi&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5262: or esi, 0x800
  { uint32_t r=esi|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e5268: shr esi, 0xb
  { uint32_t n=0xbu, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5e526b: jmp 0x5e526f
  goto L_005e526f;
L_005e526d:;
  // 0x5e526d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005e526f:;
  // 0x5e526f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e5270: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5272: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5e5277: mov edx, 0xc
  edx=(uint32_t)(0xcu);
  // 0x5e527c: call 0x5e3130
  esp-=4; W32(esp,0x5e5281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5281: push 0x7d
  { uint32_t v=0x7du; esp-=4; W32(esp,v); }
  // 0x5e5283: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e5285: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5e528a: mov edx, 0xc
  edx=(uint32_t)(0xcu);
  // 0x5e528f: call 0x5e3130
  esp-=4; W32(esp,0x5e5294u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e3130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e5294: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e5297: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e5298: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
