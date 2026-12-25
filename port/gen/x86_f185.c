#include "x86rt.h"
#include "x86_funcs.h"

void F_006679d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6679d4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6679d6: push 0x6a49b8
  { uint32_t v=0x6a49b8u; esp-=4; W32(esp,v); }
  // 0x6679db: call 0x6695c0
  esp-=4; W32(esp,0x6679e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6679e0: call 0x667a7f
  esp-=4; W32(esp,0x6679e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6679e5: cmp dword ptr [eax + 0x6c], 0
  { uint32_t a=R32((uint32_t)(eax+0x6cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6679e9: je 0x667a04
  if ((fa==fb)) goto L_00667a04;
  // 0x6679eb: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6679ef: call 0x667a7f
  esp-=4; W32(esp,0x6679f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6679f4: call dword ptr [eax + 0x6c]
  { uint32_t t=R32((uint32_t)(eax+0x6cu)); esp-=4; W32(esp,0x6679f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6679f7: jmp 0x667a00
  goto L_00667a00;
L_00667a00:;
  // 0x667a00: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00667a04:;
  // 0x667a04: jmp 0x6731a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731a0(c); return;
}

void F_006679f9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6679f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6679fb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6679fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006679fd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6679fd: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x667a00: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667a04: jmp 0x6731a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731a0(c); return;
}

void F_00667a21(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a21: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x667a23: push 0x6a49c8
  { uint32_t v=0x6a49c8u; esp-=4; W32(esp,v); }
  // 0x667a28: call 0x6695c0
  esp-=4; W32(esp,0x667a2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667a2d: mov eax, dword ptr [0x7296b4]
  eax=(uint32_t)(R32((uint32_t)(0x7296b4u)));
  // 0x667a32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667a34: je 0x667a49
  if ((fr==0)) goto L_00667a49;
  // 0x667a36: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667a3a: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x667a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x667a3c: jmp 0x667a45
  goto L_00667a45;
L_00667a45:;
  // 0x667a45: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00667a49:;
  // 0x667a49: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_00667a3e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667a40: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667a41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667a42(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a42: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x667a45: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667a49: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_00667a4e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a4e: call 0x667f04
  esp-=4; W32(esp,0x667a53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667a53: mov eax, dword ptr [0x7296b8]
  eax=(uint32_t)(R32((uint32_t)(0x7296b8u)));
  // 0x667a58: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667a5b: je 0x667a6b
  if ((fa==fb)) goto L_00667a6b;
  // 0x667a5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667a5e: call dword ptr [0x68a268]
  esp-=4; W32(esp,0x667a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsFree(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667a64: or dword ptr [0x7296b8], 0xffffffff
  { uint32_t r=R32((uint32_t)(0x7296b8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7296b8u),r); }
L_00667a6b:;
  // 0x667a6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667a6c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a6c: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667a70: mov dword ptr [eax + 0x54], 0x729890
  W32((uint32_t)(eax+0x54u),0x729890u);
  // 0x667a77: mov dword ptr [eax + 0x14], 1
  W32((uint32_t)(eax+0x14u),0x1u);
  // 0x667a7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667a7f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667a7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667a80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667a81: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x667a87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667a87: push dword ptr [0x7296b8]
  { uint32_t v=R32((uint32_t)(0x7296b8u)); esp-=4; W32(esp,v); }
  // 0x667a8d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x667a8f: call dword ptr [0x68a258]
  esp-=4; W32(esp,0x667a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsGetValue(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667a95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x667a97: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667a99: jne 0x667ae4
  if ((fr!=0)) goto L_00667ae4;
  // 0x667a9b: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x667aa0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x667aa2: call 0x663daf
  esp-=4; W32(esp,0x667aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667aa7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x667aa9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667aab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667aac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667aad: je 0x667adc
  if ((fr==0)) goto L_00667adc;
  // 0x667aaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667ab0: push dword ptr [0x7296b8]
  { uint32_t v=R32((uint32_t)(0x7296b8u)); esp-=4; W32(esp,v); }
  // 0x667ab6: call dword ptr [0x68a254]
  esp-=4; W32(esp,0x667abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsSetValue(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667abc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667abe: je 0x667adc
  if ((fr==0)) goto L_00667adc;
  // 0x667ac0: mov dword ptr [esi + 0x54], 0x729890
  W32((uint32_t)(esi+0x54u),0x729890u);
  // 0x667ac7: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x667ace: call dword ptr [0x68a150]
  esp-=4; W32(esp,0x667ad4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThreadId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667ad4: or dword ptr [esi + 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x667ad8: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x667ada: jmp 0x667ae4
  goto L_00667ae4;
L_00667adc:;
  // 0x667adc: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x667ade: call 0x6629cf
  esp-=4; W32(esp,0x667ae3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006629cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667ae3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667ae4:;
  // 0x667ae4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667ae5: call dword ptr [0x68a18c]
  esp-=4; W32(esp,0x667aebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667aeb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x667aed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667aee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x667aef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667af0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x667af2: push 0x6a49d8
  { uint32_t v=0x6a49d8u; esp-=4; W32(esp,v); }
  // 0x667af7: call 0x6695c0
  esp-=4; W32(esp,0x667afcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667afc: mov eax, dword ptr [0x7296b8]
  eax=(uint32_t)(R32((uint32_t)(0x7296b8u)));
  // 0x667b01: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667b04: je 0x667c3d
  if ((fa==fb)) goto L_00667c3d;
  // 0x667b0a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667b0d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b0f: jne 0x667b25
  if ((fr!=0)) goto L_00667b25;
  // 0x667b11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b12: call dword ptr [0x68a258]
  esp-=4; W32(esp,0x667b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsGetValue(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b18: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x667b1a: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x667b1d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b1f: je 0x667c2f
  if ((fr==0)) goto L_00667c2f;
L_00667b25:;
  // 0x667b25: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x667b28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b2a: je 0x667b33
  if ((fr==0)) goto L_00667b33;
  // 0x667b2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b2d: call 0x662832
  esp-=4; W32(esp,0x667b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b32: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b33:;
  // 0x667b33: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x667b36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b38: je 0x667b41
  if ((fr==0)) goto L_00667b41;
  // 0x667b3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b3b: call 0x662832
  esp-=4; W32(esp,0x667b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b41:;
  // 0x667b41: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x667b44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b46: je 0x667b4f
  if ((fr==0)) goto L_00667b4f;
  // 0x667b48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b49: call 0x662832
  esp-=4; W32(esp,0x667b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b4e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b4f:;
  // 0x667b4f: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x667b52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b54: je 0x667b5d
  if ((fr==0)) goto L_00667b5d;
  // 0x667b56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b57: call 0x662832
  esp-=4; W32(esp,0x667b5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b5c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b5d:;
  // 0x667b5d: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x667b60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b62: je 0x667b6b
  if ((fr==0)) goto L_00667b6b;
  // 0x667b64: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b65: call 0x662832
  esp-=4; W32(esp,0x667b6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b6b:;
  // 0x667b6b: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x667b6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b70: je 0x667b79
  if ((fr==0)) goto L_00667b79;
  // 0x667b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b73: call 0x662832
  esp-=4; W32(esp,0x667b78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b78: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b79:;
  // 0x667b79: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x667b7c: cmp eax, 0x729890
  { uint32_t a=eax, b=0x729890u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667b81: je 0x667b8a
  if ((fa==fb)) goto L_00667b8a;
  // 0x667b83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667b84: call 0x662832
  esp-=4; W32(esp,0x667b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b89: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667b8a:;
  // 0x667b8a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x667b8c: call 0x668005
  esp-=4; W32(esp,0x667b91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667b91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667b92: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667b96: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x667b99: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x667b9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667b9e: je 0x667bb3
  if ((fr==0)) goto L_00667bb3;
  // 0x667ba0: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x667ba2: jne 0x667bb3
  if (!zf) goto L_00667bb3;
  // 0x667ba4: cmp eax, dword ptr [0x71788ec]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667baa: je 0x667bb3
  if ((fa==fb)) goto L_00667bb3;
  // 0x667bac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667bad: call 0x662832
  esp-=4; W32(esp,0x667bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667bb2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667bb3:;
  // 0x667bb3: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667bb7: call 0x667c46
  esp-=4; W32(esp,0x667bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667c46(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667bbc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x667bbe: call 0x668005
  esp-=4; W32(esp,0x667bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667bc3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667bc4: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x667bcb: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x667bce: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x667bd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667bd3: je 0x667c1f
  if ((fr==0)) goto L_00667c1f;
  // 0x667bd5: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x667bd7: mov ecx, dword ptr [eax + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x667bda: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667bdc: je 0x667be0
  if ((fr==0)) goto L_00667be0;
  // 0x667bde: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00667be0:;
  // 0x667be0: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x667be3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667be5: je 0x667be9
  if ((fr==0)) goto L_00667be9;
  // 0x667be7: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00667be9:;
  // 0x667be9: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x667bec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667bee: je 0x667bf2
  if ((fr==0)) goto L_00667bf2;
  // 0x667bf0: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00667bf2:;
  // 0x667bf2: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x667bf5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667bf7: je 0x667bfb
  if ((fr==0)) goto L_00667bfb;
  // 0x667bf9: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00667bfb:;
  // 0x667bfb: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x667bfe: dec dword ptr [ecx + 0xb4]
  { uint32_t a=R32((uint32_t)(ecx+0xb4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xb4u),r); }
  // 0x667c04: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667c0a: je 0x667c1f
  if ((fa==fb)) goto L_00667c1f;
  // 0x667c0c: cmp eax, 0x7294d8
  { uint32_t a=eax, b=0x7294d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667c11: je 0x667c1f
  if ((fa==fb)) goto L_00667c1f;
  // 0x667c13: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667c16: jne 0x667c1f
  if ((fa!=fb)) goto L_00667c1f;
  // 0x667c18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667c19: call 0x6661c9
  esp-=4; W32(esp,0x667c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006661c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667c1f:;
  // 0x667c1f: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667c23: call 0x667c52
  esp-=4; W32(esp,0x667c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667c52(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667c29: call 0x662832
  esp-=4; W32(esp,0x667c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667c2f:;
  // 0x667c2f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x667c31: push dword ptr [0x7296b8]
  { uint32_t v=R32((uint32_t)(0x7296b8u)); esp-=4; W32(esp,v); }
  // 0x667c37: call dword ptr [0x68a254]
  esp-=4; W32(esp,0x667c3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsSetValue(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00667c3d:;
  // 0x667c3d: call 0x6695fb
  esp-=4; W32(esp,0x667c42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667c43(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667c43: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667c46(c); return;
}

void F_00667c46(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667c46: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x667c48: call 0x667f59
  esp-=4; W32(esp,0x667c4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c4d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667c4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667c4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667c4f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667c52(c); return;
}

void F_00667c52(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667c52: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x667c54: call 0x667f59
  esp-=4; W32(esp,0x667c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c59: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667c67(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667c67: call 0x667ebb
  esp-=4; W32(esp,0x667c6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667ebb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667c6e: je 0x667c80
  if ((fr==0)) goto L_00667c80;
  // 0x667c70: call dword ptr [0x68a26c]
  esp-=4; W32(esp,0x667c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c76: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667c79: mov dword ptr [0x7296b8], eax
  W32((uint32_t)(0x7296b8u),eax);
  // 0x667c7e: jne 0x667c88
  if ((fa!=fb)) goto L_00667c88;
L_00667c80:;
  // 0x667c80: call 0x667a4e
  esp-=4; W32(esp,0x667c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a4e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c85: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667c87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667c88:;
  // 0x667c88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667c89: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x667c8e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x667c90: call 0x663daf
  esp-=4; W32(esp,0x667c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667c95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x667c97: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667c99: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667c9a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667c9b: je 0x667ccd
  if ((fr==0)) goto L_00667ccd;
  // 0x667c9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667c9e: push dword ptr [0x7296b8]
  { uint32_t v=R32((uint32_t)(0x7296b8u)); esp-=4; W32(esp,v); }
  // 0x667ca4: call dword ptr [0x68a254]
  esp-=4; W32(esp,0x667caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TlsSetValue(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667caa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667cac: je 0x667ccd
  if ((fr==0)) goto L_00667ccd;
  // 0x667cae: mov dword ptr [esi + 0x54], 0x729890
  W32((uint32_t)(esi+0x54u),0x729890u);
  // 0x667cb5: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x667cbc: call dword ptr [0x68a150]
  esp-=4; W32(esp,0x667cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThreadId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667cc2: or dword ptr [esi + 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x667cc6: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x667cc8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667cca: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667ccb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667ccc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667ccd:;
  // 0x667ccd: call 0x667a4e
  esp-=4; W32(esp,0x667cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a4e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667cd2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667cd4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667cd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667ce0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667ce1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667ce3: sub esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667ce6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667ce7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x667ce8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x667ceb: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667cee: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x667cf1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667cf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667cf5: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x667cf8: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x667cfb: mov ebp, dword ptr [ebp - 4]
  ebp=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x667cfe: call 0x662505
  esp-=4; W32(esp,0x667d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662505(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667d03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667d04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667d05: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x667d07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x667d07: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667d08: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667d09: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x667d0b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x667d0c: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x667d0f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667d10: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x667d12: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667d18: jne 0x667d1f
  if ((fa!=fb)) goto L_00667d1f;
  // 0x667d1a: mov ecx, 2
  ecx=(uint32_t)(0x2u);
L_00667d1f:;
  // 0x667d1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x667d20: call 0x662505
  esp-=4; W32(esp,0x667d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662505(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667d25: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x667d26: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667d27: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x667d28: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x667d29: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667d30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667d31: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667d35: jmp 0x667da5
  goto L_00667da5;
L_00667da5:;
  // 0x667da5: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x667da9: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667daf: je 0x667dce
  if ((fr==0)) goto L_00667dce;
L_00667db1:;
  // 0x667db1: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x667db3: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667db6: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667db8: je 0x667e20
  if ((fr==0)) goto L_00667e20;
  // 0x667dba: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x667dbc: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x667dbf: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667dc5: jne 0x667db1
  if ((fr!=0)) goto L_00667db1;
  // 0x667dc7: jmp 0x667dce
  goto L_00667dce;
L_00667dc9:;
  // 0x667dc9: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x667dcb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00667dce:;
  // 0x667dce: mov edx, 0x7efefeff
  edx=(uint32_t)(0x7efefeffu);
  // 0x667dd3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667dd5: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x667dd7: xor eax, 0xffffffff
  { uint32_t r=eax^0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667dda: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667ddc: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667dde: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667de1: test eax, 0x81010100
  { uint32_t r=eax&0x81010100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667de6: je 0x667dc9
  if ((fr==0)) goto L_00667dc9;
  // 0x667de8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667dea: je 0x667e20
  if ((fr==0)) goto L_00667e20;
  // 0x667dec: test dh, dh
  { uint32_t r=((edx>>8)&0xffu)&((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667dee: je 0x667e17
  if ((fr==0)) goto L_00667e17;
  // 0x667df0: test edx, 0xff0000
  { uint32_t r=edx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667df6: je 0x667e0a
  if ((fr==0)) goto L_00667e0a;
  // 0x667df8: test edx, 0xff000000
  { uint32_t r=edx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667dfe: je 0x667e02
  if ((fr==0)) goto L_00667e02;
  // 0x667e00: jmp 0x667dc9
  goto L_00667dc9;
L_00667e02:;
  // 0x667e02: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x667e04: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e0a:;
  // 0x667e0a: mov word ptr [edi], dx
  W16((uint32_t)(edi),(edx&0xffffu));
  // 0x667e0d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e11: mov byte ptr [edi + 2], 0
  W8((uint32_t)(edi+0x2u),0x0u);
  // 0x667e15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e17:;
  // 0x667e17: mov word ptr [edi], dx
  W16((uint32_t)(edi),(edx&0xffffu));
  // 0x667e1a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e1e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e20:;
  // 0x667e20: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x667e22: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667d40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667d44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667d45: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667d4b: je 0x667d60
  if ((fr==0)) goto L_00667d60;
L_00667d4d:;
  // 0x667d4d: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x667d4f: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667d52: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667d54: je 0x667d93
  if ((fr==0)) goto L_00667d93;
  // 0x667d56: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667d5c: jne 0x667d4d
  if ((fr!=0)) goto L_00667d4d;
  // 0x667d5e: mov edi, edi
  edi=(uint32_t)(edi);
L_00667d60:;
  // 0x667d60: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667d62: mov edx, 0x7efefeff
  edx=(uint32_t)(0x7efefeffu);
  // 0x667d67: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x667d69: xor eax, 0xffffffff
  { uint32_t r=eax^0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667d6c: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667d6e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667d71: test eax, 0x81010100
  { uint32_t r=eax&0x81010100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667d76: je 0x667d60
  if ((fr==0)) goto L_00667d60;
  // 0x667d78: mov eax, dword ptr [ecx - 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x667d7b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667d7d: je 0x667da2
  if ((fr==0)) goto L_00667da2;
  // 0x667d7f: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667d81: je 0x667d9d
  if ((fr==0)) goto L_00667d9d;
  // 0x667d83: test eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667d88: je 0x667d98
  if ((fr==0)) goto L_00667d98;
  // 0x667d8a: test eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667d8f: je 0x667d93
  if ((fr==0)) goto L_00667d93;
  // 0x667d91: jmp 0x667d60
  goto L_00667d60;
L_00667d93:;
  // 0x667d93: lea edi, [ecx - 1]
  edi=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x667d96: jmp 0x667da5
  goto L_00667da5;
L_00667d98:;
  // 0x667d98: lea edi, [ecx - 2]
  edi=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x667d9b: jmp 0x667da5
  goto L_00667da5;
L_00667d9d:;
  // 0x667d9d: lea edi, [ecx - 3]
  edi=(uint32_t)((uint32_t)(ecx+0xfffffffdu));
  // 0x667da0: jmp 0x667da5
  goto L_00667da5;
L_00667da2:;
  // 0x667da2: lea edi, [ecx - 4]
  edi=(uint32_t)((uint32_t)(ecx+0xfffffffcu));
L_00667da5:;
  // 0x667da5: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x667da9: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667daf: je 0x667dce
  if ((fr==0)) goto L_00667dce;
L_00667db1:;
  // 0x667db1: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x667db3: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667db6: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667db8: je 0x667e20
  if ((fr==0)) goto L_00667e20;
  // 0x667dba: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x667dbc: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x667dbf: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667dc5: jne 0x667db1
  if ((fr!=0)) goto L_00667db1;
  // 0x667dc7: jmp 0x667dce
  goto L_00667dce;
L_00667dc9:;
  // 0x667dc9: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x667dcb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00667dce:;
  // 0x667dce: mov edx, 0x7efefeff
  edx=(uint32_t)(0x7efefeffu);
  // 0x667dd3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667dd5: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x667dd7: xor eax, 0xffffffff
  { uint32_t r=eax^0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667dda: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667ddc: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667dde: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667de1: test eax, 0x81010100
  { uint32_t r=eax&0x81010100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667de6: je 0x667dc9
  if ((fr==0)) goto L_00667dc9;
  // 0x667de8: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667dea: je 0x667e20
  if ((fr==0)) goto L_00667e20;
  // 0x667dec: test dh, dh
  { uint32_t r=((edx>>8)&0xffu)&((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667dee: je 0x667e17
  if ((fr==0)) goto L_00667e17;
  // 0x667df0: test edx, 0xff0000
  { uint32_t r=edx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667df6: je 0x667e0a
  if ((fr==0)) goto L_00667e0a;
  // 0x667df8: test edx, 0xff000000
  { uint32_t r=edx&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667dfe: je 0x667e02
  if ((fr==0)) goto L_00667e02;
  // 0x667e00: jmp 0x667dc9
  goto L_00667dc9;
L_00667e02:;
  // 0x667e02: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x667e04: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e0a:;
  // 0x667e0a: mov word ptr [edi], dx
  W16((uint32_t)(edi),(edx&0xffffu));
  // 0x667e0d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e11: mov byte ptr [edi + 2], 0
  W8((uint32_t)(edi+0x2u),0x0u);
  // 0x667e15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e17:;
  // 0x667e17: mov word ptr [edi], dx
  W16((uint32_t)(edi),(edx&0xffffu));
  // 0x667e1a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e1e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e20:;
  // 0x667e20: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x667e22: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x667e26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667e27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667e30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667e34: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667e3a: je 0x667e60
  if ((fr==0)) goto L_00667e60;
L_00667e3c:;
  // 0x667e3c: mov al, byte ptr [ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x667e3e: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667e41: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667e43: je 0x667e93
  if ((fr==0)) goto L_00667e93;
  // 0x667e45: test ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667e4b: jne 0x667e3c
  if ((fr!=0)) goto L_00667e3c;
  // 0x667e4d: add eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667e52: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
  // 0x667e59: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00667e60:;
  // 0x667e60: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667e62: mov edx, 0x7efefeff
  edx=(uint32_t)(0x7efefeffu);
  // 0x667e67: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x667e69: xor eax, 0xffffffff
  { uint32_t r=eax^0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667e6c: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667e6e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x667e71: test eax, 0x81010100
  { uint32_t r=eax&0x81010100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667e76: je 0x667e60
  if ((fr==0)) goto L_00667e60;
  // 0x667e78: mov eax, dword ptr [ecx - 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x667e7b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667e7d: je 0x667eb1
  if ((fr==0)) goto L_00667eb1;
  // 0x667e7f: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667e81: je 0x667ea7
  if ((fr==0)) goto L_00667ea7;
  // 0x667e83: test eax, 0xff0000
  { uint32_t r=eax&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667e88: je 0x667e9d
  if ((fr==0)) goto L_00667e9d;
  // 0x667e8a: test eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667e8f: je 0x667e93
  if ((fr==0)) goto L_00667e93;
  // 0x667e91: jmp 0x667e60
  goto L_00667e60;
L_00667e93:;
  // 0x667e93: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x667e96: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667e9a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667e9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667e9d:;
  // 0x667e9d: lea eax, [ecx - 2]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x667ea0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667ea4: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667ea6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667ea7:;
  // 0x667ea7: lea eax, [ecx - 3]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffdu));
  // 0x667eaa: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667eae: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667eb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667eb1:;
  // 0x667eb1: lea eax, [ecx - 4]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffcu));
  // 0x667eb4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x667eb8: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667eba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667ebb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667ebb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667ebc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667ebd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x667ebf: mov edi, 0x70e97d0
  edi=(uint32_t)(0x70e97d0u);
L_00667ec4:;
  // 0x667ec4: cmp dword ptr [esi*8 + 0x7296c4], 1
  { uint32_t a=R32((uint32_t)(esi*8u+0x7296c4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667ecc: jne 0x667eec
  if ((fa!=fb)) goto L_00667eec;
  // 0x667ece: lea eax, [esi*8 + 0x7296c0]
  eax=(uint32_t)((uint32_t)(esi*8u+0x7296c0u));
  // 0x667ed5: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x667ed7: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x667edc: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x667ede: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x667ee1: call 0x6731c8
  esp-=4; W32(esp,0x667ee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667ee6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667ee8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667ee9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667eea: je 0x667ef8
  if ((fr==0)) goto L_00667ef8;
L_00667eec:;
  // 0x667eec: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x667eed: cmp esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667ef0: jl 0x667ec4
  if (((int32_t)fa<(int32_t)fb)) goto L_00667ec4;
  // 0x667ef2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667ef4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00667ef5:;
  // 0x667ef5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667ef6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667ef7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667ef8:;
  // 0x667ef8: and dword ptr [esi*8 + 0x7296c0], 0
  { uint32_t r=R32((uint32_t)(esi*8u+0x7296c0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi*8u+0x7296c0u),r); }
  // 0x667f00: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667f02: jmp 0x667ef5
  goto L_00667ef5;
}

void F_00667f04(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667f04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667f05: mov ebx, dword ptr [0x68a10c]
  ebx=(uint32_t)(R32((uint32_t)(0x68a10cu)));
  // 0x667f0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667f0c: mov esi, 0x7296c0
  esi=(uint32_t)(0x7296c0u);
  // 0x667f11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00667f12:;
  // 0x667f12: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x667f14: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667f16: je 0x667f2b
  if ((fr==0)) goto L_00667f2b;
  // 0x667f18: cmp dword ptr [esi + 4], 1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667f1c: je 0x667f2b
  if ((fa==fb)) goto L_00667f2b;
  // 0x667f1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667f1f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x667f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x667f21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667f22: call 0x662832
  esp-=4; W32(esp,0x667f27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667f27: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x667f2a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667f2b:;
  // 0x667f2b: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x667f2e: cmp esi, 0x7297e0
  { uint32_t a=esi, b=0x7297e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667f34: jl 0x667f12
  if (((int32_t)fa<(int32_t)fb)) goto L_00667f12;
  // 0x667f36: mov esi, 0x7296c0
  esi=(uint32_t)(0x7296c0u);
  // 0x667f3b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00667f3c:;
  // 0x667f3c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x667f3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667f40: je 0x667f4b
  if ((fr==0)) goto L_00667f4b;
  // 0x667f42: cmp dword ptr [esi + 4], 1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667f46: jne 0x667f4b
  if ((fa!=fb)) goto L_00667f4b;
  // 0x667f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667f49: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x667f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00667f4b:;
  // 0x667f4b: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x667f4e: cmp esi, 0x7297e0
  { uint32_t a=esi, b=0x7297e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667f54: jl 0x667f3c
  if (((int32_t)fa<(int32_t)fb)) goto L_00667f3c;
  // 0x667f56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667f57: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x667f58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667f59(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667f59: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667f5a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667f5c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667f5f: push dword ptr [eax*8 + 0x7296c0]
  { uint32_t v=R32((uint32_t)(eax*8u+0x7296c0u)); esp-=4; W32(esp,v); }
  // 0x667f66: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x667f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667f6c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x667f6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667f86(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667f86: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667f87: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667f89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667f8a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667f8d: lea esi, [esi*8 + 0x7296c0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x7296c0u));
  // 0x667f94: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667f97: je 0x667f9e
  if ((fa==fb)) goto L_00667f9e;
  // 0x667f99: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667f9b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667f9c: jmp 0x668002
  goto L_00668002;
L_00667f9e:;
  // 0x667f9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667f9f: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x667fa1: call 0x662f9b
  esp-=4; W32(esp,0x667fa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fa6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x667fa8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667faa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fab: jne 0x667fbc
  if ((fr!=0)) goto L_00667fbc;
L_00667fad:;
  // 0x667fad: call 0x66ea4d
  esp-=4; W32(esp,0x667fb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fb2: mov dword ptr [eax], 0xc
  W32((uint32_t)(eax),0xcu);
  // 0x667fb8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667fba: jmp 0x668001
  goto L_00668001;
L_00667fbc:;
  // 0x667fbc: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x667fbe: call 0x668005
  esp-=4; W32(esp,0x667fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fc3: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667fc6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fc7: jne 0x667fef
  if ((fa!=fb)) goto L_00667fef;
  // 0x667fc9: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x667fce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667fcf: call 0x6731c8
  esp-=4; W32(esp,0x667fd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fd4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667fd6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fd7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fd8: jne 0x667feb
  if ((fr!=0)) goto L_00667feb;
  // 0x667fda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667fdb: call 0x662832
  esp-=4; W32(esp,0x667fe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fe0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x667fe2: call 0x667f59
  esp-=4; W32(esp,0x667fe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667fe7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fe8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667fe9: jmp 0x667fad
  goto L_00667fad;
L_00667feb:;
  // 0x667feb: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x667fed: jmp 0x667ff6
  goto L_00667ff6;
L_00667fef:;
  // 0x667fef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667ff0: call 0x662832
  esp-=4; W32(esp,0x667ff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667ff5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00667ff6:;
  // 0x667ff6: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x667ff8: call 0x667f59
  esp-=4; W32(esp,0x667ffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667ffd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667fff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668000: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668001:;
  // 0x668001: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00668002:;
  // 0x668002: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668003: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x668004: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668005(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668005: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668006: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668008: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66800b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66800c: lea esi, [eax*8 + 0x7296c0]
  esi=(uint32_t)((uint32_t)(eax*8u+0x7296c0u));
  // 0x668013: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668016: jne 0x66802b
  if ((fa!=fb)) goto L_0066802b;
  // 0x668018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668019: call 0x667f86
  esp-=4; W32(esp,0x66801eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f86(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66801e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668020: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668021: jne 0x66802b
  if ((fr!=0)) goto L_0066802b;
  // 0x668023: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x668025: call 0x6629cf
  esp-=4; W32(esp,0x66802au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006629cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66802a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066802b:;
  // 0x66802b: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66802d: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x668033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668033: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668034: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x668035: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668040: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x668044: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x668048: test edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66804e: jne 0x66808c
  if ((fr!=0)) goto L_0066808c;
L_00668050:;
  // 0x668050: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x668052: cmp al, byte ptr [ecx]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668054: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x668056: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x668058: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x66805a: cmp ah, byte ptr [ecx + 1]
  { uint32_t a=((eax>>8)&0xffu), b=R8((uint32_t)(ecx+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66805d: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x66805f: or ah, ah
  { uint32_t r=((eax>>8)&0xffu)|((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x668061: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x668063: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x668066: cmp al, byte ptr [ecx + 2]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(ecx+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668069: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x66806b: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66806d: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x66806f: cmp ah, byte ptr [ecx + 3]
  { uint32_t a=((eax>>8)&0xffu), b=R8((uint32_t)(ecx+0x3u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668072: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x668074: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668077: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66807a: or ah, ah
  { uint32_t r=((eax>>8)&0xffu)|((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x66807c: jne 0x668050
  if ((fr!=0)) goto L_00668050;
  // 0x66807e: mov edi, edi
  edi=(uint32_t)(edi);
L_00668080:;
  // 0x668080: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668082: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668084:;
  // 0x668084: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x668086: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x668088: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66808b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066808c:;
  // 0x66808c: test edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668092: je 0x6680ac
  if ((fr==0)) goto L_006680ac;
  // 0x668094: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x668096: add edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x668099: cmp al, byte ptr [ecx]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66809b: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x66809d: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6680a0: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6680a2: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x6680a4: test edx, 2
  { uint32_t r=edx&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6680aa: je 0x668050
  if ((fr==0)) goto L_00668050;
L_006680ac:;
  // 0x6680ac: mov ax, word ptr [edx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x6680af: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6680b2: cmp al, byte ptr [ecx]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6680b4: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x6680b6: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6680b8: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x6680ba: cmp ah, byte ptr [ecx + 1]
  { uint32_t a=((eax>>8)&0xffu), b=R8((uint32_t)(ecx+0x1u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6680bd: jne 0x668084
  if ((fa!=fb)) goto L_00668084;
  // 0x6680bf: or ah, ah
  { uint32_t r=((eax>>8)&0xffu)|((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x6680c1: je 0x668080
  if ((fr==0)) goto L_00668080;
  // 0x6680c3: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6680c6: jmp 0x668050
  goto L_00668050;
}

void F_006680c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6680c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6680c9: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6680cd: movsx eax, byte ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x6680d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6680d1: call 0x673323
  esp-=4; W32(esp,0x6680d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673323(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6680d6: cmp eax, 0x65
  { uint32_t a=eax, b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6680d9: jmp 0x6680e7
  goto L_006680e7;
L_006680db:;
  // 0x6680db: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6680dc: movsx eax, byte ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi)));
  // 0x6680df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6680e0: call 0x664133
  esp-=4; W32(esp,0x6680e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6680e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_006680e7:;
  // 0x6680e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6680e8: jne 0x6680db
  if (!zf) goto L_006680db;
  // 0x6680ea: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6680ec: mov cl, byte ptr [0x72a034]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x6680f2: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x6680f4: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006680f5:;
  // 0x6680f5: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6680f7: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x6680f9: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x6680fb: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6680fd: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6680fe: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668100: jne 0x6680f5
  if ((fr!=0)) goto L_006680f5;
  // 0x668102: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668103: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668104(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668104: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x668108: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668109: mov bl, byte ptr [0x72a034]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x66810f: jmp 0x668116
  goto L_00668116;
L_00668111:;
  // 0x668111: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668113: je 0x66811c
  if ((fa==fb)) goto L_0066811c;
  // 0x668115: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668116:;
  // 0x668116: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x668118: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66811a: jne 0x668111
  if ((fr!=0)) goto L_00668111;
L_0066811c:;
  // 0x66811c: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66811e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66811f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668121: je 0x66814d
  if ((fr==0)) goto L_0066814d;
  // 0x668123: jmp 0x668130
  goto L_00668130;
L_00668125:;
  // 0x668125: cmp cl, 0x65
  { uint32_t a=(ecx&0xffu), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668128: je 0x668136
  if ((fa==fb)) goto L_00668136;
  // 0x66812a: cmp cl, 0x45
  { uint32_t a=(ecx&0xffu), b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66812d: je 0x668136
  if ((fa==fb)) goto L_00668136;
  // 0x66812f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668130:;
  // 0x668130: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x668132: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668134: jne 0x668125
  if ((fr!=0)) goto L_00668125;
L_00668136:;
  // 0x668136: mov edx, eax
  edx=(uint32_t)(eax);
L_00668138:;
  // 0x668138: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668139: cmp byte ptr [eax], 0x30
  { uint32_t a=R8((uint32_t)(eax)), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66813c: je 0x668138
  if ((fa==fb)) goto L_00668138;
  // 0x66813e: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668140: jne 0x668143
  if ((fa!=fb)) goto L_00668143;
  // 0x668142: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668143:;
  // 0x668143: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x668145: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668146: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x668147: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668149: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x66814b: jne 0x668143
  if ((fr!=0)) goto L_00668143;
L_0066814d:;
  // 0x66814d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66814e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066814f(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66814f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x668153: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x668155: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66815b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66815d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668160: jne 0x668166
  if ((fr!=0)) goto L_00668166;
  // 0x668162: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668164: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668165: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00668166:;
  // 0x668166: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668168: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00668169(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668169: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66816a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66816c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66816d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66816e: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668172: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x668175: je 0x668192
  if ((fa==fb)) goto L_00668192;
  // 0x668177: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66817a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66817b: call 0x6736f1
  esp-=4; W32(esp,0x668180u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006736f1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668180: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668183: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668184: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668185: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x668188: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x66818a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66818d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x668190: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668191: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668192:;
  // 0x668192: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x668195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668196: call 0x673778
  esp-=4; W32(esp,0x66819bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673778(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66819b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66819e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66819f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6681a0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6681a3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6681a5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6681a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006681a7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6681a7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6681a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6681aa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6681ac: je 0x6681c2
  if ((fr==0)) goto L_006681c2;
  // 0x6681ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6681af: call 0x667e30
  esp-=4; W32(esp,0x6681b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6681b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6681b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6681b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6681b7: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6681b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6681ba: call 0x661d20
  esp-=4; W32(esp,0x6681bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6681bf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006681c2:;
  // 0x6681c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6681c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006681c4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6681c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6681c5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6681c7: cmp byte ptr [ebp + 0x10], 0
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6681cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6681cc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6681ce: je 0x6681ed
  if ((fa==fb)) goto L_006681ed;
  // 0x6681d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6681d2: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6681d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6681d6: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>(int32_t)fb)?1u:0u))&0xffu);
  // 0x6681d9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6681db: cmp dword ptr [esi], 0x2d
  { uint32_t a=R32((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6681de: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6681e1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6681e3: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6681e5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6681e7: call 0x6681a7
  esp-=4; W32(esp,0x6681ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6681ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006681ed:;
  // 0x6681ed: cmp dword ptr [esi], 0x2d
  { uint32_t a=R32((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6681f0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6681f2: jne 0x6681fa
  if ((fa!=fb)) goto L_006681fa;
  // 0x6681f4: mov byte ptr [ebx], 0x2d
  W8((uint32_t)(ebx),0x2du);
  // 0x6681f7: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
L_006681fa:;
  // 0x6681fa: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6681fe: jle 0x668211
  if (((int32_t)fa<=(int32_t)fb)) goto L_00668211;
  // 0x668200: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x668203: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x668205: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x668207: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x668209: mov cl, byte ptr [0x72a034]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x66820f: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_00668211:;
  // 0x668211: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x668213: cmp byte ptr [ebp + 0x10], cl
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668216: push 0x6a49f0
  { uint32_t v=0x6a49f0u; esp-=4; W32(esp,v); }
  // 0x66821b: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x66821e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668220: add ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668223: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x668224: call 0x667d30
  esp-=4; W32(esp,0x668229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668229: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66822d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66822e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66822f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x668231: je 0x668236
  if ((fa==fb)) goto L_00668236;
  // 0x668233: mov byte ptr [ecx], 0x45
  W8((uint32_t)(ecx),0x45u);
L_00668236:;
  // 0x668236: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x668239: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66823a: cmp byte ptr [eax], 0x30
  { uint32_t a=R8((uint32_t)(eax)), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66823d: je 0x66826d
  if ((fa==fb)) goto L_0066826d;
  // 0x66823f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x668242: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668243: jns 0x66824a
  if (!sf) goto L_0066824a;
  // 0x668245: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668247: mov byte ptr [ecx], 0x2d
  W8((uint32_t)(ecx),0x2du);
L_0066824a:;
  // 0x66824a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66824b: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66824e: jl 0x66825a
  if (((int32_t)fa<(int32_t)fb)) goto L_0066825a;
  // 0x668250: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x668251: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x668253: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668254: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x668254u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x668256: add byte ptr [ecx], al
  { uint32_t a=R8((uint32_t)(ecx)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx),r); }
  // 0x668258: mov eax, edx
  eax=(uint32_t)(edx);
L_0066825a:;
  // 0x66825a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66825b: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66825e: jl 0x66826a
  if (((int32_t)fa<(int32_t)fb)) goto L_0066826a;
  // 0x668260: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x668261: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x668263: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668264: idiv esi
  { int32_t d=(int32_t)esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x668264u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x668266: add byte ptr [ecx], al
  { uint32_t a=R8((uint32_t)(ecx)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx),r); }
  // 0x668268: mov eax, edx
  eax=(uint32_t)(edx);
L_0066826a:;
  // 0x66826a: add byte ptr [ecx + 1], al
  { uint32_t a=R8((uint32_t)(ecx+0x1u)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x1u),r); }
L_0066826d:;
  // 0x66826d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66826f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668270: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x668271: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668272(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668272: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668273: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668275: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668278: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66827d: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668280: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668281: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x668284: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668285: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x668288: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668289: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x66828c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66828d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668290: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x668293: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x668295: call 0x6738ec
  esp-=4; W32(esp,0x66829au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006738ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66829a: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66829d: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6682a0: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6682a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6682a4: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x6682a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6682a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6682aa: cmp dword ptr [ebp - 0x14], 0x2d
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6682ae: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x6682b0: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6682b3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6682b5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6682b7: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x6682ba: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6682bc: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6682be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6682bf: call 0x6737bb
  esp-=4; W32(esp,0x6682c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006737bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6682c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6682c6: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6682c9: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6682cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6682cd: call 0x6681c4
  esp-=4; W32(esp,0x6682d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681c4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6682d2: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6682d5: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6682d8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6682db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6682dc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6682de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6682df: call 0x662ce6
  esp-=4; W32(esp,0x6682e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6682e4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6682e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006682e6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6682e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6682e7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6682e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6682ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6682eb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6682ed: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6682f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6682f1: cmp byte ptr [ebp + 0x10], 0
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6682f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6682f6: je 0x668313
  if ((fa==fb)) goto L_00668313;
  // 0x6682f8: cmp eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6682fb: jne 0x668313
  if ((fa!=fb)) goto L_00668313;
  // 0x6682fd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6682ff: cmp dword ptr [esi], 0x2d
  { uint32_t a=R32((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668302: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x668305: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668307: add ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66830a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66830c: mov byte ptr [eax], 0x30
  W8((uint32_t)(eax),0x30u);
  // 0x66830f: and byte ptr [eax + 1], 0
  { uint32_t r=R8((uint32_t)(eax+0x1u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x1u),r); }
L_00668313:;
  // 0x668313: cmp dword ptr [esi], 0x2d
  { uint32_t a=R32((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668316: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668319: jne 0x66831f
  if ((fa!=fb)) goto L_0066831f;
  // 0x66831b: mov byte ptr [ebx], 0x2d
  W8((uint32_t)(ebx),0x2du);
  // 0x66831e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0066831f:;
  // 0x66831f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x668322: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668324: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668325: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668327: jg 0x668336
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00668336;
  // 0x668329: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66832b: call 0x6681a7
  esp-=4; W32(esp,0x668330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668330: mov byte ptr [ebx], 0x30
  W8((uint32_t)(ebx),0x30u);
  // 0x668333: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x668334: jmp 0x668338
  goto L_00668338;
L_00668336:;
  // 0x668336: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00668338:;
  // 0x668338: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66833c: jle 0x66837a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066837a;
  // 0x66833e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x668340: call 0x6681a7
  esp-=4; W32(esp,0x668345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668345: mov al, byte ptr [0x72a034]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x66834a: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x66834c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x66834f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x668350: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668352: jge 0x66837a
  if ((!((fr>>31)&1u))) goto L_0066837a;
  // 0x668354: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x668356: cmp byte ptr [ebp + 0x10], 0
  { uint32_t a=R8((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66835a: jne 0x668361
  if ((fa!=fb)) goto L_00668361;
  // 0x66835c: cmp dword ptr [ebp + 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66835f: jl 0x668364
  if (((int32_t)fa<(int32_t)fb)) goto L_00668364;
L_00668361:;
  // 0x668361: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
L_00668364:;
  // 0x668364: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668367: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x668369: call 0x6681a7
  esp-=4; W32(esp,0x66836eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681a7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66836e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66836f: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x668371: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668372: call 0x66e150
  esp-=4; W32(esp,0x668377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668377: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066837a:;
  // 0x66837a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66837d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66837e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66837f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x668380: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x668381: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668382(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668382: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668383: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668385: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668388: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66838d: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668390: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668391: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x668394: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x668397: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668398: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x66839b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66839c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66839f: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x6683a2: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x6683a4: call 0x6738ec
  esp-=4; W32(esp,0x6683a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006738ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6683a9: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6683ac: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6683af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6683b0: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6683b3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6683b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6683b6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6683b8: cmp dword ptr [ebp - 0x14], 0x2d
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6683bc: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6683bf: add eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6683c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6683c3: call 0x6737bb
  esp-=4; W32(esp,0x6683c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006737bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6683c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6683ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6683cb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6683ce: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6683d1: call 0x6682e6
  esp-=4; W32(esp,0x6683d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006682e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6683d6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6683d9: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6683dc: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6683df: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6683e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6683e3: call 0x662ce6
  esp-=4; W32(esp,0x6683e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6683e8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6683e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006683ea(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6683ea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6683eb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6683ed: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6683f0: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6683f5: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6683f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6683f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6683fa: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6683fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6683fe: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x668401: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668402: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x668405: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668406: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668409: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x66840c: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x66840e: call 0x6738ec
  esp-=4; W32(esp,0x668413u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006738ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668413: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x668416: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668419: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66841b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66841c: cmp dword ptr [ebp - 0x14], 0x2d
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668420: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x668423: add eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x668426: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x668428: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x66842b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66842c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66842d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66842e: call 0x6737bb
  esp-=4; W32(esp,0x668433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006737bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668433: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x668436: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668439: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66843a: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66843c: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x66843f: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668442: jl 0x668466
  if (((int32_t)fa<(int32_t)fb)) goto L_00668466;
  // 0x668444: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668446: jge 0x668466
  if (((int32_t)fa>=(int32_t)fb)) goto L_00668466;
  // 0x668448: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66844a: je 0x668456
  if ((fr==0)) goto L_00668456;
L_0066844c:;
  // 0x66844c: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66844e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66844f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668451: jne 0x66844c
  if ((fr!=0)) goto L_0066844c;
  // 0x668453: and byte ptr [edi - 2], al
  { uint32_t r=R8((uint32_t)(edi+0xfffffffeu))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0xfffffffeu),r); }
L_00668456:;
  // 0x668456: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x668458: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668459: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66845c: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x66845f: call 0x6682e6
  esp-=4; W32(esp,0x668464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006682e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668464: jmp 0x668477
  goto L_00668477;
L_00668466:;
  // 0x668466: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x668468: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66846b: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x66846e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66846f: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668472: call 0x6681c4
  esp-=4; W32(esp,0x668477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006681c4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00668477:;
  // 0x668477: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66847a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66847d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668480: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668481: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668482: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x668483: call 0x662ce6
  esp-=4; W32(esp,0x668488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668488: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668489: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066848a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66848a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66848b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66848d: cmp dword ptr [ebp + 0x10], 0x65
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668491: je 0x6684c5
  if ((fa==fb)) goto L_006684c5;
  // 0x668493: cmp dword ptr [ebp + 0x10], 0x45
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668497: je 0x6684c5
  if ((fa==fb)) goto L_006684c5;
  // 0x668499: cmp dword ptr [ebp + 0x10], 0x66
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66849d: jne 0x6684b2
  if ((fa!=fb)) goto L_006684b2;
  // 0x66849f: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6684a2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6684a5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6684a8: call 0x668382
  esp-=4; W32(esp,0x6684adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668382(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6684ad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6684b0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6684b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006684b2:;
  // 0x6684b2: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6684b5: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6684b8: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6684bb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6684be: call 0x6683ea
  esp-=4; W32(esp,0x6684c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006683ea(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6684c3: jmp 0x6684d6
  goto L_006684d6;
L_006684c5:;
  // 0x6684c5: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6684c8: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6684cb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6684ce: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6684d1: call 0x668272
  esp-=4; W32(esp,0x6684d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668272(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006684d6:;
  // 0x6684d6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6684d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6684da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006684db(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6684db: push 0x30000
  { uint32_t v=0x30000u; esp-=4; W32(esp,v); }
  // 0x6684e0: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x6684e5: call 0x673b42
  esp-=4; W32(esp,0x6684eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673b42(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6684ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6684eb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6684ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006684ed(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6684ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6684ee: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6684f0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6684f3: fld qword ptr [0x6a4a00]
  y1=(rt_f64(R64((uint32_t)(0x6a4a00u))));
  // 0x6684f9: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x6684fc: fld qword ptr [0x6a49f8]
  y1=(rt_f64(R64((uint32_t)(0x6a49f8u))));
  // 0x668502: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x668505: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x668508: fdiv qword ptr [ebp - 8]
  { double v=rt_f64(R64((uint32_t)(ebp+0xfffffff8u))); y1=y1/v; }
  // 0x66850b: fmul qword ptr [ebp - 8]
  { double v=rt_f64(R64((uint32_t)(ebp+0xfffffff8u))); y1=y1*v; }
  // 0x66850e: fsubr qword ptr [ebp - 0x10]
  { double v=rt_f64(R64((uint32_t)(ebp+0xfffffff0u))); y1=v-y1; }
  // 0x668511: fstp qword ptr [ebp - 0x18]
  W64((uint32_t)(ebp+0xffffffe8u), rt_u64f(y1)); (void)0;
  // 0x668514: fld qword ptr [ebp - 0x18]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe8u))));
  // 0x668517: fcomp qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66851d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66851f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668522: jne 0x668529
  if ((fr!=0)) goto L_00668529;
  // 0x668524: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668526: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668527: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668528: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00668529:;
  // 0x668529: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66852b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66852c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066852d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66852d: push 0x6a4a24
  { uint32_t v=0x6a4a24u; esp-=4; W32(esp,v); }
  // 0x668532: call dword ptr [0x68a168]
  esp-=4; W32(esp,0x668538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleHandleA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668538: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66853a: je 0x668551
  if ((fr==0)) goto L_00668551;
  // 0x66853c: push 0x6a4a08
  { uint32_t v=0x6a4a08u; esp-=4; W32(esp,v); }
  // 0x668541: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668542: call dword ptr [0x68a164]
  esp-=4; W32(esp,0x668548u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcAddress(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668548: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66854a: je 0x668551
  if ((fr==0)) goto L_00668551;
  // 0x66854c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66854e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x668550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x668550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668551:;
  // 0x668551: jmp 0x6684ed
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006684ed(c); return;
}

void F_00668556(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668556: cmp dword ptr [0x70e9784], 2
  { uint32_t a=R32((uint32_t)(0x70e9784u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66855d: jne 0x66856c
  if ((fa!=fb)) goto L_0066856c;
  // 0x66855f: cmp dword ptr [0x70e9790], 5
  { uint32_t a=R32((uint32_t)(0x70e9790u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668566: jb 0x66856c
  if ((fa<fb)) goto L_0066856c;
  // 0x668568: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66856a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66856b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066856c:;
  // 0x66856c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x66856e: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66856f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668570: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668572: cmp dword ptr [esp + 4], eax
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668576: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x668578: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x66857b: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x668580: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668581: call dword ptr [0x68a20c]
  esp-=4; W32(esp,0x668587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapCreate(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668587: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668589: mov dword ptr [0x7179c80], eax
  W32((uint32_t)(0x7179c80u),eax);
  // 0x66858e: je 0x6685ba
  if ((fr==0)) goto L_006685ba;
  // 0x668590: call 0x668556
  esp-=4; W32(esp,0x668595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668556(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668595: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668598: mov dword ptr [0x7179c84], eax
  W32((uint32_t)(0x7179c84u),eax);
  // 0x66859d: jne 0x6685bd
  if ((fa!=fb)) goto L_006685bd;
  // 0x66859f: push 0x3f8
  { uint32_t v=0x3f8u; esp-=4; W32(esp,v); }
  // 0x6685a4: call 0x668655
  esp-=4; W32(esp,0x6685a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6685a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6685ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6685ac: jne 0x6685bd
  if ((fr!=0)) goto L_006685bd;
  // 0x6685ae: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x6685b4: call dword ptr [0x68a210]
  esp-=4; W32(esp,0x6685bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapDestroy(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006685ba:;
  // 0x6685ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6685bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006685bd:;
  // 0x6685bd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6685bf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6685c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668655(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668655: push 0x140
  { uint32_t v=0x140u; esp-=4; W32(esp,v); }
  // 0x66865a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66865c: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x668662: call dword ptr [0x68a208]
  esp-=4; W32(esp,0x668668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668668: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66866a: mov dword ptr [0x7179c6c], eax
  W32((uint32_t)(0x7179c6cu),eax);
  // 0x66866f: jne 0x668672
  if ((fr!=0)) goto L_00668672;
  // 0x668671: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668672:;
  // 0x668672: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x668676: and dword ptr [0x7179c64], 0
  { uint32_t r=R32((uint32_t)(0x7179c64u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179c64u),r); }
  // 0x66867d: and dword ptr [0x7179c68], 0
  { uint32_t r=R32((uint32_t)(0x7179c68u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179c68u),r); }
  // 0x668684: mov dword ptr [0x7179c74], eax
  W32((uint32_t)(0x7179c74u),eax);
  // 0x668689: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66868b: mov dword ptr [0x7179c70], ecx
  W32((uint32_t)(0x7179c70u),ecx);
  // 0x668691: mov dword ptr [0x7179c78], 0x10
  W32((uint32_t)(0x7179c78u),0x10u);
  // 0x66869b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66869c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066869d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66869d: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
  // 0x6686a2: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x6686a5: mov eax, dword ptr [0x7179c6c]
  eax=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x6686aa: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x6686ad: jmp 0x6686c1
  goto L_006686c1;
L_006686af:;
  // 0x6686af: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6686b3: sub edx, dword ptr [eax + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6686b6: cmp edx, 0x100000
  { uint32_t a=edx, b=0x100000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6686bc: jb 0x6686c7
  if ((fa<fb)) goto L_006686c7;
  // 0x6686be: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006686c1:;
  // 0x6686c1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6686c3: jb 0x6686af
  if ((fa<fb)) goto L_006686af;
  // 0x6686c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006686c7:;
  // 0x6686c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006686c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6686c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6686c9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6686cb: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6686ce: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6686d1: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x6686d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6686d5: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6686d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6686d9: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x6686db: sub edi, dword ptr [ecx + 0xc]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6686de: add esi, -4
  { uint32_t a=esi, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6686e1: shr edi, 0xf
  { uint32_t n=0xfu, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6686e4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6686e6: imul ecx, ecx, 0x204
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x204u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6686ec: lea ecx, [ecx + eax + 0x144]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x144u));
  // 0x6686f3: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x6686f6: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6686f8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6686f9: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6686fc: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6686ff: jne 0x6689dc
  if ((fr!=0)) goto L_006689dc;
  // 0x668705: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668706: lea ebx, [ecx + esi]
  ebx=(uint32_t)((uint32_t)(ecx+esi));
  // 0x668709: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66870b: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x66870e: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x668711: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x668714: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x668717: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66871a: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x66871d: jne 0x668793
  if ((fr!=0)) goto L_00668793;
  // 0x66871f: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668722: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x668723: cmp edx, 0x3f
  { uint32_t a=edx, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668726: jbe 0x66872b
  if ((fa<=fb)) goto L_0066872b;
  // 0x668728: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x66872a: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0066872b:;
  // 0x66872b: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x66872e: cmp ecx, dword ptr [ebx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668731: jne 0x668775
  if ((fa!=fb)) goto L_00668775;
  // 0x668733: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668736: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x66873b: jae 0x668756
  if ((fa>=fb)) goto L_00668756;
  // 0x66873d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x66873f: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668741: lea ecx, [edx + eax + 4]
  ecx=(uint32_t)((uint32_t)(edx+eax+0x4u));
  // 0x668745: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668747: and dword ptr [eax + edi*4 + 0x44], ebx
  { uint32_t r=R32((uint32_t)(eax+edi*4u+0x44u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edi*4u+0x44u),r); }
  // 0x66874b: dec byte ptr [ecx]
  { uint32_t a=R8((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x66874d: jne 0x668772
  if (!zf) goto L_00668772;
  // 0x66874f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668752: and dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x668754: jmp 0x668772
  goto L_00668772;
L_00668756:;
  // 0x668756: lea ecx, [edx - 0x20]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffe0u));
  // 0x668759: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66875b: lea ecx, [edx + eax + 4]
  ecx=(uint32_t)((uint32_t)(edx+eax+0x4u));
  // 0x66875f: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668761: and dword ptr [eax + edi*4 + 0xc4], ebx
  { uint32_t r=R32((uint32_t)(eax+edi*4u+0xc4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edi*4u+0xc4u),r); }
  // 0x668768: dec byte ptr [ecx]
  { uint32_t a=R8((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x66876a: jne 0x668772
  if (!zf) goto L_00668772;
  // 0x66876c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66876f: and dword ptr [ecx + 4], ebx
  { uint32_t r=R32((uint32_t)(ecx+0x4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668772:;
  // 0x668772: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00668775:;
  // 0x668775: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x668778: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x66877b: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66877e: add ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668781: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x668784: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668787: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66878a: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x66878d: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x668790: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
L_00668793:;
  // 0x668793: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x668795: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668798: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x668799: cmp edx, 0x3f
  { uint32_t a=edx, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66879c: jbe 0x6687a1
  if ((fa<=fb)) goto L_006687a1;
  // 0x66879e: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x6687a0: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_006687a1:;
  // 0x6687a1: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6687a4: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6687a7: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x6687aa: jne 0x66883f
  if ((fr!=0)) goto L_0066883f;
  // 0x6687b0: sub esi, dword ptr [ebp - 8]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6687b3: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6687b6: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6687b9: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x6687bb: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x6687be: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6687bf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6687c0: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6687c2: jbe 0x6687c6
  if ((fa<=fb)) goto L_006687c6;
  // 0x6687c4: mov ebx, esi
  ebx=(uint32_t)(esi);
L_006687c6:;
  // 0x6687c6: add ecx, dword ptr [ebp - 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6687c9: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6687cb: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6687ce: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6687cf: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6687d1: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6687d4: jbe 0x6687d8
  if ((fa<=fb)) goto L_006687d8;
  // 0x6687d6: mov edx, esi
  edx=(uint32_t)(esi);
L_006687d8:;
  // 0x6687d8: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6687da: je 0x66883a
  if ((fa==fb)) goto L_0066883a;
  // 0x6687dc: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6687df: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6687e2: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6687e5: jne 0x668822
  if ((fa!=fb)) goto L_00668822;
  // 0x6687e7: cmp ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6687ea: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
  // 0x6687ef: jae 0x668808
  if ((fa>=fb)) goto L_00668808;
  // 0x6687f1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6687f3: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6687f5: not esi
  esi=(uint32_t)(~esi);
  // 0x6687f7: and dword ptr [eax + edi*4 + 0x44], esi
  { uint32_t r=R32((uint32_t)(eax+edi*4u+0x44u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edi*4u+0x44u),r); }
  // 0x6687fb: dec byte ptr [ebx + eax + 4]
  { uint32_t a=R8((uint32_t)(ebx+eax+0x4u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+eax+0x4u),r); }
  // 0x6687ff: jne 0x668822
  if (!zf) goto L_00668822;
  // 0x668801: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668804: and dword ptr [ecx], esi
  { uint32_t r=R32((uint32_t)(ecx))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x668806: jmp 0x668822
  goto L_00668822;
L_00668808:;
  // 0x668808: lea ecx, [ebx - 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffe0u));
  // 0x66880b: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66880d: not esi
  esi=(uint32_t)(~esi);
  // 0x66880f: and dword ptr [eax + edi*4 + 0xc4], esi
  { uint32_t r=R32((uint32_t)(eax+edi*4u+0xc4u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edi*4u+0xc4u),r); }
  // 0x668816: dec byte ptr [ebx + eax + 4]
  { uint32_t a=R8((uint32_t)(ebx+eax+0x4u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+eax+0x4u),r); }
  // 0x66881a: jne 0x668822
  if (!zf) goto L_00668822;
  // 0x66881c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66881f: and dword ptr [ecx + 4], esi
  { uint32_t r=R32((uint32_t)(ecx+0x4u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668822:;
  // 0x668822: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668825: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x668828: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x66882b: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x66882e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668831: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x668834: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x668837: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
L_0066883a:;
  // 0x66883a: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66883d: jmp 0x668842
  goto L_00668842;
L_0066883f:;
  // 0x66883f: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00668842:;
  // 0x668842: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668846: jne 0x668850
  if ((fa!=fb)) goto L_00668850;
  // 0x668848: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66884a: je 0x6688d0
  if ((fa==fb)) goto L_006688d0;
L_00668850:;
  // 0x668850: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x668853: lea ecx, [ecx + edx*8]
  ecx=(uint32_t)((uint32_t)(ecx+edx*8u));
  // 0x668856: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x668859: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x66885c: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x66885f: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x668862: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x668865: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x668868: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x66886b: cmp ecx, dword ptr [esi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66886e: jne 0x6688d0
  if ((fa!=fb)) goto L_006688d0;
  // 0x668870: mov cl, byte ptr [edx + eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax+0x4u)))&0xffu);
  // 0x668874: mov byte ptr [ebp + 0xf], cl
  W8((uint32_t)(ebp+0xfu),(ecx&0xffu));
  // 0x668877: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x668879: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66887c: mov byte ptr [edx + eax + 4], cl
  W8((uint32_t)(edx+eax+0x4u),(ecx&0xffu));
  // 0x668880: jae 0x6688a7
  if ((fa>=fb)) goto L_006688a7;
  // 0x668882: cmp byte ptr [ebp + 0xf], 0
  { uint32_t a=R8((uint32_t)(ebp+0xfu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668886: jne 0x668896
  if ((fa!=fb)) goto L_00668896;
  // 0x668888: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x66888a: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x66888f: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668891: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668894: or dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00668896:;
  // 0x668896: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x66889b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x66889d: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x66889f: lea eax, [eax + edi*4 + 0x44]
  eax=(uint32_t)((uint32_t)(eax+edi*4u+0x44u));
  // 0x6688a3: or dword ptr [eax], ebx
  { uint32_t r=R32((uint32_t)(eax))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6688a5: jmp 0x6688d0
  goto L_006688d0;
L_006688a7:;
  // 0x6688a7: cmp byte ptr [ebp + 0xf], 0
  { uint32_t a=R8((uint32_t)(ebp+0xfu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6688ab: jne 0x6688bd
  if ((fa!=fb)) goto L_006688bd;
  // 0x6688ad: lea ecx, [edx - 0x20]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffe0u));
  // 0x6688b0: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x6688b5: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6688b7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6688ba: or dword ptr [ecx + 4], ebx
  { uint32_t r=R32((uint32_t)(ecx+0x4u))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_006688bd:;
  // 0x6688bd: lea ecx, [edx - 0x20]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffe0u));
  // 0x6688c0: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x6688c5: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6688c7: lea eax, [eax + edi*4 + 0xc4]
  eax=(uint32_t)((uint32_t)(eax+edi*4u+0xc4u));
  // 0x6688ce: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_006688d0:;
  // 0x6688d0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6688d3: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x6688d5: mov dword ptr [eax + esi - 4], eax
  W32((uint32_t)(eax+esi+0xfffffffcu),eax);
  // 0x6688d9: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6688dc: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6688de: jne 0x6689db
  if (!zf) goto L_006689db;
  // 0x6688e4: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x6688e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6688eb: je 0x6689cd
  if ((fr==0)) goto L_006689cd;
  // 0x6688f1: mov ecx, dword ptr [0x7179c7c]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c7cu)));
  // 0x6688f7: mov esi, dword ptr [0x68a144]
  esi=(uint32_t)(R32((uint32_t)(0x68a144u)));
  // 0x6688fd: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x668902: shl ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x668905: add ecx, dword ptr [eax + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668908: mov ebx, 0x8000
  ebx=(uint32_t)(0x8000u);
  // 0x66890d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66890e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66890f: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x668911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x668911: mov ecx, dword ptr [0x7179c7c]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c7cu)));
  // 0x668917: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x66891c: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x668921: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668923: or dword ptr [eax + 8], edx
  { uint32_t r=R32((uint32_t)(eax+0x8u))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x668926: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x66892b: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x66892e: mov ecx, dword ptr [0x7179c7c]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c7cu)));
  // 0x668934: and dword ptr [eax + ecx*4 + 0xc4], 0
  { uint32_t r=R32((uint32_t)(eax+ecx*4u+0xc4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+ecx*4u+0xc4u),r); }
  // 0x66893c: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x668941: mov eax, dword ptr [eax + 0x10]
  eax=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x668944: dec byte ptr [eax + 0x43]
  { uint32_t a=R8((uint32_t)(eax+0x43u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x43u),r); }
  // 0x668947: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x66894c: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x66894f: cmp byte ptr [ecx + 0x43], 0
  { uint32_t a=R8((uint32_t)(ecx+0x43u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668953: jne 0x66895e
  if ((fa!=fb)) goto L_0066895e;
  // 0x668955: and dword ptr [eax + 4], 0xfffffffe
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x668959: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
L_0066895e:;
  // 0x66895e: cmp dword ptr [eax + 8], -1
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668962: jne 0x6689cd
  if ((fa!=fb)) goto L_006689cd;
  // 0x668964: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668965: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x668967: push dword ptr [eax + 0xc]
  { uint32_t v=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,v); }
  // 0x66896a: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x66896cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66896c: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x668971: push dword ptr [eax + 0x10]
  { uint32_t v=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,v); }
  // 0x668974: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x668976: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x66897c: call dword ptr [0x68a214]
  esp-=4; W32(esp,0x668982u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapFree(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668982: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
  // 0x668987: mov edx, dword ptr [0x7179c6c]
  edx=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x66898d: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x668990: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x668993: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x668995: mov eax, dword ptr [0x7179c64]
  eax=(uint32_t)(R32((uint32_t)(0x7179c64u)));
  // 0x66899a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66899c: lea ecx, [ecx + edx - 0x14]
  ecx=(uint32_t)((uint32_t)(ecx+edx+0xffffffecu));
  // 0x6689a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6689a1: lea ecx, [eax + 0x14]
  ecx=(uint32_t)((uint32_t)(eax+0x14u));
  // 0x6689a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6689a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6689a6: call 0x661d20
  esp-=4; W32(esp,0x6689abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6689ab: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6689ae: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6689b1: dec dword ptr [0x7179c68]
  { uint32_t a=R32((uint32_t)(0x7179c68u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179c68u),r); }
  // 0x6689b7: cmp eax, dword ptr [0x7179c64]
  { uint32_t a=eax, b=R32((uint32_t)(0x7179c64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6689bd: jbe 0x6689c3
  if ((fa<=fb)) goto L_006689c3;
  // 0x6689bf: sub dword ptr [ebp + 8], 0x14
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006689c3:;
  // 0x6689c3: mov eax, dword ptr [0x7179c6c]
  eax=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x6689c8: mov dword ptr [0x7179c74], eax
  W32((uint32_t)(0x7179c74u),eax);
L_006689cd:;
  // 0x6689cd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6689d0: mov dword ptr [0x7179c64], eax
  W32((uint32_t)(0x7179c64u),eax);
  // 0x6689d5: mov dword ptr [0x7179c7c], edi
  W32((uint32_t)(0x7179c7cu),edi);
L_006689db:;
  // 0x6689db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006689dc:;
  // 0x6689dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6689dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6689de: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6689df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006689e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6689e0: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
  // 0x6689e5: mov ecx, dword ptr [0x7179c78]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c78u)));
  // 0x6689eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6689ec: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6689ee: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6689f0: jne 0x668a26
  if ((fa!=fb)) goto L_00668a26;
  // 0x6689f2: lea eax, [ecx + ecx*4 + 0x50]
  eax=(uint32_t)((uint32_t)(ecx+ecx*4u+0x50u));
  // 0x6689f6: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6689f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6689fa: push dword ptr [0x7179c6c]
  { uint32_t v=R32((uint32_t)(0x7179c6cu)); esp-=4; W32(esp,v); }
  // 0x668a00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668a01: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x668a07: call dword ptr [0x68a274]
  esp-=4; W32(esp,0x668a0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapReAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668a0d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668a0f: jne 0x668a15
  if ((fa!=fb)) goto L_00668a15;
  // 0x668a11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668a13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668a14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668a15:;
  // 0x668a15: add dword ptr [0x7179c78], 0x10
  { uint32_t a=R32((uint32_t)(0x7179c78u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x7179c78u),r); }
  // 0x668a1c: mov dword ptr [0x7179c6c], eax
  W32((uint32_t)(0x7179c6cu),eax);
  // 0x668a21: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
L_00668a26:;
  // 0x668a26: mov ecx, dword ptr [0x7179c6c]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x668a2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668a2d: push 0x41c4
  { uint32_t v=0x41c4u; esp-=4; W32(esp,v); }
  // 0x668a32: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x668a34: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x668a3a: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x668a3d: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x668a40: call dword ptr [0x68a208]
  esp-=4; W32(esp,0x668a46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668a46: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668a48: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x668a4b: jne 0x668a51
  if ((fa!=fb)) goto L_00668a51;
L_00668a4d:;
  // 0x668a4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668a4f: jmp 0x668a94
  goto L_00668a94;
L_00668a51:;
  // 0x668a51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x668a53: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x668a58: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x668a5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668a5e: call dword ptr [0x68a154]
  esp-=4; W32(esp,0x668a64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668a64: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668a66: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x668a69: jne 0x668a7d
  if ((fa!=fb)) goto L_00668a7d;
  // 0x668a6b: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x668a6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668a6f: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x668a75: call dword ptr [0x68a214]
  esp-=4; W32(esp,0x668a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapFree(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668a7b: jmp 0x668a4d
  goto L_00668a4d;
L_00668a7d:;
  // 0x668a7d: or dword ptr [esi + 8], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x668a81: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x668a83: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x668a86: inc dword ptr [0x7179c68]
  { uint32_t r=(R32((uint32_t)(0x7179c68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179c68u),r); }
  // 0x668a8c: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x668a8f: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x668a92: mov eax, esi
  eax=(uint32_t)(esi);
L_00668a94:;
  // 0x668a94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668a95: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668a96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668a97(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668a97: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668a98: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668a9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x668a9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x668a9c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668a9f: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x668aa2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668aa3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668aa4: mov esi, dword ptr [ecx + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x668aa7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668aa8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x668aaa: jmp 0x668aaf
  goto L_00668aaf;
L_00668aac:;
  // 0x668aac: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x668aae: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00668aaf:;
  // 0x668aaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668ab1: jge 0x668aac
  if ((!((fr>>31)&1u))) goto L_00668aac;
  // 0x668ab3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x668ab5: imul eax, eax, 0x204
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x204u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x668abb: lea eax, [eax + esi + 0x144]
  eax=(uint32_t)((uint32_t)(eax+esi+0x144u));
  // 0x668ac2: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668ac4: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x668ac7: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_00668ac8:;
  // 0x668ac8: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x668acb: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x668ace: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x668ad1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x668ad2: jne 0x668ac8
  if (!zf) goto L_00668ac8;
  // 0x668ad4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x668ad6: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x668ad8: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x668add: shl edi, 0xf
  { uint32_t n=0xfu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x668ae0: add edi, dword ptr [ecx + 0xc]
  { uint32_t a=edi, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x668ae3: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x668ae8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668ae9: call dword ptr [0x68a154]
  esp-=4; W32(esp,0x668aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668aef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668af1: jne 0x668afb
  if ((fr!=0)) goto L_00668afb;
  // 0x668af3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668af6: jmp 0x668b98
  goto L_00668b98;
L_00668afb:;
  // 0x668afb: lea edx, [edi + 0x7000]
  edx=(uint32_t)((uint32_t)(edi+0x7000u));
  // 0x668b01: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668b03: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x668b06: ja 0x668b4b
  if ((fa>fb)) goto L_00668b4b;
  // 0x668b08: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x668b0a: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668b0c: shr ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x668b0f: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x668b12: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00668b13:;
  // 0x668b13: or dword ptr [eax - 8], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0xfffffff8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xfffffff8u),r); }
  // 0x668b17: or dword ptr [eax + 0xfec], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0xfecu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xfecu),r); }
  // 0x668b1e: lea edx, [eax + 0xffc]
  edx=(uint32_t)((uint32_t)(eax+0xffcu));
  // 0x668b24: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x668b26: lea edx, [eax - 0x1004]
  edx=(uint32_t)((uint32_t)(eax+0xffffeffcu));
  // 0x668b2c: mov dword ptr [eax - 4], 0xff0
  W32((uint32_t)(eax+0xfffffffcu),0xff0u);
  // 0x668b33: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x668b36: mov dword ptr [eax + 0xfe8], 0xff0
  W32((uint32_t)(eax+0xfe8u),0xff0u);
  // 0x668b40: add eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x668b45: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x668b46: jne 0x668b13
  if (!zf) goto L_00668b13;
  // 0x668b48: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00668b4b:;
  // 0x668b4b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x668b4e: add eax, 0x1f8
  { uint32_t a=eax, b=0x1f8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x668b53: lea ecx, [edi + 0xc]
  ecx=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x668b56: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x668b59: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x668b5c: lea ecx, [edx + 0xc]
  ecx=(uint32_t)((uint32_t)(edx+0xcu));
  // 0x668b5f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x668b62: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x668b65: and dword ptr [esi + ebx*4 + 0x44], 0
  { uint32_t r=R32((uint32_t)(esi+ebx*4u+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+ebx*4u+0x44u),r); }
  // 0x668b6a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668b6c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668b6d: mov dword ptr [esi + ebx*4 + 0xc4], edi
  W32((uint32_t)(esi+ebx*4u+0xc4u),edi);
  // 0x668b74: mov al, byte ptr [esi + 0x43]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x43u)))&0xffu);
  // 0x668b77: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x668b79: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x668b7b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668b7d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668b80: mov byte ptr [esi + 0x43], cl
  W8((uint32_t)(esi+0x43u),(ecx&0xffu));
  // 0x668b83: jne 0x668b88
  if ((fr!=0)) goto L_00668b88;
  // 0x668b85: or dword ptr [eax + 4], edi
  { uint32_t r=R32((uint32_t)(eax+0x4u))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
L_00668b88:;
  // 0x668b88: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x668b8d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x668b8f: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668b91: not edx
  edx=(uint32_t)(~edx);
  // 0x668b93: and dword ptr [eax + 8], edx
  { uint32_t r=R32((uint32_t)(eax+0x8u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x668b96: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00668b98:;
  // 0x668b98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668b99: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668b9a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x668b9b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668b9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668b9d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668b9d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668b9e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668ba0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668ba3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668ba6: mov eax, dword ptr [ecx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x668ba9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668baa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668bab: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668bae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668baf: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668bb2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x668bb4: sub edx, dword ptr [ecx + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x668bb7: add esi, 0x17
  { uint32_t a=esi, b=0x17u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x668bba: shr edx, 0xf
  { uint32_t n=0xfu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668bbd: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x668bbf: imul ecx, ecx, 0x204
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x204u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x668bc5: lea ecx, [ecx + eax + 0x144]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x144u));
  // 0x668bcc: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x668bcf: mov ecx, dword ptr [edi - 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x668bd2: and esi, 0xfffffff0
  { uint32_t r=esi&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x668bd5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x668bd6: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668bd8: lea edi, [ecx + edi - 4]
  edi=(uint32_t)((uint32_t)(ecx+edi+0xfffffffcu));
  // 0x668bdc: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x668bde: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x668be1: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x668be4: jle 0x668d3f
  if (((int32_t)fa<=(int32_t)fb)) goto L_00668d3f;
  // 0x668bea: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668bed: jne 0x668d38
  if ((fr!=0)) goto L_00668d38;
  // 0x668bf3: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x668bf5: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668bf7: jg 0x668d38
  if (((int32_t)fa>(int32_t)fb)) goto L_00668d38;
  // 0x668bfd: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x668c00: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x668c03: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x668c04: cmp ecx, 0x3f
  { uint32_t a=ecx, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668c07: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x668c0a: jbe 0x668c12
  if ((fa<=fb)) goto L_00668c12;
  // 0x668c0c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668c0e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668c0f: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_00668c12:;
  // 0x668c12: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668c15: cmp ebx, dword ptr [edi + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668c18: jne 0x668c5d
  if ((fa!=fb)) goto L_00668c5d;
  // 0x668c1a: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668c1d: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x668c22: jae 0x668c3e
  if ((fa>=fb)) goto L_00668c3e;
  // 0x668c24: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668c26: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x668c29: lea ecx, [ecx + eax + 4]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x4u));
  // 0x668c2d: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668c2f: and dword ptr [eax + edx*4 + 0x44], ebx
  { uint32_t r=R32((uint32_t)(eax+edx*4u+0x44u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edx*4u+0x44u),r); }
  // 0x668c33: dec byte ptr [ecx]
  { uint32_t a=R8((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x668c35: jne 0x668c5d
  if (!zf) goto L_00668c5d;
  // 0x668c37: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668c3a: and dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x668c3c: jmp 0x668c5d
  goto L_00668c5d;
L_00668c3e:;
  // 0x668c3e: add ecx, -0x20
  { uint32_t a=ecx, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668c41: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668c43: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x668c46: lea ecx, [ecx + eax + 4]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x4u));
  // 0x668c4a: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668c4c: and dword ptr [eax + edx*4 + 0xc4], ebx
  { uint32_t r=R32((uint32_t)(eax+edx*4u+0xc4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edx*4u+0xc4u),r); }
  // 0x668c53: dec byte ptr [ecx]
  { uint32_t a=R8((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x668c55: jne 0x668c5d
  if (!zf) goto L_00668c5d;
  // 0x668c57: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668c5a: and dword ptr [ecx + 4], ebx
  { uint32_t r=R32((uint32_t)(ecx+0x4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668c5d:;
  // 0x668c5d: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x668c60: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668c63: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x668c66: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668c69: mov edi, dword ptr [edi + 8]
  edi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x668c6c: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x668c6f: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668c72: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x668c74: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x668c77: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668c7b: jle 0x668d26
  if (((int32_t)fa<=(int32_t)fb)) goto L_00668d26;
  // 0x668c81: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x668c84: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668c87: sar edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x668c8a: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668c8b: cmp edi, 0x3f
  { uint32_t a=edi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668c8e: lea ecx, [ecx + esi - 4]
  ecx=(uint32_t)((uint32_t)(ecx+esi+0xfffffffcu));
  // 0x668c92: jbe 0x668c97
  if ((fa<=fb)) goto L_00668c97;
  // 0x668c94: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668c96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00668c97:;
  // 0x668c97: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x668c9a: lea ebx, [ebx + edi*8]
  ebx=(uint32_t)((uint32_t)(ebx+edi*8u));
  // 0x668c9d: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x668ca0: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x668ca3: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x668ca6: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668ca9: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x668cac: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x668caf: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x668cb2: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x668cb5: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x668cb8: cmp ebx, dword ptr [ecx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668cbb: jne 0x668d14
  if ((fa!=fb)) goto L_00668d14;
  // 0x668cbd: mov cl, byte ptr [edi + eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax+0x4u)))&0xffu);
  // 0x668cc1: mov byte ptr [ebp + 0x13], cl
  W8((uint32_t)(ebp+0x13u),(ecx&0xffu));
  // 0x668cc4: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x668cc6: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668cc9: mov byte ptr [edi + eax + 4], cl
  W8((uint32_t)(edi+eax+0x4u),(ecx&0xffu));
  // 0x668ccd: jae 0x668ceb
  if ((fa>=fb)) goto L_00668ceb;
  // 0x668ccf: cmp byte ptr [ebp + 0x13], 0
  { uint32_t a=R8((uint32_t)(ebp+0x13u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668cd3: jne 0x668ce3
  if ((fa!=fb)) goto L_00668ce3;
  // 0x668cd5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x668cd7: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x668cdc: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668cde: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668ce1: or dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00668ce3:;
  // 0x668ce3: lea eax, [eax + edx*4 + 0x44]
  eax=(uint32_t)((uint32_t)(eax+edx*4u+0x44u));
  // 0x668ce7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x668ce9: jmp 0x668d0b
  goto L_00668d0b;
L_00668ceb:;
  // 0x668ceb: cmp byte ptr [ebp + 0x13], 0
  { uint32_t a=R8((uint32_t)(ebp+0x13u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668cef: jne 0x668d01
  if ((fa!=fb)) goto L_00668d01;
  // 0x668cf1: lea ecx, [edi - 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffe0u));
  // 0x668cf4: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x668cf9: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668cfb: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668cfe: or dword ptr [ecx + 4], ebx
  { uint32_t r=R32((uint32_t)(ecx+0x4u))|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668d01:;
  // 0x668d01: lea eax, [eax + edx*4 + 0xc4]
  eax=(uint32_t)((uint32_t)(eax+edx*4u+0xc4u));
  // 0x668d08: lea ecx, [edi - 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffe0u));
L_00668d0b:;
  // 0x668d0b: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x668d10: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668d12: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00668d14:;
  // 0x668d14: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668d17: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x668d1a: lea eax, [edx + esi - 4]
  eax=(uint32_t)((uint32_t)(edx+esi+0xfffffffcu));
  // 0x668d1e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x668d20: mov dword ptr [ecx + eax - 4], ecx
  W32((uint32_t)(ecx+eax+0xfffffffcu),ecx);
  // 0x668d24: jmp 0x668d29
  goto L_00668d29;
L_00668d26:;
  // 0x668d26: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00668d29:;
  // 0x668d29: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x668d2c: mov dword ptr [edx - 4], eax
  W32((uint32_t)(edx+0xfffffffcu),eax);
  // 0x668d2f: mov dword ptr [edx + esi - 8], eax
  W32((uint32_t)(edx+esi+0xfffffff8u),eax);
  // 0x668d33: jmp 0x668e74
  goto L_00668e74;
L_00668d38:;
  // 0x668d38: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668d3a: jmp 0x668e77
  goto L_00668e77;
L_00668d3f:;
  // 0x668d3f: jge 0x668e74
  if ((sf==of)) goto L_00668e74;
  // 0x668d45: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x668d48: sub dword ptr [ebp + 0x10], esi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x668d4b: lea ecx, [esi + 1]
  ecx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x668d4e: mov dword ptr [ebx - 4], ecx
  W32((uint32_t)(ebx+0xfffffffcu),ecx);
  // 0x668d51: lea ebx, [ebx + esi - 4]
  ebx=(uint32_t)((uint32_t)(ebx+esi+0xfffffffcu));
  // 0x668d55: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668d58: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x668d5b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x668d5c: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668d5f: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x668d62: mov dword ptr [ebx - 4], ecx
  W32((uint32_t)(ebx+0xfffffffcu),ecx);
  // 0x668d65: jbe 0x668d6a
  if ((fa<=fb)) goto L_00668d6a;
  // 0x668d67: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668d69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00668d6a:;
  // 0x668d6a: test byte ptr [ebp - 4], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x668d6e: jne 0x668df4
  if ((fr!=0)) goto L_00668df4;
  // 0x668d74: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x668d77: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x668d7a: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x668d7b: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668d7e: jbe 0x668d83
  if ((fa<=fb)) goto L_00668d83;
  // 0x668d80: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668d82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00668d83:;
  // 0x668d83: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668d86: cmp ecx, dword ptr [edi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668d89: jne 0x668dcd
  if ((fa!=fb)) goto L_00668dcd;
  // 0x668d8b: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668d8e: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x668d93: jae 0x668dae
  if ((fa>=fb)) goto L_00668dae;
  // 0x668d95: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x668d97: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668d99: lea esi, [esi + eax + 4]
  esi=(uint32_t)((uint32_t)(esi+eax+0x4u));
  // 0x668d9d: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668d9f: and dword ptr [eax + edx*4 + 0x44], ebx
  { uint32_t r=R32((uint32_t)(eax+edx*4u+0x44u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edx*4u+0x44u),r); }
  // 0x668da3: dec byte ptr [esi]
  { uint32_t a=R8((uint32_t)(esi)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x668da5: jne 0x668dca
  if (!zf) goto L_00668dca;
  // 0x668da7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668daa: and dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x668dac: jmp 0x668dca
  goto L_00668dca;
L_00668dae:;
  // 0x668dae: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x668db1: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x668db3: lea ecx, [esi + eax + 4]
  ecx=(uint32_t)((uint32_t)(esi+eax+0x4u));
  // 0x668db7: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x668db9: and dword ptr [eax + edx*4 + 0xc4], ebx
  { uint32_t r=R32((uint32_t)(eax+edx*4u+0xc4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edx*4u+0xc4u),r); }
  // 0x668dc0: dec byte ptr [ecx]
  { uint32_t a=R8((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x668dc2: jne 0x668dca
  if (!zf) goto L_00668dca;
  // 0x668dc4: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668dc7: and dword ptr [ecx + 4], ebx
  { uint32_t r=R32((uint32_t)(ecx+0x4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668dca:;
  // 0x668dca: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00668dcd:;
  // 0x668dcd: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x668dd0: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668dd3: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x668dd6: mov esi, dword ptr [edi + 8]
  esi=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x668dd9: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x668ddc: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x668ddf: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668de2: add esi, dword ptr [ebp - 4]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x668de5: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x668de8: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x668deb: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x668dec: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668def: jbe 0x668df4
  if ((fa<=fb)) goto L_00668df4;
  // 0x668df1: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x668df3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00668df4:;
  // 0x668df4: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x668df7: lea ecx, [ecx + esi*8]
  ecx=(uint32_t)((uint32_t)(ecx+esi*8u));
  // 0x668dfa: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x668dfd: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x668e00: mov dword ptr [ebx + 4], edi
  W32((uint32_t)(ebx+0x4u),edi);
  // 0x668e03: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x668e06: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x668e09: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x668e0c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x668e0f: cmp ecx, dword ptr [ebx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668e12: jne 0x668e6b
  if ((fa!=fb)) goto L_00668e6b;
  // 0x668e14: mov cl, byte ptr [esi + eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x4u)))&0xffu);
  // 0x668e18: mov byte ptr [ebp + 0xf], cl
  W8((uint32_t)(ebp+0xfu),(ecx&0xffu));
  // 0x668e1b: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x668e1d: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668e20: mov byte ptr [esi + eax + 4], cl
  W8((uint32_t)(esi+eax+0x4u),(ecx&0xffu));
  // 0x668e24: jae 0x668e42
  if ((fa>=fb)) goto L_00668e42;
  // 0x668e26: cmp byte ptr [ebp + 0xf], 0
  { uint32_t a=R8((uint32_t)(ebp+0xfu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668e2a: jne 0x668e3a
  if ((fa!=fb)) goto L_00668e3a;
  // 0x668e2c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x668e2e: mov edi, 0x80000000
  edi=(uint32_t)(0x80000000u);
  // 0x668e33: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x668e35: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668e38: or dword ptr [ecx], edi
  { uint32_t r=R32((uint32_t)(ecx))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_00668e3a:;
  // 0x668e3a: lea eax, [eax + edx*4 + 0x44]
  eax=(uint32_t)((uint32_t)(eax+edx*4u+0x44u));
  // 0x668e3e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x668e40: jmp 0x668e62
  goto L_00668e62;
L_00668e42:;
  // 0x668e42: cmp byte ptr [ebp + 0xf], 0
  { uint32_t a=R8((uint32_t)(ebp+0xfu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668e46: jne 0x668e58
  if ((fa!=fb)) goto L_00668e58;
  // 0x668e48: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x668e4b: mov edi, 0x80000000
  edi=(uint32_t)(0x80000000u);
  // 0x668e50: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x668e52: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x668e55: or dword ptr [ecx + 4], edi
  { uint32_t r=R32((uint32_t)(ecx+0x4u))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
L_00668e58:;
  // 0x668e58: lea eax, [eax + edx*4 + 0xc4]
  eax=(uint32_t)((uint32_t)(eax+edx*4u+0xc4u));
  // 0x668e5f: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
L_00668e62:;
  // 0x668e62: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x668e67: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x668e69: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00668e6b:;
  // 0x668e6b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x668e6e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x668e70: mov dword ptr [eax + ebx - 4], eax
  W32((uint32_t)(eax+ebx+0xfffffffcu),eax);
L_00668e74:;
  // 0x668e74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668e76: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668e77:;
  // 0x668e77: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668e78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668e79: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x668e7a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668e7b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00668f4d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x668f4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x668f4e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x668f50: sub esp, 0x138
  { uint32_t a=esp, b=0x138u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x668f56: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
  // 0x668f5b: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x668f5e: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x668f61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x668f62: push dword ptr [0x7179c6c]
  { uint32_t v=R32((uint32_t)(0x7179c6cu)); esp-=4; W32(esp,v); }
  // 0x668f68: call dword ptr [0x68a278]
  esp-=4; W32(esp,0x668f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadWritePtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668f6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668f70: je 0x668f77
  if ((fr==0)) goto L_00668f77;
  // 0x668f72: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668f75: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668f76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668f77:;
  // 0x668f77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x668f78: mov ebx, dword ptr [0x7179c6c]
  ebx=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x668f7e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668f7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x668f80: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x668f82: cmp dword ptr [0x7179c68], edi
  { uint32_t a=R32((uint32_t)(0x7179c68u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668f88: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x668f8b: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x668f8e: jg 0x668f99
  if (((int32_t)fa>(int32_t)fb)) goto L_00668f99;
L_00668f90:;
  // 0x668f90: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00668f92:;
  // 0x668f92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x668f93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x668f94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x668f95: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x668f96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00668f97:;
  // 0x668f97: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00668f99:;
  // 0x668f99: mov esi, dword ptr [ebx + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x668f9c: push 0x41c4
  { uint32_t v=0x41c4u; esp-=4; W32(esp,v); }
  // 0x668fa1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x668fa2: call dword ptr [0x68a278]
  esp-=4; W32(esp,0x668fa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadWritePtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x668fa8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x668faa: jne 0x669226
  if ((fr!=0)) goto L_00669226;
  // 0x668fb0: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x668fb3: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x668fb6: lea eax, [esi + 0x144]
  eax=(uint32_t)((uint32_t)(esi+0x144u));
  // 0x668fbc: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x668fbf: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x668fc2: add esi, 0xc4
  { uint32_t a=esi, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x668fc8: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x668fcb: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x668fce: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x668fd1: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x668fd4: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x668fd7: jmp 0x668fdb
  goto L_00668fdb;
L_00668fd9:;
  // 0x668fd9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00668fdb:;
  // 0x668fdb: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x668fde: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x668fe1: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x668fe4: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x668fe6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x668fe8: cmp dword ptr [ebp - 0x20], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x668feb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x668fec: lea edi, [ebp - 0x138]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffec8u));
  // 0x668ff2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x668ff4: jl 0x6691bf
  if ((sf!=of)) goto L_006691bf;
  // 0x668ffa: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x668fff: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x669002: call dword ptr [0x68a278]
  esp-=4; W32(esp,0x669008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadWritePtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669008: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66900a: jne 0x66922e
  if ((fr!=0)) goto L_0066922e;
  // 0x669010: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x669013: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669015: add edx, 0xffc
  { uint32_t a=edx, b=0xffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0066901b:;
  // 0x66901b: cmp dword ptr [edx - 0xff4], -1
  { uint32_t a=R32((uint32_t)(edx+0xfffff00cu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669022: lea esi, [edx - 0xff0]
  esi=(uint32_t)((uint32_t)(edx+0xfffff010u));
  // 0x669028: jne 0x66923e
  if ((fa!=fb)) goto L_0066923e;
  // 0x66902e: cmp dword ptr [edx], -1
  { uint32_t a=R32((uint32_t)(edx)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669031: jne 0x66923e
  if ((fa!=fb)) goto L_0066923e;
L_00669037:;
  // 0x669037: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x669039: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66903c: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x66903e: je 0x669052
  if ((fr==0)) goto L_00669052;
  // 0x669040: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669041: cmp ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669047: jg 0x669232
  if (((int32_t)fa>(int32_t)fb)) goto L_00669232;
  // 0x66904d: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669050: jmp 0x669069
  goto L_00669069;
L_00669052:;
  // 0x669052: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x669054: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669057: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669058: cmp eax, 0x3f
  { uint32_t a=eax, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66905b: jle 0x669060
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669060;
  // 0x66905d: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x66905f: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00669060:;
  // 0x669060: lea eax, [ebp + eax*4 - 0x138]
  eax=(uint32_t)((uint32_t)(ebp+eax*4u+0xfffffec8u));
  // 0x669067: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00669069:;
  // 0x669069: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66906c: jl 0x66923a
  if (((int32_t)fa<(int32_t)fb)) goto L_0066923a;
  // 0x669072: test cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669075: jne 0x66923a
  if ((fr!=0)) goto L_0066923a;
  // 0x66907b: cmp ecx, 0xff0
  { uint32_t a=ecx, b=0xff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669081: jg 0x66923a
  if (((int32_t)fa>(int32_t)fb)) goto L_0066923a;
  // 0x669087: lea eax, [ecx + esi]
  eax=(uint32_t)((uint32_t)(ecx+esi));
  // 0x66908a: cmp dword ptr [eax - 4], edi
  { uint32_t a=R32((uint32_t)(eax+0xfffffffcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66908d: jne 0x669236
  if ((fa!=fb)) goto L_00669236;
  // 0x669093: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x669095: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669097: jb 0x669037
  if ((fa<fb)) goto L_00669037;
  // 0x669099: jne 0x669236
  if ((fa!=fb)) goto L_00669236;
  // 0x66909f: add edx, 0x1000
  { uint32_t a=edx, b=0x1000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6690a5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6690a6: cmp ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690a9: jl 0x66901b
  if (((int32_t)fa<(int32_t)fb)) goto L_0066901b;
  // 0x6690af: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6690b2: mov edi, dword ptr [ebp - 0x24]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6690b5: cmp dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690b7: jne 0x669242
  if ((fa!=fb)) goto L_00669242;
  // 0x6690bd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006690bf:;
  // 0x6690bf: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6690c3: lea ebx, [edi + 8]
  ebx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x6690c6: mov eax, dword ptr [ebx - 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x6690c9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690cb: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x6690ce: mov dword ptr [ebp - 0x30], ebx
  W32((uint32_t)(ebp+0xffffffd0u),ebx);
  // 0x6690d1: je 0x669189
  if ((fa==fb)) goto L_00669189;
L_006690d7:;
  // 0x6690d7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6690da: cmp ecx, dword ptr [ebp + esi*4 - 0x138]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+esi*4u+0xfffffec8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690e1: je 0x669162
  if ((fa==fb)) goto L_00669162;
  // 0x6690e3: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6690e6: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690e8: jb 0x669252
  if ((fa<fb)) goto L_00669252;
  // 0x6690ee: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6690f4: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6690f6: jae 0x669252
  if ((fa>=fb)) goto L_00669252;
  // 0x6690fc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6690fe: and ecx, 0xfffff000
  { uint32_t r=ecx&0xfffff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669104: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669107: lea edx, [ecx + 0xff0]
  edx=(uint32_t)((uint32_t)(ecx+0xff0u));
  // 0x66910d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66910f: je 0x669246
  if ((fa==fb)) goto L_00669246;
L_00669115:;
  // 0x669115: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669117: je 0x669127
  if ((fa==fb)) goto L_00669127;
  // 0x669119: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x66911b: and ebx, 0xfffffffe
  { uint32_t r=ebx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66911e: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669120: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669122: mov ebx, dword ptr [ebp - 0x30]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x669125: jne 0x669115
  if ((fa!=fb)) goto L_00669115;
L_00669127:;
  // 0x669127: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669129: je 0x669246
  if ((fa==fb)) goto L_00669246;
  // 0x66912f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x669131: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669134: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669135: cmp ecx, 0x3f
  { uint32_t a=ecx, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669138: jle 0x66913d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066913d;
  // 0x66913a: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x66913c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066913d:;
  // 0x66913d: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66913f: jne 0x66924a
  if ((fa!=fb)) goto L_0066924a;
  // 0x669145: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x669148: cmp dword ptr [eax + 8], ecx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66914b: jne 0x66924e
  if ((fa!=fb)) goto L_0066924e;
  // 0x669151: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669154: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x669157: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x66915a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66915c: jne 0x6690d7
  if ((fa!=fb)) goto L_006690d7;
L_00669162:;
  // 0x669162: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669166: je 0x669189
  if ((fa==fb)) goto L_00669189;
  // 0x669168: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66916b: mov eax, 0x80000000
  eax=(uint32_t)(0x80000000u);
  // 0x669170: jge 0x66917e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066917e;
  // 0x669172: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x669174: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669176: or dword ptr [ebp - 0x28], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x669179: or dword ptr [ebp - 0x10], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x66917c: jmp 0x669189
  goto L_00669189;
L_0066917e:;
  // 0x66917e: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x669181: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669183: or dword ptr [ebp - 0x18], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x669186: or dword ptr [ebp - 0x14], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
L_00669189:;
  // 0x669189: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x66918c: cmp dword ptr [eax + 4], edi
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66918f: jne 0x66925a
  if ((fa!=fb)) goto L_0066925a;
  // 0x669195: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x669198: cmp ecx, dword ptr [ebp + esi*4 - 0x138]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+esi*4u+0xfffffec8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66919f: jne 0x66925a
  if ((fa!=fb)) goto L_0066925a;
  // 0x6691a5: cmp dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691a7: jne 0x669256
  if ((fa!=fb)) goto L_00669256;
  // 0x6691ad: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6691ae: cmp esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691b1: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6691b3: jl 0x6690bf
  if (((int32_t)fa<(int32_t)fb)) goto L_006690bf;
  // 0x6691b9: mov esi, dword ptr [ebp - 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x6691bc: mov ebx, dword ptr [ebp - 0x34]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006691bf:;
  // 0x6691bf: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6691c2: cmp eax, dword ptr [esi - 0x80]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0xffffff80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691c5: jne 0x66925e
  if ((fa!=fb)) goto L_0066925e;
  // 0x6691cb: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6691ce: cmp eax, dword ptr [esi]
  { uint32_t a=eax, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691d0: jne 0x66925e
  if ((fa!=fb)) goto L_0066925e;
  // 0x6691d6: add dword ptr [ebp - 8], 0x8000
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6691dd: add dword ptr [ebp - 0x24], 0x204
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x204u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x6691e4: shl dword ptr [ebp - 0x20], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(ebp+0xffffffe0u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); } }
  // 0x6691e7: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6691ea: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6691ed: cmp dword ptr [ebp - 0xc], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691f1: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x6691f4: jl 0x668fd9
  if (((int32_t)fa<(int32_t)fb)) goto L_00668fd9;
  // 0x6691fa: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6691fd: cmp eax, dword ptr [ebx]
  { uint32_t a=eax, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6691ff: jne 0x669262
  if ((fa!=fb)) goto L_00669262;
  // 0x669201: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x669204: cmp eax, dword ptr [ebx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669207: jne 0x669262
  if ((fa!=fb)) goto L_00669262;
  // 0x669209: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66920c: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66920f: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x669212: cmp eax, dword ptr [0x7179c68]
  { uint32_t a=eax, b=R32((uint32_t)(0x7179c68u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669218: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
  // 0x66921b: jl 0x668f97
  if (((int32_t)fa<(int32_t)fb)) goto L_00668f97;
  // 0x669221: jmp 0x668f90
  goto L_00668f90;
L_00669226:;
  // 0x669226: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_00669228:;
  // 0x669228: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x669229: jmp 0x668f92
  goto L_00668f92;
L_0066922e:;
  // 0x66922e: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x669230: jmp 0x669228
  goto L_00669228;
L_00669232:;
  // 0x669232: push -6
  { uint32_t v=0xfffffffau; esp-=4; W32(esp,v); }
  // 0x669234: jmp 0x669228
  goto L_00669228;
L_00669236:;
  // 0x669236: push -8
  { uint32_t v=0xfffffff8u; esp-=4; W32(esp,v); }
  // 0x669238: jmp 0x669228
  goto L_00669228;
L_0066923a:;
  // 0x66923a: push -7
  { uint32_t v=0xfffffff9u; esp-=4; W32(esp,v); }
  // 0x66923c: jmp 0x669228
  goto L_00669228;
L_0066923e:;
  // 0x66923e: push -5
  { uint32_t v=0xfffffffbu; esp-=4; W32(esp,v); }
  // 0x669240: jmp 0x669228
  goto L_00669228;
L_00669242:;
  // 0x669242: push -9
  { uint32_t v=0xfffffff7u; esp-=4; W32(esp,v); }
  // 0x669244: jmp 0x669228
  goto L_00669228;
L_00669246:;
  // 0x669246: push -0xb
  { uint32_t v=0xfffffff5u; esp-=4; W32(esp,v); }
  // 0x669248: jmp 0x669228
  goto L_00669228;
L_0066924a:;
  // 0x66924a: push -0xc
  { uint32_t v=0xfffffff4u; esp-=4; W32(esp,v); }
  // 0x66924c: jmp 0x669228
  goto L_00669228;
L_0066924e:;
  // 0x66924e: push -0xd
  { uint32_t v=0xfffffff3u; esp-=4; W32(esp,v); }
  // 0x669250: jmp 0x669228
  goto L_00669228;
L_00669252:;
  // 0x669252: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
  // 0x669254: jmp 0x669228
  goto L_00669228;
L_00669256:;
  // 0x669256: push -0xf
  { uint32_t v=0xfffffff1u; esp-=4; W32(esp,v); }
  // 0x669258: jmp 0x669228
  goto L_00669228;
L_0066925a:;
  // 0x66925a: push -0xe
  { uint32_t v=0xfffffff2u; esp-=4; W32(esp,v); }
  // 0x66925c: jmp 0x669228
  goto L_00669228;
L_0066925e:;
  // 0x66925e: push -0x10
  { uint32_t v=0xfffffff0u; esp-=4; W32(esp,v); }
  // 0x669260: jmp 0x669228
  goto L_00669228;
L_00669262:;
  // 0x669262: push -0x11
  { uint32_t v=0xffffffefu; esp-=4; W32(esp,v); }
  // 0x669264: jmp 0x669228
  goto L_00669228;
}

void F_006692c1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6692c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6692c2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6692c4: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6692c7: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6692ca: mov eax, dword ptr [0x7179c68]
  eax=(uint32_t)(R32((uint32_t)(0x7179c68u)));
  // 0x6692cf: mov edx, dword ptr [0x7179c6c]
  edx=(uint32_t)(R32((uint32_t)(0x7179c6cu)));
  // 0x6692d5: add ecx, 0x17
  { uint32_t a=ecx, b=0x17u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6692d8: and ecx, 0xfffffff0
  { uint32_t r=ecx&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6692db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6692dc: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x6692df: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6692e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6692e3: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x6692e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6692e7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6692e8: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6692eb: lea edi, [edx + eax*4]
  edi=(uint32_t)((uint32_t)(edx+eax*4u));
  // 0x6692ee: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x6692f1: jge 0x6692fe
  if (((int32_t)fa>=(int32_t)fb)) goto L_006692fe;
  // 0x6692f3: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6692f6: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6692f8: or dword ptr [ebp - 8], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6692fc: jmp 0x66930b
  goto L_0066930b;
L_006692fe:;
  // 0x6692fe: add ecx, -0x20
  { uint32_t a=ecx, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669301: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669304: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669306: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669308: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0066930b:;
  // 0x66930b: mov eax, dword ptr [0x7179c74]
  eax=(uint32_t)(R32((uint32_t)(0x7179c74u)));
  // 0x669310: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669312: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x669315: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669317: jmp 0x66932d
  goto L_0066932d;
L_00669319:;
  // 0x669319: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x66931c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x66931e: and ecx, dword ptr [ebp - 8]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669321: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669323: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669325: jne 0x669332
  if ((fr!=0)) goto L_00669332;
  // 0x669327: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66932a: cmp ebx, dword ptr [ebp - 4]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0066932d:;
  // 0x66932d: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x669330: jb 0x669319
  if (cf) goto L_00669319;
L_00669332:;
  // 0x669332: cmp ebx, dword ptr [ebp - 4]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669335: jne 0x66935b
  if ((fa!=fb)) goto L_0066935b;
  // 0x669337: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x669339: jmp 0x66934c
  goto L_0066934c;
L_0066933b:;
  // 0x66933b: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x66933e: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x669340: and ecx, dword ptr [ebp - 8]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669343: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669345: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669347: jne 0x669353
  if ((fr!=0)) goto L_00669353;
  // 0x669349: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0066934c:;
  // 0x66934c: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66934e: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x669351: jb 0x66933b
  if ((fa<fb)) goto L_0066933b;
L_00669353:;
  // 0x669353: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669355: je 0x6693ef
  if ((fa==fb)) goto L_006693ef;
L_0066935b:;
  // 0x66935b: mov dword ptr [0x7179c74], ebx
  W32((uint32_t)(0x7179c74u),ebx);
  // 0x669361: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x669364: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x669366: cmp edx, -1
  { uint32_t a=edx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669369: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x66936c: je 0x669382
  if ((fa==fb)) goto L_00669382;
  // 0x66936e: mov ecx, dword ptr [eax + edx*4 + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u+0xc4u)));
  // 0x669375: mov edi, dword ptr [eax + edx*4 + 0x44]
  edi=(uint32_t)(R32((uint32_t)(eax+edx*4u+0x44u)));
  // 0x669379: and ecx, dword ptr [ebp - 8]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66937c: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66937e: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669380: jne 0x6693b8
  if ((fr!=0)) goto L_006693b8;
L_00669382:;
  // 0x669382: mov edx, dword ptr [eax + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(eax+0xc4u)));
  // 0x669388: and edx, dword ptr [ebp - 8]
  { uint32_t r=edx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66938b: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66938f: lea ecx, [eax + 0x44]
  ecx=(uint32_t)((uint32_t)(eax+0x44u));
  // 0x669392: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x669394: and esi, dword ptr [ebp - 0xc]
  { uint32_t r=esi&R32((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669397: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x669399: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66939c: jne 0x6693b5
  if ((fr!=0)) goto L_006693b5;
L_0066939e:;
  // 0x66939e: mov edx, dword ptr [ecx + 0x84]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x6693a4: and edx, dword ptr [ebp - 8]
  { uint32_t r=edx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6693a7: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6693aa: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6693ad: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6693af: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6693b1: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6693b3: je 0x66939e
  if ((fr==0)) goto L_0066939e;
L_006693b5:;
  // 0x6693b5: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006693b8:;
  // 0x6693b8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6693ba: imul ecx, ecx, 0x204
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x204u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6693c0: lea ecx, [ecx + eax + 0x144]
  ecx=(uint32_t)((uint32_t)(ecx+eax+0x144u));
  // 0x6693c7: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6693ca: mov ecx, dword ptr [eax + edx*4 + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u+0x44u)));
  // 0x6693ce: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6693d0: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6693d2: jne 0x669441
  if ((fr!=0)) goto L_00669441;
  // 0x6693d4: mov ecx, dword ptr [eax + edx*4 + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u+0xc4u)));
  // 0x6693db: and ecx, dword ptr [ebp - 8]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6693de: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x6693e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6693e1: jmp 0x669441
  goto L_00669441;
L_006693e3:;
  // 0x6693e3: cmp dword ptr [ebx + 8], 0
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6693e7: jne 0x6693f4
  if ((fa!=fb)) goto L_006693f4;
  // 0x6693e9: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6693ec: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_006693ef:;
  // 0x6693ef: cmp ebx, dword ptr [ebp - 4]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6693f2: jb 0x6693e3
  if ((fa<fb)) goto L_006693e3;
L_006693f4:;
  // 0x6693f4: cmp ebx, dword ptr [ebp - 4]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6693f7: jne 0x66941f
  if ((fa!=fb)) goto L_0066941f;
  // 0x6693f9: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x6693fb: jmp 0x669406
  goto L_00669406;
L_006693fd:;
  // 0x6693fd: cmp dword ptr [ebx + 8], 0
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669401: jne 0x66940d
  if ((fa!=fb)) goto L_0066940d;
  // 0x669403: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00669406:;
  // 0x669406: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669408: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x66940b: jb 0x6693fd
  if ((fa<fb)) goto L_006693fd;
L_0066940d:;
  // 0x66940d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66940f: jne 0x66941f
  if ((fa!=fb)) goto L_0066941f;
  // 0x669411: call 0x6689e0
  esp-=4; W32(esp,0x669416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006689e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669416: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669418: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66941a: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x66941d: je 0x669437
  if ((fr==0)) goto L_00669437;
L_0066941f:;
  // 0x66941f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669420: call 0x668a97
  esp-=4; W32(esp,0x669425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668a97(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669425: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669426: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x669429: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x66942b: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x66942e: cmp dword ptr [eax], -1
  { uint32_t a=R32((uint32_t)(eax)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669431: jne 0x66935b
  if ((fa!=fb)) goto L_0066935b;
L_00669437:;
  // 0x669437: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669439: jmp 0x6695b8
  goto L_006695b8;
L_0066943e:;
  // 0x66943e: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669440: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00669441:;
  // 0x669441: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669443: jge 0x66943e
  if ((!((fr>>31)&1u))) goto L_0066943e;
  // 0x669445: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x669448: mov edx, dword ptr [ecx + edi*8 + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edi*8u+0x4u)));
  // 0x66944c: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x66944e: sub ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669451: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x669453: sar esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x669456: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669457: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66945a: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x66945d: jle 0x669462
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669462;
  // 0x66945f: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x669461: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00669462:;
  // 0x669462: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669464: je 0x66956b
  if ((fa==fb)) goto L_0066956b;
  // 0x66946a: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66946d: cmp ecx, dword ptr [edx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669470: jne 0x6694ce
  if ((fa!=fb)) goto L_006694ce;
  // 0x669472: cmp edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669475: mov ebx, 0x80000000
  ebx=(uint32_t)(0x80000000u);
  // 0x66947a: jge 0x6694a2
  if (((int32_t)fa>=(int32_t)fb)) goto L_006694a2;
  // 0x66947c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x66947e: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x669480: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x669483: lea edi, [eax + edi + 4]
  edi=(uint32_t)((uint32_t)(eax+edi+0x4u));
  // 0x669487: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x669489: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x66948c: and ebx, dword ptr [eax + ecx*4 + 0x44]
  { uint32_t r=ebx&R32((uint32_t)(eax+ecx*4u+0x44u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669490: mov dword ptr [eax + ecx*4 + 0x44], ebx
  W32((uint32_t)(eax+ecx*4u+0x44u),ebx);
  // 0x669494: dec byte ptr [edi]
  { uint32_t a=R8((uint32_t)(edi)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x669496: jne 0x6694cb
  if (!zf) goto L_006694cb;
  // 0x669498: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x66949b: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66949e: and dword ptr [ebx], ecx
  { uint32_t r=R32((uint32_t)(ebx))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
  // 0x6694a0: jmp 0x6694ce
  goto L_006694ce;
L_006694a2:;
  // 0x6694a2: lea ecx, [edi - 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffe0u));
  // 0x6694a5: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6694a7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6694aa: lea ecx, [eax + ecx*4 + 0xc4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u+0xc4u));
  // 0x6694b1: lea edi, [eax + edi + 4]
  edi=(uint32_t)((uint32_t)(eax+edi+0x4u));
  // 0x6694b5: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x6694b7: and dword ptr [ecx], ebx
  { uint32_t r=R32((uint32_t)(ecx))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x6694b9: dec byte ptr [edi]
  { uint32_t a=R8((uint32_t)(edi)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6694bb: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x6694be: jne 0x6694cb
  if (!zf) goto L_006694cb;
  // 0x6694c0: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6694c3: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6694c6: and dword ptr [ebx + 4], ecx
  { uint32_t r=R32((uint32_t)(ebx+0x4u))&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
  // 0x6694c9: jmp 0x6694ce
  goto L_006694ce;
L_006694cb:;
  // 0x6694cb: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006694ce:;
  // 0x6694ce: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6694d2: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6694d5: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6694d8: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x6694db: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6694de: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x6694e1: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x6694e4: je 0x669577
  if ((fa==fb)) goto L_00669577;
  // 0x6694ea: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6694ed: lea ecx, [ecx + esi*8]
  ecx=(uint32_t)((uint32_t)(ecx+esi*8u));
  // 0x6694f0: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6694f3: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x6694f6: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x6694f9: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x6694fc: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6694ff: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x669502: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x669505: cmp ecx, dword ptr [edx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669508: jne 0x669568
  if ((fa!=fb)) goto L_00669568;
  // 0x66950a: mov cl, byte ptr [esi + eax + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+eax+0x4u)))&0xffu);
  // 0x66950e: mov byte ptr [ebp + 0xb], cl
  W8((uint32_t)(ebp+0xbu),(ecx&0xffu));
  // 0x669511: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669513: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669516: mov byte ptr [esi + eax + 4], cl
  W8((uint32_t)(esi+eax+0x4u),(ecx&0xffu));
  // 0x66951a: jge 0x66953f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066953f;
  // 0x66951c: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669520: jne 0x66952d
  if ((fa!=fb)) goto L_0066952d;
  // 0x669522: mov edi, 0x80000000
  edi=(uint32_t)(0x80000000u);
  // 0x669527: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x669529: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x66952b: or dword ptr [ebx], edi
  { uint32_t r=R32((uint32_t)(ebx))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_0066952d:;
  // 0x66952d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x66952f: mov edi, 0x80000000
  edi=(uint32_t)(0x80000000u);
  // 0x669534: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x669536: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x669539: or dword ptr [eax + ecx*4 + 0x44], edi
  { uint32_t r=R32((uint32_t)(eax+ecx*4u+0x44u))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+ecx*4u+0x44u),r); }
  // 0x66953d: jmp 0x669568
  goto L_00669568;
L_0066953f:;
  // 0x66953f: cmp byte ptr [ebp + 0xb], 0
  { uint32_t a=R8((uint32_t)(ebp+0xbu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669543: jne 0x669552
  if ((fa!=fb)) goto L_00669552;
  // 0x669545: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x669548: mov edi, 0x80000000
  edi=(uint32_t)(0x80000000u);
  // 0x66954d: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x66954f: or dword ptr [ebx + 4], edi
  { uint32_t r=R32((uint32_t)(ebx+0x4u))|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4u),r); }
L_00669552:;
  // 0x669552: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x669555: lea edi, [eax + ecx*4 + 0xc4]
  edi=(uint32_t)((uint32_t)(eax+ecx*4u+0xc4u));
  // 0x66955c: lea ecx, [esi - 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x66955f: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
  // 0x669564: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x669566: or dword ptr [edi], esi
  { uint32_t r=R32((uint32_t)(edi))|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00669568:;
  // 0x669568: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0066956b:;
  // 0x66956b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66956d: je 0x66957a
  if ((fr==0)) goto L_0066957a;
  // 0x66956f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x669571: mov dword ptr [ecx + edx - 4], ecx
  W32((uint32_t)(ecx+edx+0xfffffffcu),ecx);
  // 0x669575: jmp 0x66957a
  goto L_0066957a;
L_00669577:;
  // 0x669577: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0066957a:;
  // 0x66957a: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66957d: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66957f: lea ecx, [esi + 1]
  ecx=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x669582: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x669584: mov dword ptr [edx + esi - 4], ecx
  W32((uint32_t)(edx+esi+0xfffffffcu),ecx);
  // 0x669588: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66958b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66958d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66958f: lea edi, [ecx + 1]
  edi=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x669592: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x669594: jne 0x6695b0
  if ((fr!=0)) goto L_006695b0;
  // 0x669596: cmp ebx, dword ptr [0x7179c64]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179c64u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66959c: jne 0x6695b0
  if ((fa!=fb)) goto L_006695b0;
  // 0x66959e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6695a1: cmp ecx, dword ptr [0x7179c7c]
  { uint32_t a=ecx, b=R32((uint32_t)(0x7179c7cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6695a7: jne 0x6695b0
  if ((fa!=fb)) goto L_006695b0;
  // 0x6695a9: and dword ptr [0x7179c64], 0
  { uint32_t r=R32((uint32_t)(0x7179c64u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179c64u),r); }
L_006695b0:;
  // 0x6695b0: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6695b3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6695b5: lea eax, [edx + 4]
  eax=(uint32_t)((uint32_t)(edx+0x4u));
L_006695b8:;
  // 0x6695b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6695b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6695ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6695bb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6695bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006695c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6695c0: push 0x673b60
  { uint32_t v=0x673b60u; esp-=4; W32(esp,v); }
  // 0x6695c5: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x6695cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6695cc: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6695d0: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x6695d4: lea ebp, [esp + 0x10]
  ebp=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x6695d8: sub esp, eax
  { uint32_t a=esp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6695da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6695db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6695dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6695dd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6695e0: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6695e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6695e4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6695e7: mov dword ptr [ebp - 4], 0xffffffff
  W32((uint32_t)(ebp+0xfffffffcu),0xffffffffu);
  // 0x6695ee: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6695f1: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6695f4: mov dword ptr fs:[0], eax
  W32((c->fs_base+(uint32_t)(0x0u)),eax);
  // 0x6695fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006695fb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6695fb: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6695fe: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x669605: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669606: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x669607: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x669608: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x669609: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66960a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66960b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00669624(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x669624: dec dword ptr [edx + 4]
  { uint32_t a=R32((uint32_t)(edx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx+0x4u),r); }
  // 0x669627: js 0x669632
  if (sf) goto L_00669632;
  // 0x669629: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x66962b: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x66962e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66962f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x669631: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00669632:;
  // 0x669632: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x669633: call 0x66e502
  esp-=4; W32(esp,0x669638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e502(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669638: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669639: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00669664(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x669664: push 0x1c8
  { uint32_t v=0x1c8u; esp-=4; W32(esp,v); }
  // 0x669669: push 0x6a4a30
  { uint32_t v=0x6a4a30u; esp-=4; W32(esp,v); }
  // 0x66966e: call 0x6695c0
  esp-=4; W32(esp,0x669673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669673: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x669678: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66967b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66967e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669680: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x669683: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x669686: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x669689: and byte ptr [ebp - 0x29], al
  { uint32_t r=R8((uint32_t)(ebp+0xffffffd7u))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd7u),r); }
  // 0x66968c: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x66968f: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
L_00669692:;
  // 0x669692: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669695: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x669697: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669699: je 0x66a0d1
  if ((fr==0)) goto L_0066a0d1;
  // 0x66969f: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x6696a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6696a3: call 0x6641ac
  esp-=4; W32(esp,0x6696a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696a8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696ab: je 0x6696ee
  if ((fr==0)) goto L_006696ee;
  // 0x6696ad: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
L_006696b0:;
  // 0x6696b0: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6696b3: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6696b6: call 0x669624
  esp-=4; W32(esp,0x6696bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696bb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6696bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6696be: call 0x6641ac
  esp-=4; W32(esp,0x6696c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696c6: jne 0x6696b0
  if ((fr!=0)) goto L_006696b0;
  // 0x6696c8: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6696cb: je 0x6696d8
  if ((fa==fb)) goto L_006696d8;
  // 0x6696cd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6696d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6696d1: call 0x673c38
  esp-=4; W32(esp,0x6696d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696d6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006696d8:;
  // 0x6696d8: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x6696db: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6696de: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6696e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6696e2: call 0x6641ac
  esp-=4; W32(esp,0x6696e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696ea: jne 0x6696d8
  if ((fr!=0)) goto L_006696d8;
  // 0x6696ec: jmp 0x669692
  goto L_00669692;
L_006696ee:;
  // 0x6696ee: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6696f1: cmp byte ptr [esi], 0x25
  { uint32_t a=R8((uint32_t)(esi)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6696f4: jne 0x66a04d
  if ((fa!=fb)) goto L_0066a04d;
  // 0x6696fa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6696fc: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x6696ff: and byte ptr [ebp - 0x39], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffc7u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffc7u),r); }
  // 0x669703: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x669706: mov dword ptr [ebp - 0x44], edi
  W32((uint32_t)(ebp+0xffffffbcu),edi);
  // 0x669709: mov dword ptr [ebp - 0x48], edi
  W32((uint32_t)(ebp+0xffffffb8u),edi);
  // 0x66970c: and byte ptr [ebp - 0x49], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb7u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb7u),r); }
  // 0x669710: and byte ptr [ebp - 0x4a], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb6u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb6u),r); }
  // 0x669714: and byte ptr [ebp - 0x4b], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb5u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb5u),r); }
  // 0x669718: and byte ptr [ebp - 0x4c], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x66971c: and byte ptr [ebp - 0x4d], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb3u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb3u),r); }
  // 0x669720: and byte ptr [ebp - 0x4e], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb2u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x669724: mov byte ptr [ebp - 0x4f], 1
  W8((uint32_t)(ebp+0xffffffb1u),0x1u);
  // 0x669728: mov dword ptr [ebp - 0x54], edi
  W32((uint32_t)(ebp+0xffffffacu),edi);
L_0066972b:;
  // 0x66972b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66972c: movzx ebx, byte ptr [esi]
  ebx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66972f: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x669732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669733: call 0x664133
  esp-=4; W32(esp,0x669738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669738: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669739: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66973b: je 0x66974c
  if ((fr==0)) goto L_0066974c;
  // 0x66973d: inc dword ptr [ebp - 0x44]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffbcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffbcu),r); }
  // 0x669740: lea eax, [edi + edi*4]
  eax=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x669743: lea edi, [ebx + eax*2 - 0x30]
  edi=(uint32_t)((uint32_t)(ebx+eax*2u+0xffffffd0u));
  // 0x669747: jmp 0x6697e6
  goto L_006697e6;
L_0066974c:;
  // 0x66974c: cmp ebx, 0x4e
  { uint32_t a=ebx, b=0x4eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66974f: jg 0x6697c4
  if (((int32_t)fa>(int32_t)fb)) goto L_006697c4;
  // 0x669751: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x669757: cmp ebx, 0x2a
  { uint32_t a=ebx, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66975a: je 0x6697bf
  if ((fa==fb)) goto L_006697bf;
  // 0x66975c: cmp ebx, 0x46
  { uint32_t a=ebx, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66975f: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x669765: cmp ebx, 0x49
  { uint32_t a=ebx, b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669768: je 0x669774
  if ((fa==fb)) goto L_00669774;
  // 0x66976a: cmp ebx, 0x4c
  { uint32_t a=ebx, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66976d: jne 0x6697d3
  if ((fa!=fb)) goto L_006697d3;
  // 0x66976f: inc byte ptr [ebp - 0x4f]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb1u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
  // 0x669772: jmp 0x6697e6
  goto L_006697e6;
L_00669774:;
  // 0x669774: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x669777: cmp cl, 0x36
  { uint32_t a=(ecx&0xffu), b=0x36u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66977a: jne 0x669793
  if ((fa!=fb)) goto L_00669793;
  // 0x66977c: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x66977f: cmp byte ptr [eax], 0x34
  { uint32_t a=R8((uint32_t)(eax)), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669782: jne 0x669793
  if ((fa!=fb)) goto L_00669793;
  // 0x669784: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x669786: inc dword ptr [ebp - 0x54]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffacu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffacu),r); }
  // 0x669789: and dword ptr [ebp - 0x5c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffa4u),r); }
  // 0x66978d: and dword ptr [ebp - 0x58], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffa8u),r); }
  // 0x669791: jmp 0x6697e6
  goto L_006697e6;
L_00669793:;
  // 0x669793: cmp cl, 0x33
  { uint32_t a=(ecx&0xffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669796: jne 0x6697a4
  if ((fa!=fb)) goto L_006697a4;
  // 0x669798: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x66979b: cmp byte ptr [eax], 0x32
  { uint32_t a=R8((uint32_t)(eax)), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66979e: jne 0x6697a4
  if ((fa!=fb)) goto L_006697a4;
  // 0x6697a0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6697a2: jmp 0x6697e6
  goto L_006697e6;
L_006697a4:;
  // 0x6697a4: cmp cl, 0x64
  { uint32_t a=(ecx&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697a7: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697a9: cmp cl, 0x69
  { uint32_t a=(ecx&0xffu), b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697ac: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697ae: cmp cl, 0x6f
  { uint32_t a=(ecx&0xffu), b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697b1: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697b3: cmp cl, 0x78
  { uint32_t a=(ecx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697b6: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697b8: cmp cl, 0x58
  { uint32_t a=(ecx&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697bb: jne 0x6697d3
  if ((fa!=fb)) goto L_006697d3;
  // 0x6697bd: jmp 0x6697e6
  goto L_006697e6;
L_006697bf:;
  // 0x6697bf: inc byte ptr [ebp - 0x4b]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb5u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb5u),r); }
  // 0x6697c2: jmp 0x6697e6
  goto L_006697e6;
L_006697c4:;
  // 0x6697c4: cmp ebx, 0x68
  { uint32_t a=ebx, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697c7: je 0x6697e0
  if ((fa==fb)) goto L_006697e0;
  // 0x6697c9: cmp ebx, 0x6c
  { uint32_t a=ebx, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697cc: je 0x6697d8
  if ((fa==fb)) goto L_006697d8;
  // 0x6697ce: cmp ebx, 0x77
  { uint32_t a=ebx, b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697d1: je 0x6697db
  if ((fa==fb)) goto L_006697db;
L_006697d3:;
  // 0x6697d3: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x6697d6: jmp 0x6697e6
  goto L_006697e6;
L_006697d8:;
  // 0x6697d8: inc byte ptr [ebp - 0x4f]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb1u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
L_006697db:;
  // 0x6697db: inc byte ptr [ebp - 0x4e]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb2u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x6697de: jmp 0x6697e6
  goto L_006697e6;
L_006697e0:;
  // 0x6697e0: dec byte ptr [ebp - 0x4f]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb1u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
  // 0x6697e3: dec byte ptr [ebp - 0x4e]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
L_006697e6:;
  // 0x6697e6: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697ea: je 0x66972b
  if ((fa==fb)) goto L_0066972b;
  // 0x6697f0: mov dword ptr [ebp - 0x48], edi
  W32((uint32_t)(ebp+0xffffffb8u),edi);
  // 0x6697f3: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x6697f6: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697fa: jne 0x669810
  if ((fa!=fb)) goto L_00669810;
  // 0x6697fc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6697ff: mov dword ptr [ebp - 0x60], eax
  W32((uint32_t)(ebp+0xffffffa0u),eax);
  // 0x669802: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669805: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x669808: mov ebx, dword ptr [eax - 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66980b: mov dword ptr [ebp - 0x64], ebx
  W32((uint32_t)(ebp+0xffffff9cu),ebx);
  // 0x66980e: jmp 0x669813
  goto L_00669813;
L_00669810:;
  // 0x669810: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
L_00669813:;
  // 0x669813: and byte ptr [ebp - 0x4c], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x669817: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66981b: jne 0x669831
  if ((fa!=fb)) goto L_00669831;
  // 0x66981d: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66981f: cmp al, 0x53
  { uint32_t a=(eax&0xffu), b=0x53u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669821: je 0x66982d
  if ((fa==fb)) goto L_0066982d;
  // 0x669823: cmp al, 0x43
  { uint32_t a=(eax&0xffu), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669825: je 0x66982d
  if ((fa==fb)) goto L_0066982d;
  // 0x669827: or byte ptr [ebp - 0x4e], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb2u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x66982b: jmp 0x669831
  goto L_00669831;
L_0066982d:;
  // 0x66982d: mov byte ptr [ebp - 0x4e], 1
  W8((uint32_t)(ebp+0xffffffb2u),0x1u);
L_00669831:;
  // 0x669831: movzx edi, byte ptr [esi]
  edi=(uint32_t)(R8((uint32_t)(esi)));
  // 0x669834: or edi, 0x20
  { uint32_t r=edi|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669837: mov dword ptr [ebp - 0x68], edi
  W32((uint32_t)(ebp+0xffffff98u),edi);
  // 0x66983a: cmp edi, 0x6e
  { uint32_t a=edi, b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66983d: je 0x669868
  if ((fa==fb)) goto L_00669868;
  // 0x66983f: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669842: je 0x6698c8
  if ((fa==fb)) goto L_006698c8;
  // 0x669848: cmp edi, 0x7b
  { uint32_t a=edi, b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66984b: je 0x6698c8
  if ((fa==fb)) goto L_006698c8;
L_0066984d:;
  // 0x66984d: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669850: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669853: call 0x669624
  esp-=4; W32(esp,0x669858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669858: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66985a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66985b: call 0x6641ac
  esp-=4; W32(esp,0x669860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669860: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669861: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669863: jne 0x66984d
  if ((fr!=0)) goto L_0066984d;
  // 0x669865: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
L_00669868:;
  // 0x669868: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0066986b:;
  // 0x66986b: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x66986e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669870: je 0x66987c
  if ((fr==0)) goto L_0066987c;
  // 0x669872: cmp dword ptr [ebp - 0x48], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669876: je 0x669ad1
  if ((fa==fb)) goto L_00669ad1;
L_0066987c:;
  // 0x66987c: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66987f: jg 0x669aa0
  if (((int32_t)fa>(int32_t)fb)) goto L_00669aa0;
  // 0x669885: je 0x669e13
  if ((fa==fb)) goto L_00669e13;
  // 0x66988b: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66988e: je 0x669a7f
  if ((fa==fb)) goto L_00669a7f;
  // 0x669894: cmp edi, 0x64
  { uint32_t a=edi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669897: je 0x669e13
  if ((fa==fb)) goto L_00669e13;
  // 0x66989d: jle 0x669ac6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669ac6;
  // 0x6698a3: cmp edi, 0x67
  { uint32_t a=edi, b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698a6: jle 0x6698f2
  if (((int32_t)fa<=(int32_t)fb)) goto L_006698f2;
  // 0x6698a8: cmp edi, 0x69
  { uint32_t a=edi, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698ab: je 0x6698da
  if ((fa==fb)) goto L_006698da;
  // 0x6698ad: cmp edi, 0x6e
  { uint32_t a=edi, b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698b0: jne 0x669ac6
  if ((fa!=fb)) goto L_00669ac6;
  // 0x6698b6: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6698b9: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698bd: je 0x66a025
  if ((fa==fb)) goto L_0066a025;
  // 0x6698c3: jmp 0x66a045
  goto L_0066a045;
L_006698c8:;
  // 0x6698c8: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6698cb: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6698ce: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x6698d0: call 0x669624
  esp-=4; W32(esp,0x6698d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6698d5: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6698d8: jmp 0x66986b
  goto L_0066986b;
L_006698da:;
  // 0x6698da: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x6698dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006698dd:;
  // 0x6698dd: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6698e0: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698e3: jne 0x669d0c
  if ((fa!=fb)) goto L_00669d0c;
  // 0x6698e9: mov byte ptr [ebp - 0x4a], 1
  W8((uint32_t)(ebp+0xffffffb6u),0x1u);
  // 0x6698ed: jmp 0x669d11
  goto L_00669d11;
L_006698f2:;
  // 0x6698f2: lea esi, [ebp - 0x1c8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe38u));
  // 0x6698f8: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6698fb: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698fe: jne 0x66990e
  if ((fa!=fb)) goto L_0066990e;
  // 0x669900: mov byte ptr [ebp - 0x1c8], bl
  W8((uint32_t)(ebp+0xfffffe38u),(ebx&0xffu));
  // 0x669906: lea esi, [ebp - 0x1c7]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe39u));
  // 0x66990c: jmp 0x669913
  goto L_00669913;
L_0066990e:;
  // 0x66990e: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669911: jne 0x66992a
  if ((fa!=fb)) goto L_0066992a;
L_00669913:;
  // 0x669913: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669916: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669919: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66991c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x66991e: call 0x669624
  esp-=4; W32(esp,0x669923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669923: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669925: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669928: jmp 0x66992d
  goto L_0066992d;
L_0066992a:;
  // 0x66992a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0066992d:;
  // 0x66992d: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669931: je 0x66993c
  if ((fa==fb)) goto L_0066993c;
  // 0x669933: cmp dword ptr [ebp - 0x48], 0x15d
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x15du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66993a: jle 0x669964
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669964;
L_0066993c:;
  // 0x66993c: mov dword ptr [ebp - 0x48], 0x15d
  W32((uint32_t)(ebp+0xffffffb8u),0x15du);
  // 0x669943: jmp 0x669964
  goto L_00669964;
L_00669945:;
  // 0x669945: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669948: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66994b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66994d: je 0x66996f
  if ((fr==0)) goto L_0066996f;
  // 0x66994f: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669952: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x669954: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669955: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669958: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x66995a: call 0x669624
  esp-=4; W32(esp,0x66995fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66995f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669961: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669964:;
  // 0x669964: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669965: call 0x664133
  esp-=4; W32(esp,0x66996au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66996a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66996b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66996d: jne 0x669945
  if ((fr!=0)) goto L_00669945;
L_0066996f:;
  // 0x66996f: cmp byte ptr [0x72a034], bl
  { uint32_t a=R8((uint32_t)(0x72a034u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669975: jne 0x6699c1
  if ((fa!=fb)) goto L_006699c1;
  // 0x669977: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x66997a: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66997d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66997f: je 0x6699c1
  if ((fr==0)) goto L_006699c1;
  // 0x669981: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669984: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x669986: call 0x669624
  esp-=4; W32(esp,0x66998bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66998b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66998d: mov al, byte ptr [0x72a034]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x669992: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x669994: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669995: jmp 0x6699b3
  goto L_006699b3;
L_00669997:;
  // 0x669997: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x66999a: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66999d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66999f: je 0x6699c1
  if ((fr==0)) goto L_006699c1;
  // 0x6699a1: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x6699a4: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x6699a6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699a7: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6699aa: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6699ac: call 0x669624
  esp-=4; W32(esp,0x6699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699b1: mov ebx, eax
  ebx=(uint32_t)(eax);
L_006699b3:;
  // 0x6699b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6699b4: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x6699b7: call 0x664133
  esp-=4; W32(esp,0x6699bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6699bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6699bf: jne 0x669997
  if ((fr!=0)) goto L_00669997;
L_006699c1:;
  // 0x6699c1: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699c5: je 0x669a36
  if ((fa==fb)) goto L_00669a36;
  // 0x6699c7: cmp ebx, 0x65
  { uint32_t a=ebx, b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699ca: je 0x6699d1
  if ((fa==fb)) goto L_006699d1;
  // 0x6699cc: cmp ebx, 0x45
  { uint32_t a=ebx, b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699cf: jne 0x669a36
  if ((fa!=fb)) goto L_00669a36;
L_006699d1:;
  // 0x6699d1: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6699d4: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x6699d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6699d9: je 0x669a36
  if ((fr==0)) goto L_00669a36;
  // 0x6699db: mov byte ptr [esi], 0x65
  W8((uint32_t)(esi),0x65u);
  // 0x6699de: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699df: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6699e2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6699e4: call 0x669624
  esp-=4; W32(esp,0x6699e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699e9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6699eb: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x6699ee: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699f1: jne 0x6699f8
  if ((fa!=fb)) goto L_006699f8;
  // 0x6699f3: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x6699f5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699f6: jmp 0x6699fd
  goto L_006699fd;
L_006699f8:;
  // 0x6699f8: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699fb: jne 0x669a2b
  if ((fa!=fb)) goto L_00669a2b;
L_006699fd:;
  // 0x6699fd: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669a00: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a05: jne 0x669a1c
  if ((fr!=0)) goto L_00669a1c;
  // 0x669a07: and dword ptr [ebp - 0x48], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffb8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a0a: jmp 0x669a2b
  goto L_00669a2b;
L_00669a0c:;
  // 0x669a0c: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669a0f: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a14: je 0x669a36
  if ((fr==0)) goto L_00669a36;
  // 0x669a16: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669a19: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x669a1b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00669a1c:;
  // 0x669a1c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x669a1e: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669a21: call 0x669624
  esp-=4; W32(esp,0x669a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a26: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669a28: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669a2b:;
  // 0x669a2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669a2c: call 0x664133
  esp-=4; W32(esp,0x669a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669a32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a34: jne 0x669a0c
  if ((fr!=0)) goto L_00669a0c;
L_00669a36:;
  // 0x669a36: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669a39: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a3c: je 0x669a47
  if ((fa==fb)) goto L_00669a47;
  // 0x669a3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x669a3f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669a40: call 0x673c38
  esp-=4; W32(esp,0x669a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a45: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669a46: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669a47:;
  // 0x669a47: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a4b: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x669a51: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a55: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669a5b: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x669a5e: and byte ptr [esi], 0
  { uint32_t r=R8((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x669a61: lea eax, [ebp - 0x1c8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe38u));
  // 0x669a67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669a68: push dword ptr [ebp - 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff9cu)); esp-=4; W32(esp,v); }
  // 0x669a6b: movsx eax, byte ptr [ebp - 0x4f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xffffffb1u)));
  // 0x669a6f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669a70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669a71: call dword ptr [0x7297e8]
  { uint32_t t=R32((uint32_t)(0x7297e8u)); esp-=4; W32(esp,0x669a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x669a77: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669a7a: jmp 0x66a045
  goto L_0066a045;
L_00669a7f:;
  // 0x669a7f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a81: jne 0x669a8d
  if ((fr!=0)) goto L_00669a8d;
  // 0x669a83: mov dword ptr [ebp - 0x44], 1
  W32((uint32_t)(ebp+0xffffffbcu),0x1u);
  // 0x669a8a: inc dword ptr [ebp - 0x48]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffb8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
L_00669a8d:;
  // 0x669a8d: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a91: jle 0x669c18
  if (((int8_t)fa<=(int8_t)fb)) goto L_00669c18;
  // 0x669a97: mov byte ptr [ebp - 0x4d], 1
  W8((uint32_t)(ebp+0xffffffb3u),0x1u);
  // 0x669a9b: jmp 0x669c18
  goto L_00669c18;
L_00669aa0:;
  // 0x669aa0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x669aa2: sub eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669aa5: je 0x669e0f
  if ((fa==fb)) goto L_00669e0f;
  // 0x669aab: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669aae: je 0x669a8d
  if ((fa==fb)) goto L_00669a8d;
  // 0x669ab0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669ab1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669ab2: je 0x669e13
  if (zf) goto L_00669e13;
  // 0x669ab8: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669abb: je 0x6698dd
  if ((fa==fb)) goto L_006698dd;
  // 0x669ac1: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669ac4: je 0x669af2
  if ((fa==fb)) goto L_00669af2;
L_00669ac6:;
  // 0x669ac6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669ac9: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x669acc: cmp eax, dword ptr [ebp - 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669acf: je 0x669ada
  if ((fa==fb)) goto L_00669ada;
L_00669ad1:;
  // 0x669ad1: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ad5: jmp 0x66a0a1
  goto L_0066a0a1;
L_00669ada:;
  // 0x669ada: dec byte ptr [ebp - 0x29]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffd7u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd7u),r); }
  // 0x669add: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ae1: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669ae7: mov eax, dword ptr [ebp - 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x669aea: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x669aed: jmp 0x66a045
  goto L_0066a045;
L_00669af2:;
  // 0x669af2: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669af6: jle 0x669afc
  if (((int8_t)fa<=(int8_t)fb)) goto L_00669afc;
  // 0x669af8: mov byte ptr [ebp - 0x4d], 1
  W8((uint32_t)(ebp+0xffffffb3u),0x1u);
L_00669afc:;
  // 0x669afc: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669aff: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b00: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x669b03: mov dword ptr [ebp - 0x1cc], edi
  W32((uint32_t)(ebp+0xfffffe34u),edi);
  // 0x669b09: cmp byte ptr [edi], 0x5e
  { uint32_t a=R8((uint32_t)(edi)), b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b0c: jne 0x669b19
  if ((fa!=fb)) goto L_00669b19;
  // 0x669b0e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b0f: mov dword ptr [ebp - 0x1cc], edi
  W32((uint32_t)(ebp+0xfffffe34u),edi);
  // 0x669b15: or byte ptr [ebp - 0x49], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb7u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb7u),r); }
L_00669b19:;
  // 0x669b19: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x669b1c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669b1e: jne 0x669b71
  if ((fr!=0)) goto L_00669b71;
  // 0x669b20: and dword ptr [ebp - 4], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b23: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x669b25: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x669b26: call 0x663d50
  esp-=4; W32(esp,0x669b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b2b: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x669b2e: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x669b30: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x669b33: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b37: jmp 0x669b71
  goto L_00669b71;
L_00669b71:;
  // 0x669b71: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x669b73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x669b75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669b76: call 0x66e150
  esp-=4; W32(esp,0x669b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b7b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669b7e: cmp dword ptr [ebp - 0x68], 0x7b
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b82: jne 0x669bf8
  if ((fa!=fb)) goto L_00669bf8;
  // 0x669b84: cmp byte ptr [edi], 0x5d
  { uint32_t a=R8((uint32_t)(edi)), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b87: jne 0x669bf8
  if ((fa!=fb)) goto L_00669bf8;
  // 0x669b89: mov dl, 0x5d
  edx=(edx&0xffffff00u)|((uint32_t)(0x5du)&0xffu);
  // 0x669b8b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b8c: mov byte ptr [ebx + 0xb], 0x20
  W8((uint32_t)(ebx+0xbu),0x20u);
  // 0x669b90: jmp 0x669bfb
  goto L_00669bfb;
L_00669b92:;
  // 0x669b92: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b93: cmp al, 0x2d
  { uint32_t a=(eax&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b95: jne 0x669be2
  if ((fa!=fb)) goto L_00669be2;
  // 0x669b97: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669b99: je 0x669be2
  if ((fr==0)) goto L_00669be2;
  // 0x669b9b: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x669b9d: cmp cl, 0x5d
  { uint32_t a=(ecx&0xffu), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ba0: je 0x669be2
  if ((fa==fb)) goto L_00669be2;
  // 0x669ba2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669ba3: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ba5: jae 0x669bab
  if ((fa>=fb)) goto L_00669bab;
  // 0x669ba7: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x669ba9: jmp 0x669baf
  goto L_00669baf;
L_00669bab:;
  // 0x669bab: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x669bad: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
L_00669baf:;
  // 0x669baf: cmp dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669bb1: ja 0x669bde
  if ((fa>fb)) goto L_00669bde;
  // 0x669bb3: movzx esi, dl
  esi=(uint32_t)((edx&0xffu));
  // 0x669bb6: sub al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669bb8: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669bba: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x669bbd: mov dword ptr [ebp - 0x1d0], eax
  W32((uint32_t)(ebp+0xfffffe30u),eax);
L_00669bc3:;
  // 0x669bc3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x669bc5: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669bc8: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669bca: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x669bcc: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669bcf: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x669bd1: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x669bd3: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x669bd5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669bd6: dec dword ptr [ebp - 0x1d0]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffe30u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffe30u),r); }
  // 0x669bdc: jne 0x669bc3
  if (!zf) goto L_00669bc3;
L_00669bde:;
  // 0x669bde: xor dl, dl
  { uint32_t r=(edx&0xffu)^(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669be0: jmp 0x669bfb
  goto L_00669bfb;
L_00669be2:;
  // 0x669be2: mov byte ptr [ebp - 0x39], al
  W8((uint32_t)(ebp+0xffffffc7u),(eax&0xffu));
  // 0x669be5: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x669be8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x669bea: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669bed: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669bef: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669bf2: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x669bf4: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x669bf6: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00669bf8:;
  // 0x669bf8: mov dl, byte ptr [ebp - 0x39]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffc7u)))&0xffu);
L_00669bfb:;
  // 0x669bfb: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x669bfd: cmp al, 0x5d
  { uint32_t a=(eax&0xffu), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669bff: jne 0x669b92
  if ((fa!=fb)) goto L_00669b92;
  // 0x669c01: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669c03: je 0x66a0d1
  if ((fr==0)) goto L_0066a0d1;
  // 0x669c09: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x669c0c: cmp dword ptr [ebp - 0x68], 0x7b
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c10: jne 0x669c15
  if ((fa!=fb)) goto L_00669c15;
  // 0x669c12: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
L_00669c15:;
  // 0x669c15: mov edi, dword ptr [ebp - 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
L_00669c18:;
  // 0x669c18: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x669c1a: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669c1d: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c21: je 0x669c30
  if ((fa==fb)) goto L_00669c30;
  // 0x669c23: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x669c26: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x669c29: call 0x673c38
  esp-=4; W32(esp,0x669c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669c2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669c2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669c30:;
  // 0x669c30: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c34: je 0x669c44
  if ((fa==fb)) goto L_00669c44;
  // 0x669c36: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669c39: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669c3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669c3e: je 0x669dd6
  if ((fr==0)) goto L_00669dd6;
L_00669c44:;
  // 0x669c44: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669c47: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669c4a: call 0x669624
  esp-=4; W32(esp,0x669c4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669c4f: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x669c52: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c55: je 0x669dc3
  if ((fa==fb)) goto L_00669dc3;
  // 0x669c5b: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c5e: je 0x669ca4
  if ((fa==fb)) goto L_00669ca4;
  // 0x669c60: cmp edi, 0x73
  { uint32_t a=edi, b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c63: jne 0x669c74
  if ((fa!=fb)) goto L_00669c74;
  // 0x669c65: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c68: jl 0x669c6f
  if (((int32_t)fa<(int32_t)fb)) goto L_00669c6f;
  // 0x669c6a: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c6d: jle 0x669c74
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669c74;
L_00669c6f:;
  // 0x669c6f: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c72: jne 0x669ca4
  if ((fa!=fb)) goto L_00669ca4;
L_00669c74:;
  // 0x669c74: cmp edi, 0x7b
  { uint32_t a=edi, b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c77: jne 0x669dc3
  if ((fa!=fb)) goto L_00669dc3;
  // 0x669c7d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x669c7f: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669c82: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x669c84: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x669c85: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x669c87: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x669c89: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669c8c: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x669c8f: movsx ecx, byte ptr [ecx + edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+edi)));
  // 0x669c93: movsx edi, byte ptr [ebp - 0x49]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xffffffb7u)));
  // 0x669c97: xor ecx, edi
  { uint32_t r=ecx^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669c99: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669c9b: je 0x669dc3
  if ((fr==0)) goto L_00669dc3;
  // 0x669ca1: mov edi, dword ptr [ebp - 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
L_00669ca4:;
  // 0x669ca4: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ca8: jne 0x669dbd
  if ((fa!=fb)) goto L_00669dbd;
  // 0x669cae: cmp byte ptr [ebp - 0x4d], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb3u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669cb2: je 0x669db2
  if ((fa==fb)) goto L_00669db2;
  // 0x669cb8: mov byte ptr [ebp - 0x1d4], al
  W8((uint32_t)(ebp+0xfffffe2cu),(eax&0xffu));
  // 0x669cbe: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x669cc1: mov ecx, dword ptr [0x72a040]
  ecx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x669cc7: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669ccc: je 0x669cdf
  if ((fr==0)) goto L_00669cdf;
  // 0x669cce: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669cd1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669cd4: call 0x669624
  esp-=4; W32(esp,0x669cd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669cd9: mov byte ptr [ebp - 0x1d3], al
  W8((uint32_t)(ebp+0xfffffe2du),(eax&0xffu));
L_00669cdf:;
  // 0x669cdf: push dword ptr [0x72a030]
  { uint32_t v=R32((uint32_t)(0x72a030u)); esp-=4; W32(esp,v); }
  // 0x669ce5: lea eax, [ebp - 0x1d4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe2cu));
  // 0x669ceb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669cec: lea eax, [ebp - 0x1d8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe28u));
  // 0x669cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669cf3: call 0x673da9
  esp-=4; W32(esp,0x669cf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673da9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669cf8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669cfb: mov ax, word ptr [ebp - 0x1d8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffe28u)))&0xffffu);
  // 0x669d02: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
  // 0x669d05: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669d06: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669d07: jmp 0x669db5
  goto L_00669db5;
L_00669d0c:;
  // 0x669d0c: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d0f: jne 0x669d2f
  if ((fa!=fb)) goto L_00669d2f;
L_00669d11:;
  // 0x669d11: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669d14: jne 0x669d20
  if (!zf) goto L_00669d20;
  // 0x669d16: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669d18: je 0x669d20
  if ((fr==0)) goto L_00669d20;
  // 0x669d1a: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669d1e: jmp 0x669d2f
  goto L_00669d2f;
L_00669d20:;
  // 0x669d20: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d23: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d25: call 0x669624
  esp-=4; W32(esp,0x669d2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d2a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d2c: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669d2f:;
  // 0x669d2f: cmp ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d32: jne 0x669e44
  if ((fa!=fb)) goto L_00669e44;
  // 0x669d38: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d3b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d3d: call 0x669624
  esp-=4; W32(esp,0x669d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d42: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d44: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669d47: cmp bl, 0x78
  { uint32_t a=(ebx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d4a: je 0x669d8c
  if ((fa==fb)) goto L_00669d8c;
  // 0x669d4c: cmp bl, 0x58
  { uint32_t a=(ebx&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d4f: je 0x669d8c
  if ((fa==fb)) goto L_00669d8c;
  // 0x669d51: mov dword ptr [ebp - 0x40], 1
  W32((uint32_t)(ebp+0xffffffc0u),0x1u);
  // 0x669d58: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d5b: je 0x669d73
  if ((fa==fb)) goto L_00669d73;
  // 0x669d5d: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d61: je 0x669d6b
  if ((fa==fb)) goto L_00669d6b;
  // 0x669d63: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669d66: jne 0x669d6b
  if (!zf) goto L_00669d6b;
  // 0x669d68: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669d6b:;
  // 0x669d6b: push 0x6f
  { uint32_t v=0x6fu; esp-=4; W32(esp,v); }
L_00669d6d:;
  // 0x669d6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x669d6e: jmp 0x669e44
  goto L_00669e44;
L_00669d73:;
  // 0x669d73: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d76: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d79: je 0x669d84
  if ((fa==fb)) goto L_00669d84;
  // 0x669d7b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669d7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669d7d: call 0x673c38
  esp-=4; W32(esp,0x669d82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d82: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669d83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669d84:;
  // 0x669d84: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x669d86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x669d87: jmp 0x669e41
  goto L_00669e41;
L_00669d8c:;
  // 0x669d8c: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d8f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d91: call 0x669624
  esp-=4; W32(esp,0x669d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d96: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d98: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669d9b: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d9f: je 0x669dae
  if ((fa==fb)) goto L_00669dae;
  // 0x669da1: sub dword ptr [ebp - 0x48], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669da5: cmp dword ptr [ebp - 0x48], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669da9: jge 0x669dae
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669dae;
  // 0x669dab: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669dae:;
  // 0x669dae: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x669db0: jmp 0x669d6d
  goto L_00669d6d;
L_00669db2:;
  // 0x669db2: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x669db4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00669db5:;
  // 0x669db5: mov dword ptr [ebp - 0x64], ebx
  W32((uint32_t)(ebp+0xffffff9cu),ebx);
  // 0x669db8: jmp 0x669c30
  goto L_00669c30;
L_00669dbd:;
  // 0x669dbd: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669dbe: jmp 0x669c30
  goto L_00669c30;
L_00669dc3:;
  // 0x669dc3: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669dc6: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dc9: je 0x669dd6
  if ((fa==fb)) goto L_00669dd6;
  // 0x669dcb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x669dce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669dcf: call 0x673c38
  esp-=4; W32(esp,0x669dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669dd4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669dd5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669dd6:;
  // 0x669dd6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dd8: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x669dde: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669de2: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669de8: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x669deb: cmp dword ptr [ebp - 0x68], 0x63
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669def: je 0x66a045
  if ((fa==fb)) goto L_0066a045;
  // 0x669df5: mov eax, dword ptr [ebp - 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x669df8: cmp byte ptr [ebp - 0x4d], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb3u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dfc: je 0x669e07
  if ((fa==fb)) goto L_00669e07;
  // 0x669dfe: and word ptr [eax], 0
  { uint32_t r=R16((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
  // 0x669e02: jmp 0x66a045
  goto L_0066a045;
L_00669e07:;
  // 0x669e07: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x669e0a: jmp 0x66a045
  goto L_0066a045;
L_00669e0f:;
  // 0x669e0f: mov byte ptr [ebp - 0x4f], 1
  W8((uint32_t)(ebp+0xffffffb1u),0x1u);
L_00669e13:;
  // 0x669e13: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x669e16: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e19: jne 0x669e21
  if ((fa!=fb)) goto L_00669e21;
  // 0x669e1b: mov byte ptr [ebp - 0x4a], 1
  W8((uint32_t)(ebp+0xffffffb6u),0x1u);
  // 0x669e1f: jmp 0x669e26
  goto L_00669e26;
L_00669e21:;
  // 0x669e21: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e24: jne 0x669e44
  if ((fa!=fb)) goto L_00669e44;
L_00669e26:;
  // 0x669e26: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669e29: jne 0x669e35
  if (!zf) goto L_00669e35;
  // 0x669e2b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669e2d: je 0x669e35
  if ((fr==0)) goto L_00669e35;
  // 0x669e2f: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669e33: jmp 0x669e44
  goto L_00669e44;
L_00669e35:;
  // 0x669e35: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669e38: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669e3a: call 0x669624
  esp-=4; W32(esp,0x669e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e3f: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00669e41:;
  // 0x669e41: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669e44:;
  // 0x669e44: cmp dword ptr [ebp - 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e48: je 0x669f49
  if ((fa==fb)) goto L_00669f49;
  // 0x669e4e: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e52: jne 0x669f27
  if ((fa!=fb)) goto L_00669f27;
L_00669e58:;
  // 0x669e58: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e5b: je 0x669ea3
  if ((fa==fb)) goto L_00669ea3;
  // 0x669e5d: cmp edi, 0x70
  { uint32_t a=edi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e60: je 0x669ea3
  if ((fa==fb)) goto L_00669ea3;
  // 0x669e62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669e63: call 0x664133
  esp-=4; W32(esp,0x669e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e68: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669e69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669e6b: je 0x669ed4
  if ((fr==0)) goto L_00669ed4;
  // 0x669e6d: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e70: jne 0x669e8c
  if ((fa!=fb)) goto L_00669e8c;
  // 0x669e72: cmp ebx, 0x38
  { uint32_t a=ebx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e75: jge 0x669ed4
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669ed4;
  // 0x669e77: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669e7a: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669e7d: shld ecx, eax, 3
  { uint32_t n=(0x3u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669e81: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669e84: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669e87: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669e8a: jmp 0x669ed7
  goto L_00669ed7;
L_00669e8c:;
  // 0x669e8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x669e8e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x669e90: push dword ptr [ebp - 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa8u)); esp-=4; W32(esp,v); }
  // 0x669e93: push dword ptr [ebp - 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa4u)); esp-=4; W32(esp,v); }
  // 0x669e96: call 0x662ec0
  esp-=4; W32(esp,0x669e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e9b: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669e9e: mov dword ptr [ebp - 0x58], edx
  W32((uint32_t)(ebp+0xffffffa8u),edx);
  // 0x669ea1: jmp 0x669ed7
  goto L_00669ed7;
L_00669ea3:;
  // 0x669ea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669ea4: call 0x66416d
  esp-=4; W32(esp,0x669ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066416d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669ea9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669eaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669eac: je 0x669ed4
  if ((fr==0)) goto L_00669ed4;
  // 0x669eae: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669eb1: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669eb4: shld ecx, eax, 4
  { uint32_t n=(0x4u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669eb8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669ebb: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669ebe: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669ec1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669ec2: call 0x664133
  esp-=4; W32(esp,0x669ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669ec7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669ec8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669eca: jne 0x669ed7
  if ((fr!=0)) goto L_00669ed7;
  // 0x669ecc: and ebx, 0xffffffdf
  { uint32_t r=ebx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669ecf: sub ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x669ed2: jmp 0x669ed7
  goto L_00669ed7;
L_00669ed4:;
  // 0x669ed4: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669ed7:;
  // 0x669ed7: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669edb: jne 0x669f09
  if ((fa!=fb)) goto L_00669f09;
  // 0x669edd: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669ee0: lea eax, [ebx - 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x669ee3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x669ee4: add dword ptr [ebp - 0x5c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffa4u),r); }
  // 0x669ee7: adc dword ptr [ebp - 0x58], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa8u)), b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffa8u),r); }
  // 0x669eea: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669eee: je 0x669efb
  if ((fa==fb)) goto L_00669efb;
  // 0x669ef0: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669ef3: jne 0x669efb
  if (!zf) goto L_00669efb;
  // 0x669ef5: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669ef9: jmp 0x669f1a
  goto L_00669f1a;
L_00669efb:;
  // 0x669efb: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669efe: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669f00: call 0x669624
  esp-=4; W32(esp,0x669f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f05: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669f07: jmp 0x669f1a
  goto L_00669f1a;
L_00669f09:;
  // 0x669f09: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669f0c: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f0f: je 0x669f1a
  if ((fa==fb)) goto L_00669f1a;
  // 0x669f11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669f12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f13: call 0x673c38
  esp-=4; W32(esp,0x669f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f19: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669f1a:;
  // 0x669f1a: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f1e: je 0x669e58
  if ((fa==fb)) goto L_00669e58;
  // 0x669f24: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669f27:;
  // 0x669f27: cmp byte ptr [ebp - 0x4a], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f2b: je 0x66a003
  if ((fa==fb)) goto L_0066a003;
  // 0x669f31: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669f34: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669f36: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669f39: adc ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669f3c: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669f3e: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669f41: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669f44: jmp 0x66a003
  goto L_0066a003;
L_00669f49:;
  // 0x669f49: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f4d: jne 0x669ffa
  if ((fa!=fb)) goto L_00669ffa;
L_00669f53:;
  // 0x669f53: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f56: je 0x669f85
  if ((fa==fb)) goto L_00669f85;
  // 0x669f58: cmp edi, 0x70
  { uint32_t a=edi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f5b: je 0x669f85
  if ((fa==fb)) goto L_00669f85;
  // 0x669f5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f5e: call 0x664133
  esp-=4; W32(esp,0x669f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f63: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f66: je 0x669fa7
  if ((fr==0)) goto L_00669fa7;
  // 0x669f68: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f6b: jne 0x669f78
  if ((fa!=fb)) goto L_00669f78;
  // 0x669f6d: cmp ebx, 0x38
  { uint32_t a=ebx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f70: jge 0x669fa7
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669fa7;
  // 0x669f72: shl dword ptr [ebp - 0x38], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xffffffc8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); } }
  // 0x669f76: jmp 0x669faa
  goto L_00669faa;
L_00669f78:;
  // 0x669f78: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x669f7b: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x669f7e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669f80: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x669f83: jmp 0x669faa
  goto L_00669faa;
L_00669f85:;
  // 0x669f85: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f86: call 0x66416d
  esp-=4; W32(esp,0x669f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066416d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f8e: je 0x669fa7
  if ((fr==0)) goto L_00669fa7;
  // 0x669f90: shl dword ptr [ebp - 0x38], 4
  { uint32_t n=0x4u, a=R32((uint32_t)(ebp+0xffffffc8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); } }
  // 0x669f94: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f95: call 0x664133
  esp-=4; W32(esp,0x669f9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f9a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f9d: jne 0x669faa
  if ((fr!=0)) goto L_00669faa;
  // 0x669f9f: and ebx, 0xffffffdf
  { uint32_t r=ebx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669fa2: sub ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x669fa5: jmp 0x669faa
  goto L_00669faa;
L_00669fa7:;
  // 0x669fa7: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669faa:;
  // 0x669faa: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fae: jne 0x669fdc
  if ((fa!=fb)) goto L_00669fdc;
  // 0x669fb0: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669fb3: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x669fb6: lea eax, [eax + ebx - 0x30]
  eax=(uint32_t)((uint32_t)(eax+ebx+0xffffffd0u));
  // 0x669fba: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x669fbd: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fc1: je 0x669fce
  if ((fa==fb)) goto L_00669fce;
  // 0x669fc3: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669fc6: jne 0x669fce
  if (!zf) goto L_00669fce;
  // 0x669fc8: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669fcc: jmp 0x669fed
  goto L_00669fed;
L_00669fce:;
  // 0x669fce: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669fd1: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669fd3: call 0x669624
  esp-=4; W32(esp,0x669fd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669fd8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669fda: jmp 0x669fed
  goto L_00669fed;
L_00669fdc:;
  // 0x669fdc: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669fdf: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fe2: je 0x669fed
  if ((fa==fb)) goto L_00669fed;
  // 0x669fe4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669fe5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669fe6: call 0x673c38
  esp-=4; W32(esp,0x669febu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669feb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669fec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669fed:;
  // 0x669fed: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ff1: je 0x669f53
  if ((fa==fb)) goto L_00669f53;
  // 0x669ff7: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669ffa:;
  // 0x669ffa: cmp byte ptr [ebp - 0x4a], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ffe: je 0x66a003
  if ((fa==fb)) goto L_0066a003;
  // 0x66a000: neg dword ptr [ebp - 0x38]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
L_0066a003:;
  // 0x66a003: cmp edi, 0x46
  { uint32_t a=edi, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a006: jne 0x66a00c
  if ((fa!=fb)) goto L_0066a00c;
  // 0x66a008: and dword ptr [ebp - 0x40], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
L_0066a00c:;
  // 0x66a00c: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a010: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x66a016: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a01a: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x66a01c: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x66a01f: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x66a022: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
L_0066a025:;
  // 0x66a025: cmp dword ptr [ebp - 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a029: je 0x66a038
  if ((fa==fb)) goto L_0066a038;
  // 0x66a02b: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x66a02e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x66a030: mov eax, dword ptr [ebp - 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x66a033: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x66a036: jmp 0x66a045
  goto L_0066a045;
L_0066a038:;
  // 0x66a038: cmp byte ptr [ebp - 0x4f], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb1u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a03c: je 0x66a042
  if ((fa==fb)) goto L_0066a042;
  // 0x66a03e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x66a040: jmp 0x66a045
  goto L_0066a045;
L_0066a042:;
  // 0x66a042: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
L_0066a045:;
  // 0x66a045: inc byte ptr [ebp - 0x29]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffd7u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd7u),r); }
  // 0x66a048: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66a04b: jmp 0x66a0b5
  goto L_0066a0b5;
L_0066a04d:;
  // 0x66a04d: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x66a050: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a053: call 0x669624
  esp-=4; W32(esp,0x66a058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a058: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66a05a: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x66a05d: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66a060: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a061: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66a064: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a066: jne 0x66a09e
  if ((fa!=fb)) goto L_0066a09e;
  // 0x66a068: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x66a06b: mov ecx, dword ptr [0x72a040]
  ecx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x66a071: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a076: je 0x66a0b5
  if ((fr==0)) goto L_0066a0b5;
  // 0x66a078: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x66a07b: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a07e: call 0x669624
  esp-=4; W32(esp,0x66a083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a083: movzx ecx, byte ptr [esi]
  ecx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66a086: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a087: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66a08a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a08c: je 0x66a0b2
  if ((fa==fb)) goto L_0066a0b2;
  // 0x66a08e: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a091: je 0x66a09e
  if ((fa==fb)) goto L_0066a09e;
  // 0x66a093: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66a096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a097: call 0x673c38
  esp-=4; W32(esp,0x66a09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a09c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a09d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a09e:;
  // 0x66a09e: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0066a0a1:;
  // 0x66a0a1: je 0x66a0d1
  if (zf) goto L_0066a0d1;
  // 0x66a0a3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66a0a6: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x66a0a9: call 0x673c38
  esp-=4; W32(esp,0x66a0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a0ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a0af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a0b0: jmp 0x66a0d1
  goto L_0066a0d1;
L_0066a0b2:;
  // 0x66a0b2: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
L_0066a0b5:;
  // 0x66a0b5: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0b9: jne 0x669692
  if ((fa!=fb)) goto L_00669692;
  // 0x66a0bf: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a0c2: cmp byte ptr [eax], 0x25
  { uint32_t a=R8((uint32_t)(eax)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0c5: jne 0x66a0d1
  if ((fa!=fb)) goto L_0066a0d1;
  // 0x66a0c7: cmp byte ptr [eax + 1], 0x6e
  { uint32_t a=R8((uint32_t)(eax+0x1u)), b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0cb: je 0x669692
  if ((fa==fb)) goto L_00669692;
L_0066a0d1:;
  // 0x66a0d1: cmp dword ptr [ebp - 0x24], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0d5: jne 0x66a0e0
  if ((fa!=fb)) goto L_0066a0e0;
  // 0x66a0d7: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x66a0da: call 0x662832
  esp-=4; W32(esp,0x66a0dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a0df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a0e0:;
  // 0x66a0e0: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x66a0e3: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0e7: jne 0x66a0f5
  if ((fa!=fb)) goto L_0066a0f5;
  // 0x66a0e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a0eb: jne 0x66a0f5
  if ((fr!=0)) goto L_0066a0f5;
  // 0x66a0ed: cmp byte ptr [ebp - 0x29], al
  { uint32_t a=R8((uint32_t)(ebp+0xffffffd7u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0f0: jne 0x66a0f5
  if ((fa!=fb)) goto L_0066a0f5;
  // 0x66a0f2: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a0f5:;
  // 0x66a0f5: lea esp, [ebp - 0x1e4]
  esp=(uint32_t)((uint32_t)(ebp+0xfffffe1cu));
  // 0x66a0fb: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66a0fe: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a101: call 0x662ce6
  esp-=4; W32(esp,0x66a106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a106: call 0x6695fb
  esp-=4; W32(esp,0x66a10bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a10b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
