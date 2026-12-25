#include "x86rt.h"
#include "x86_funcs.h"

void F_0063a67e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a67e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a67f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a681: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a683: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a687: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a689: call 0x636081
  esp-=4; W32(esp,0x63a68eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a68e: mov dword ptr [esi], 0x69eb10
  W32((uint32_t)(esi),0x69eb10u);
  // 0x63a694: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a696: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a697: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a69a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a69a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a69b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a69d: call 0x63a6b6
  esp-=4; W32(esp,0x63a6a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a6b6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a6a2: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a6a7: je 0x63a6b0
  if ((fr==0)) goto L_0063a6b0;
  // 0x63a6a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a6aa: call 0x66205d
  esp-=4; W32(esp,0x63a6afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a6af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a6b0:;
  // 0x63a6b0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a6b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a6b3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a6bb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a6bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a6bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a6be: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63a6c0: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a6c4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a6c6: call 0x636081
  esp-=4; W32(esp,0x63a6cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a6cb: mov dword ptr [esi], 0x69eb20
  W32((uint32_t)(esi),0x69eb20u);
  // 0x63a6d1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a6d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a6d4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a6d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a6d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a6d8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a6da: call 0x63a6f3
  esp-=4; W32(esp,0x63a6dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a6f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a6df: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a6e4: je 0x63a6ed
  if ((fr==0)) goto L_0063a6ed;
  // 0x63a6e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a6e7: call 0x66205d
  esp-=4; W32(esp,0x63a6ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a6ec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a6ed:;
  // 0x63a6ed: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a6ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a6f0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a6f8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a6f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a6f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a6fb: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x63a6fd: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a701: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a703: call 0x636081
  esp-=4; W32(esp,0x63a708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a708: mov dword ptr [esi], 0x69eb30
  W32((uint32_t)(esi),0x69eb30u);
  // 0x63a70e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a710: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a711: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a714(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a714: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a715: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a717: call 0x63a730
  esp-=4; W32(esp,0x63a71cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a71c: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a721: je 0x63a72a
  if ((fr==0)) goto L_0063a72a;
  // 0x63a723: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a724: call 0x66205d
  esp-=4; W32(esp,0x63a729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a729: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a72a:;
  // 0x63a72a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a72c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a72d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a735(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a735: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a736: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a738: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x63a73a: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a73e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a740: call 0x636081
  esp-=4; W32(esp,0x63a745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a745: mov dword ptr [esi], 0x69eb40
  W32((uint32_t)(esi),0x69eb40u);
  // 0x63a74b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a74d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a74e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a751(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a751: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a752: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a754: call 0x63a76d
  esp-=4; W32(esp,0x63a759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a76d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a759: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a75e: je 0x63a767
  if ((fr==0)) goto L_0063a767;
  // 0x63a760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a761: call 0x66205d
  esp-=4; W32(esp,0x63a766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a766: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a767:;
  // 0x63a767: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a769: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a76a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a772(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a772: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a773: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63a775: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x63a777: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63a77b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a77d: call 0x636081
  esp-=4; W32(esp,0x63a782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00636081(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a782: mov dword ptr [esi], 0x69eb50
  W32((uint32_t)(esi),0x69eb50u);
  // 0x63a788: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a78a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a78b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a78e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a78e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a78f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a791: call 0x63a7aa
  esp-=4; W32(esp,0x63a796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a7aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a796: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a79b: je 0x63a7a4
  if ((fr==0)) goto L_0063a7a4;
  // 0x63a79d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a79e: call 0x66205d
  esp-=4; W32(esp,0x63a7a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a7a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a7a4:;
  // 0x63a7a4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a7a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a7a7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a7af(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a7af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a7b0: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a7b4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a7b6: call 0x639d33
  esp-=4; W32(esp,0x63a7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d33(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a7bb: mov dword ptr [esi], 0x69eb60
  W32((uint32_t)(esi),0x69eb60u);
  // 0x63a7c1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a7c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a7c4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a7c7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a7c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a7c8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a7ca: call 0x63a7e3
  esp-=4; W32(esp,0x63a7cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a7e3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a7cf: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a7d4: je 0x63a7dd
  if ((fr==0)) goto L_0063a7dd;
  // 0x63a7d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a7d7: call 0x66205d
  esp-=4; W32(esp,0x63a7dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a7dc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a7dd:;
  // 0x63a7dd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a7df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a7e0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a7e8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a7e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a7e9: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a7ed: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a7ef: call 0x639d33
  esp-=4; W32(esp,0x63a7f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d33(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a7f4: mov dword ptr [esi], 0x69eb70
  W32((uint32_t)(esi),0x69eb70u);
  // 0x63a7fa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a7fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a7fd: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a800: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a801: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a803: call 0x63a81c
  esp-=4; W32(esp,0x63a808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a81c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a808: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a80d: je 0x63a816
  if ((fr==0)) goto L_0063a816;
  // 0x63a80f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a810: call 0x66205d
  esp-=4; W32(esp,0x63a815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a815: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a816:;
  // 0x63a816: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a818: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a819: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a821(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a821: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a822: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a826: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a828: call 0x639d33
  esp-=4; W32(esp,0x63a82du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d33(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a82d: mov dword ptr [esi], 0x69eb80
  W32((uint32_t)(esi),0x69eb80u);
  // 0x63a833: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a835: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a836: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a839(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a839: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a83a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a83c: call 0x63a855
  esp-=4; W32(esp,0x63a841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a855(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a841: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a846: je 0x63a84f
  if ((fr==0)) goto L_0063a84f;
  // 0x63a848: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a849: call 0x66205d
  esp-=4; W32(esp,0x63a84eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a84e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a84f:;
  // 0x63a84f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a851: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a852: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a85a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a85a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a85b: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a85f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a861: call 0x639d33
  esp-=4; W32(esp,0x63a866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d33(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a866: mov dword ptr [esi], 0x69eb90
  W32((uint32_t)(esi),0x69eb90u);
  // 0x63a86c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a86e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a86f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a872(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a872: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a873: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a875: call 0x63a88e
  esp-=4; W32(esp,0x63a87au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a88e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a87a: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a87f: je 0x63a888
  if ((fr==0)) goto L_0063a888;
  // 0x63a881: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a882: call 0x66205d
  esp-=4; W32(esp,0x63a887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a887: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a888:;
  // 0x63a888: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a88a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a88b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a893(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a893: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a894: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a898: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a89a: call 0x639d33
  esp-=4; W32(esp,0x63a89fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639d33(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a89f: mov dword ptr [esi], 0x69eba0
  W32((uint32_t)(esi),0x69eba0u);
  // 0x63a8a5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a8a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a8a8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a8ab(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a8ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a8ac: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a8ae: call 0x63a8c7
  esp-=4; W32(esp,0x63a8b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a8c7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a8b3: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63a8b8: je 0x63a8c1
  if ((fr==0)) goto L_0063a8c1;
  // 0x63a8ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a8bb: call 0x66205d
  esp-=4; W32(esp,0x63a8c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a8c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a8c1:;
  // 0x63a8c1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a8c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a8c4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a8cc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a8cc: mov eax, 0x6897ad
  eax=(uint32_t)(0x6897adu);
  // 0x63a8d1: call 0x665c30
  esp-=4; W32(esp,0x63a8d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a8d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63a8d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a8d8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a8da: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x63a8dd: mov dword ptr [esi], 0x69e940
  W32((uint32_t)(esi),0x69e940u);
  // 0x63a8e3: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63a8e7: call 0x639534
  esp-=4; W32(esp,0x63a8ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639534(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a8ec: mov eax, dword ptr [esi + 0x106c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x106cu)));
  // 0x63a8f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a8f4: je 0x63a8fd
  if ((fr==0)) goto L_0063a8fd;
  // 0x63a8f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63a8f7: call 0x66205d
  esp-=4; W32(esp,0x63a8fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a8fc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063a8fd:;
  // 0x63a8fd: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63a901: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63a903: call 0x6357d3
  esp-=4; W32(esp,0x63a908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006357d3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a908: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63a90b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a90c: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63a913: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63a914: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a915(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a915: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a916: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a91a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a91c: call 0x639420
  esp-=4; W32(esp,0x63a921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a921: mov dword ptr [esi], 0x69ebb0
  W32((uint32_t)(esi),0x69ebb0u);
  // 0x63a927: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a929: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a92a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a92d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a92d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a92e: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63a932: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63a934: call 0x639420
  esp-=4; W32(esp,0x63a939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a939: mov dword ptr [esi], 0x69ebc0
  W32((uint32_t)(esi),0x69ebc0u);
  // 0x63a93f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63a941: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63a942: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063a945(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63a945: mov eax, 0x689929
  eax=(uint32_t)(0x689929u);
  // 0x63a94a: call 0x665c30
  esp-=4; W32(esp,0x63a94fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a94f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63a950: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a951: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63a954: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x63a957: mov ecx, 0x31545844
  ecx=(uint32_t)(0x31545844u);
  // 0x63a95c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63a95e: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a960: jg 0x63ae50
  if (((int32_t)fa>(int32_t)fb)) goto L_0063ae50;
  // 0x63a966: je 0x63ae26
  if ((fa==fb)) goto L_0063ae26;
  // 0x63a96c: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a96f: jg 0x63abd7
  if (((int32_t)fa>(int32_t)fb)) goto L_0063abd7;
  // 0x63a975: je 0x63abad
  if ((fa==fb)) goto L_0063abad;
  // 0x63a97b: sub eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63a97e: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63a981: ja 0x63b055
  if ((fa>fb)) goto L_0063b055;
  // 0x63a987: jmp dword ptr [eax*4 + 0x63b065]
  { uint32_t t=R32((uint32_t)(eax*4u+0x63b065u)); switch (t) { case 0x63a98eu: goto L_0063a98e; case 0x63a9b5u: goto L_0063a9b5; case 0x63a9dfu: goto L_0063a9df; case 0x63aa09u: goto L_0063aa09; case 0x63aa33u: goto L_0063aa33; case 0x63aa5du: goto L_0063aa5d; case 0x63aa87u: goto L_0063aa87; case 0x63aab1u: goto L_0063aab1; case 0x63aadbu: goto L_0063aadb; case 0x63ab05u: goto L_0063ab05; case 0x63ab2fu: goto L_0063ab2f; case 0x63ab59u: goto L_0063ab59; case 0x63ab83u: goto L_0063ab83; case 0x63b055u: goto L_0063b055; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0063a98e:;
  // 0x63a98e: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63a993: call 0x662062
  esp-=4; W32(esp,0x63a998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a998: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a999: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63a99b: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63a99e: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63a9a2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a9a4: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63a9aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a9ab: call 0x639518
  esp-=4; W32(esp,0x63a9b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639518(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a9b0: jmp 0x63b03e
  goto L_0063b03e;
L_0063a9b5:;
  // 0x63a9b5: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63a9ba: call 0x662062
  esp-=4; W32(esp,0x63a9bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a9bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a9c0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63a9c2: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63a9c5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a9c7: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x63a9ce: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63a9d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a9d5: call 0x639741
  esp-=4; W32(esp,0x63a9dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639741(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a9da: jmp 0x63b03e
  goto L_0063b03e;
L_0063a9df:;
  // 0x63a9df: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63a9e4: call 0x662062
  esp-=4; W32(esp,0x63a9e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63a9e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63a9ea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63a9ec: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63a9ef: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63a9f1: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x63a9f8: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63a9fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63a9ff: call 0x63977e
  esp-=4; W32(esp,0x63aa04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063977e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa04: jmp 0x63b03e
  goto L_0063b03e;
L_0063aa09:;
  // 0x63aa09: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aa0e: call 0x662062
  esp-=4; W32(esp,0x63aa13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa13: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aa14: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aa16: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aa19: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aa1b: mov dword ptr [ebp - 4], 3
  W32((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x63aa22: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aa28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aa29: call 0x6397bb
  esp-=4; W32(esp,0x63aa2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006397bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa2e: jmp 0x63b03e
  goto L_0063b03e;
L_0063aa33:;
  // 0x63aa33: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aa38: call 0x662062
  esp-=4; W32(esp,0x63aa3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aa3e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aa40: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aa43: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aa45: mov dword ptr [ebp - 4], 4
  W32((uint32_t)(ebp+0xfffffffcu),0x4u);
  // 0x63aa4c: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aa52: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aa53: call 0x639ac9
  esp-=4; W32(esp,0x63aa58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639ac9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa58: jmp 0x63b03e
  goto L_0063b03e;
L_0063aa5d:;
  // 0x63aa5d: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aa62: call 0x662062
  esp-=4; W32(esp,0x63aa67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa67: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aa68: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aa6a: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aa6d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aa6f: mov dword ptr [ebp - 4], 5
  W32((uint32_t)(ebp+0xfffffffcu),0x5u);
  // 0x63aa76: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aa7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aa7d: call 0x639b06
  esp-=4; W32(esp,0x63aa82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b06(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa82: jmp 0x63b03e
  goto L_0063b03e;
L_0063aa87:;
  // 0x63aa87: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aa8c: call 0x662062
  esp-=4; W32(esp,0x63aa91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aa91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aa92: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aa94: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aa97: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aa99: mov dword ptr [ebp - 4], 6
  W32((uint32_t)(ebp+0xfffffffcu),0x6u);
  // 0x63aaa0: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aaa6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aaa7: call 0x639b43
  esp-=4; W32(esp,0x63aaacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b43(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aaac: jmp 0x63b03e
  goto L_0063b03e;
L_0063aab1:;
  // 0x63aab1: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aab6: call 0x662062
  esp-=4; W32(esp,0x63aabbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aabb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aabc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aabe: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aac1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aac3: mov dword ptr [ebp - 4], 7
  W32((uint32_t)(ebp+0xfffffffcu),0x7u);
  // 0x63aaca: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aad0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aad1: call 0x639b80
  esp-=4; W32(esp,0x63aad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aad6: jmp 0x63b03e
  goto L_0063b03e;
L_0063aadb:;
  // 0x63aadb: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63aae0: call 0x662062
  esp-=4; W32(esp,0x63aae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aae5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aae6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aae8: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aaeb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aaed: mov dword ptr [ebp - 4], 8
  W32((uint32_t)(ebp+0xfffffffcu),0x8u);
  // 0x63aaf4: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aafa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aafb: call 0x639bbd
  esp-=4; W32(esp,0x63ab00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639bbd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab00: jmp 0x63b03e
  goto L_0063b03e;
L_0063ab05:;
  // 0x63ab05: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ab0a: call 0x662062
  esp-=4; W32(esp,0x63ab0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ab10: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ab12: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ab15: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ab17: mov dword ptr [ebp - 4], 9
  W32((uint32_t)(ebp+0xfffffffcu),0x9u);
  // 0x63ab1e: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ab24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ab25: call 0x639c87
  esp-=4; W32(esp,0x63ab2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639c87(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab2a: jmp 0x63b03e
  goto L_0063b03e;
L_0063ab2f:;
  // 0x63ab2f: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ab34: call 0x662062
  esp-=4; W32(esp,0x63ab39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab39: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ab3a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ab3c: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ab3f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ab41: mov dword ptr [ebp - 4], 0xa
  W32((uint32_t)(ebp+0xfffffffcu),0xau);
  // 0x63ab48: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ab4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ab4f: call 0x639f25
  esp-=4; W32(esp,0x63ab54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639f25(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab54: jmp 0x63b03e
  goto L_0063b03e;
L_0063ab59:;
  // 0x63ab59: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ab5e: call 0x662062
  esp-=4; W32(esp,0x63ab63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab63: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ab64: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ab66: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ab69: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ab6b: mov dword ptr [ebp - 4], 0xb
  W32((uint32_t)(ebp+0xfffffffcu),0xbu);
  // 0x63ab72: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ab78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ab79: call 0x639f62
  esp-=4; W32(esp,0x63ab7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639f62(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab7e: jmp 0x63b03e
  goto L_0063b03e;
L_0063ab83:;
  // 0x63ab83: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ab88: call 0x662062
  esp-=4; W32(esp,0x63ab8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ab8d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ab8e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ab90: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ab93: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ab95: mov dword ptr [ebp - 4], 0xc
  W32((uint32_t)(ebp+0xfffffffcu),0xcu);
  // 0x63ab9c: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aba2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aba3: call 0x639f9f
  esp-=4; W32(esp,0x63aba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639f9f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aba8: jmp 0x63b03e
  goto L_0063b03e;
L_0063abad:;
  // 0x63abad: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63abb2: call 0x662062
  esp-=4; W32(esp,0x63abb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63abb7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63abb8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63abba: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63abbd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63abbf: mov dword ptr [ebp - 4], 0xd
  W32((uint32_t)(ebp+0xfffffffcu),0xdu);
  // 0x63abc6: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63abcc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63abcd: call 0x639fdc
  esp-=4; W32(esp,0x63abd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00639fdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63abd2: jmp 0x63b03e
  goto L_0063b03e;
L_0063abd7:;
  // 0x63abd7: cmp eax, 0x3e
  { uint32_t a=eax, b=0x3eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63abda: jg 0x63ad34
  if (((int32_t)fa>(int32_t)fb)) goto L_0063ad34;
  // 0x63abe0: je 0x63ad0a
  if ((fa==fb)) goto L_0063ad0a;
  // 0x63abe6: sub eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63abe9: je 0x63ace0
  if ((fa==fb)) goto L_0063ace0;
  // 0x63abef: sub eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63abf2: je 0x63acb6
  if ((fa==fb)) goto L_0063acb6;
  // 0x63abf8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63abf9: je 0x63ac8c
  if (zf) goto L_0063ac8c;
  // 0x63abff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ac00: je 0x63ac62
  if (zf) goto L_0063ac62;
  // 0x63ac02: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63ac05: je 0x63ac38
  if ((fa==fb)) goto L_0063ac38;
  // 0x63ac07: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ac08: jne 0x63b055
  if (!zf) goto L_0063b055;
  // 0x63ac0e: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ac13: call 0x662062
  esp-=4; W32(esp,0x63ac18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ac19: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ac1b: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ac1e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ac20: mov dword ptr [ebp - 4], 0x13
  W32((uint32_t)(ebp+0xfffffffcu),0x13u);
  // 0x63ac27: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ac2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ac2e: call 0x63a267
  esp-=4; W32(esp,0x63ac33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a267(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac33: jmp 0x63b03e
  goto L_0063b03e;
L_0063ac38:;
  // 0x63ac38: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ac3d: call 0x662062
  esp-=4; W32(esp,0x63ac42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac42: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ac43: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ac45: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ac48: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ac4a: mov dword ptr [ebp - 4], 0x12
  W32((uint32_t)(ebp+0xfffffffcu),0x12u);
  // 0x63ac51: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ac57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ac58: call 0x63a22a
  esp-=4; W32(esp,0x63ac5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a22a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac5d: jmp 0x63b03e
  goto L_0063b03e;
L_0063ac62:;
  // 0x63ac62: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ac67: call 0x662062
  esp-=4; W32(esp,0x63ac6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac6c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ac6d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ac6f: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ac72: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ac74: mov dword ptr [ebp - 4], 0x11
  W32((uint32_t)(ebp+0xfffffffcu),0x11u);
  // 0x63ac7b: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ac81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ac82: call 0x63a1ed
  esp-=4; W32(esp,0x63ac87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a1ed(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac87: jmp 0x63b03e
  goto L_0063b03e;
L_0063ac8c:;
  // 0x63ac8c: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ac91: call 0x662062
  esp-=4; W32(esp,0x63ac96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ac96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ac97: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ac99: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ac9c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ac9e: mov dword ptr [ebp - 4], 0x10
  W32((uint32_t)(ebp+0xfffffffcu),0x10u);
  // 0x63aca5: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63acab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63acac: call 0x63a1b0
  esp-=4; W32(esp,0x63acb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63acb1: jmp 0x63b03e
  goto L_0063b03e;
L_0063acb6:;
  // 0x63acb6: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63acbb: call 0x662062
  esp-=4; W32(esp,0x63acc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63acc0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63acc1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63acc3: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63acc6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63acc8: mov dword ptr [ebp - 4], 0xf
  W32((uint32_t)(ebp+0xfffffffcu),0xfu);
  // 0x63accf: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63acd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63acd6: call 0x63a072
  esp-=4; W32(esp,0x63acdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a072(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63acdb: jmp 0x63b03e
  goto L_0063b03e;
L_0063ace0:;
  // 0x63ace0: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ace5: call 0x662062
  esp-=4; W32(esp,0x63aceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63acea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aceb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aced: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63acf0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63acf2: mov dword ptr [ebp - 4], 0xe
  W32((uint32_t)(ebp+0xfffffffcu),0xeu);
  // 0x63acf9: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63acff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ad00: call 0x63a035
  esp-=4; W32(esp,0x63ad05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a035(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad05: jmp 0x63b03e
  goto L_0063b03e;
L_0063ad0a:;
  // 0x63ad0a: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ad0f: call 0x662062
  esp-=4; W32(esp,0x63ad14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad14: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ad15: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ad17: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ad1a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ad1c: mov dword ptr [ebp - 4], 0x14
  W32((uint32_t)(ebp+0xfffffffcu),0x14u);
  // 0x63ad23: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ad29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ad2a: call 0x63a2a4
  esp-=4; W32(esp,0x63ad2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a2a4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad2f: jmp 0x63b03e
  goto L_0063b03e;
L_0063ad34:;
  // 0x63ad34: sub eax, 0x3f
  { uint32_t a=eax, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63ad37: je 0x63adfc
  if ((fa==fb)) goto L_0063adfc;
  // 0x63ad3d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ad3e: je 0x63add2
  if (zf) goto L_0063add2;
  // 0x63ad44: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ad45: je 0x63ada8
  if (zf) goto L_0063ada8;
  // 0x63ad47: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ad48: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ad49: je 0x63ad7e
  if (zf) goto L_0063ad7e;
  // 0x63ad4b: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63ad4e: jne 0x63b055
  if ((fa!=fb)) goto L_0063b055;
  // 0x63ad54: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ad59: call 0x662062
  esp-=4; W32(esp,0x63ad5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad5e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ad5f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ad61: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ad64: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ad66: mov dword ptr [ebp - 4], 0x19
  W32((uint32_t)(ebp+0xfffffffcu),0x19u);
  // 0x63ad6d: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ad73: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ad74: call 0x63a67e
  esp-=4; W32(esp,0x63ad79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a67e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad79: jmp 0x63b03e
  goto L_0063b03e;
L_0063ad7e:;
  // 0x63ad7e: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ad83: call 0x662062
  esp-=4; W32(esp,0x63ad88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ad88: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ad89: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ad8b: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ad8e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ad90: mov dword ptr [ebp - 4], 0x18
  W32((uint32_t)(ebp+0xfffffffcu),0x18u);
  // 0x63ad97: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ad9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ad9e: call 0x63a641
  esp-=4; W32(esp,0x63ada3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a641(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ada3: jmp 0x63b03e
  goto L_0063b03e;
L_0063ada8:;
  // 0x63ada8: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63adad: call 0x662062
  esp-=4; W32(esp,0x63adb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63adb2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63adb3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63adb5: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63adb8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63adba: mov dword ptr [ebp - 4], 0x17
  W32((uint32_t)(ebp+0xfffffffcu),0x17u);
  // 0x63adc1: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63adc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63adc8: call 0x63a35b
  esp-=4; W32(esp,0x63adcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a35b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63adcd: jmp 0x63b03e
  goto L_0063b03e;
L_0063add2:;
  // 0x63add2: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63add7: call 0x662062
  esp-=4; W32(esp,0x63addcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63addc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63addd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63addf: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ade2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ade4: mov dword ptr [ebp - 4], 0x16
  W32((uint32_t)(ebp+0xfffffffcu),0x16u);
  // 0x63adeb: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63adf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63adf2: call 0x63a31e
  esp-=4; W32(esp,0x63adf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a31e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63adf7: jmp 0x63b03e
  goto L_0063b03e;
L_0063adfc:;
  // 0x63adfc: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63ae01: call 0x662062
  esp-=4; W32(esp,0x63ae06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ae06: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ae07: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ae09: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ae0c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ae0e: mov dword ptr [ebp - 4], 0x15
  W32((uint32_t)(ebp+0xfffffffcu),0x15u);
  // 0x63ae15: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ae1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ae1c: call 0x63a2e1
  esp-=4; W32(esp,0x63ae21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a2e1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ae21: jmp 0x63b03e
  goto L_0063b03e;
L_0063ae26:;
  // 0x63ae26: push 0x10c4
  { uint32_t v=0x10c4u; esp-=4; W32(esp,v); }
  // 0x63ae2b: call 0x662062
  esp-=4; W32(esp,0x63ae30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ae30: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ae31: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ae33: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63ae36: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ae38: mov dword ptr [ebp - 4], 0x20
  W32((uint32_t)(ebp+0xfffffffcu),0x20u);
  // 0x63ae3f: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63ae45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63ae46: call 0x63a7af
  esp-=4; W32(esp,0x63ae4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a7af(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ae4b: jmp 0x63b03e
  goto L_0063b03e;
L_0063ae50:;
  // 0x63ae50: mov ecx, 0x36314c20
  ecx=(uint32_t)(0x36314c20u);
  // 0x63ae55: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae57: jg 0x63af8e
  if (((int32_t)fa>(int32_t)fb)) goto L_0063af8e;
  // 0x63ae5d: je 0x63af64
  if ((fa==fb)) goto L_0063af64;
  // 0x63ae63: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae68: je 0x63af3a
  if ((fa==fb)) goto L_0063af3a;
  // 0x63ae6e: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae73: je 0x63af10
  if ((fa==fb)) goto L_0063af10;
  // 0x63ae79: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae7e: je 0x63aee6
  if ((fa==fb)) goto L_0063aee6;
  // 0x63ae80: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae85: je 0x63aebc
  if ((fa==fb)) goto L_0063aebc;
  // 0x63ae87: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ae8c: jne 0x63b055
  if ((fa!=fb)) goto L_0063b055;
  // 0x63ae92: push 0x10c4
  { uint32_t v=0x10c4u; esp-=4; W32(esp,v); }
  // 0x63ae97: call 0x662062
  esp-=4; W32(esp,0x63ae9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63ae9c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63ae9d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63ae9f: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aea2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aea4: mov dword ptr [ebp - 4], 0x24
  W32((uint32_t)(ebp+0xfffffffcu),0x24u);
  // 0x63aeab: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aeb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aeb2: call 0x63a893
  esp-=4; W32(esp,0x63aeb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a893(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aeb7: jmp 0x63b03e
  goto L_0063b03e;
L_0063aebc:;
  // 0x63aebc: push 0x10c4
  { uint32_t v=0x10c4u; esp-=4; W32(esp,v); }
  // 0x63aec1: call 0x662062
  esp-=4; W32(esp,0x63aec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aec6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aec7: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aec9: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aecc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aece: mov dword ptr [ebp - 4], 0x23
  W32((uint32_t)(ebp+0xfffffffcu),0x23u);
  // 0x63aed5: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63aedb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63aedc: call 0x63a85a
  esp-=4; W32(esp,0x63aee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a85a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aee1: jmp 0x63b03e
  goto L_0063b03e;
L_0063aee6:;
  // 0x63aee6: push 0x10c4
  { uint32_t v=0x10c4u; esp-=4; W32(esp,v); }
  // 0x63aeeb: call 0x662062
  esp-=4; W32(esp,0x63aef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aef0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63aef1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63aef3: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63aef6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63aef8: mov dword ptr [ebp - 4], 0x22
  W32((uint32_t)(ebp+0xfffffffcu),0x22u);
  // 0x63aeff: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63af05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63af06: call 0x63a821
  esp-=4; W32(esp,0x63af0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a821(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af0b: jmp 0x63b03e
  goto L_0063b03e;
L_0063af10:;
  // 0x63af10: push 0x109c
  { uint32_t v=0x109cu; esp-=4; W32(esp,v); }
  // 0x63af15: call 0x662062
  esp-=4; W32(esp,0x63af1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af1a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63af1b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63af1d: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63af20: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63af22: mov dword ptr [ebp - 4], 0x1f
  W32((uint32_t)(ebp+0xfffffffcu),0x1fu);
  // 0x63af29: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63af2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63af30: call 0x63a92d
  esp-=4; W32(esp,0x63af35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a92d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af35: jmp 0x63b03e
  goto L_0063b03e;
L_0063af3a:;
  // 0x63af3a: push 0x10c4
  { uint32_t v=0x10c4u; esp-=4; W32(esp,v); }
  // 0x63af3f: call 0x662062
  esp-=4; W32(esp,0x63af44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63af45: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63af47: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63af4a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63af4c: mov dword ptr [ebp - 4], 0x21
  W32((uint32_t)(ebp+0xfffffffcu),0x21u);
  // 0x63af53: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63af59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63af5a: call 0x63a7e8
  esp-=4; W32(esp,0x63af5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a7e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af5f: jmp 0x63b03e
  goto L_0063b03e;
L_0063af64:;
  // 0x63af64: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63af69: call 0x662062
  esp-=4; W32(esp,0x63af6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af6e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63af6f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63af71: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63af74: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63af76: mov dword ptr [ebp - 4], 0x1a
  W32((uint32_t)(ebp+0xfffffffcu),0x1au);
  // 0x63af7d: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63af83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63af84: call 0x63a6bb
  esp-=4; W32(esp,0x63af89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a6bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63af89: jmp 0x63b03e
  goto L_0063b03e;
L_0063af8e:;
  // 0x63af8e: sub eax, 0x36314c41
  { uint32_t a=eax, b=0x36314c41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63af93: je 0x63b019
  if ((fa==fb)) goto L_0063b019;
  // 0x63af99: sub eax, 0x5df
  { uint32_t a=eax, b=0x5dfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63af9e: je 0x63aff6
  if ((fa==fb)) goto L_0063aff6;
  // 0x63afa0: sub eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63afa3: je 0x63afd3
  if ((fa==fb)) goto L_0063afd3;
  // 0x63afa5: sub eax, 0x23250714
  { uint32_t a=eax, b=0x23250714u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63afaa: jne 0x63b055
  if ((fa!=fb)) goto L_0063b055;
  // 0x63afb0: push 0x109c
  { uint32_t v=0x109cu; esp-=4; W32(esp,v); }
  // 0x63afb5: call 0x662062
  esp-=4; W32(esp,0x63afbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63afba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63afbb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63afbd: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63afc0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63afc2: mov dword ptr [ebp - 4], 0x1e
  W32((uint32_t)(ebp+0xfffffffcu),0x1eu);
  // 0x63afc9: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63afcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63afcc: call 0x63a915
  esp-=4; W32(esp,0x63afd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a915(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63afd1: jmp 0x63b03e
  goto L_0063b03e;
L_0063afd3:;
  // 0x63afd3: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63afd8: call 0x662062
  esp-=4; W32(esp,0x63afddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63afdd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63afde: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63afe0: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63afe3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63afe5: mov dword ptr [ebp - 4], 0x1d
  W32((uint32_t)(ebp+0xfffffffcu),0x1du);
  // 0x63afec: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63afee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63afef: call 0x63a772
  esp-=4; W32(esp,0x63aff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a772(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63aff4: jmp 0x63b03e
  goto L_0063b03e;
L_0063aff6:;
  // 0x63aff6: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63affb: call 0x662062
  esp-=4; W32(esp,0x63b000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b000: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b001: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63b003: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63b006: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b008: mov dword ptr [ebp - 4], 0x1c
  W32((uint32_t)(ebp+0xfffffffcu),0x1cu);
  // 0x63b00f: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63b011: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b012: call 0x63a735
  esp-=4; W32(esp,0x63b017u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a735(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b017: jmp 0x63b03e
  goto L_0063b03e;
L_0063b019:;
  // 0x63b019: push 0x106c
  { uint32_t v=0x106cu; esp-=4; W32(esp,v); }
  // 0x63b01e: call 0x662062
  esp-=4; W32(esp,0x63b023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b023: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b024: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63b026: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x63b029: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b02b: mov dword ptr [ebp - 4], 0x1b
  W32((uint32_t)(ebp+0xfffffffcu),0x1bu);
  // 0x63b032: je 0x63b03c
  if ((fr==0)) goto L_0063b03c;
  // 0x63b034: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b035: call 0x63a6f8
  esp-=4; W32(esp,0x63b03au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a6f8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b03a: jmp 0x63b03e
  goto L_0063b03e;
L_0063b03c:;
  // 0x63b03c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b03e:;
  // 0x63b03e: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63b042: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63b044: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b046: je 0x63b055
  if ((fr==0)) goto L_0063b055;
  // 0x63b048: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b04c: je 0x63b055
  if ((fa==fb)) goto L_0063b055;
  // 0x63b04e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63b050: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63b052: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x63b055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063b055:;
  // 0x63b055: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63b058: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b059: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63b05b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b05c: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63b063: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b064: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b0a1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b0a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0a2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b0a4: call 0x63a8cc
  esp-=4; W32(esp,0x63b0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063a8cc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0a9: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63b0ae: je 0x63b0b7
  if ((fr==0)) goto L_0063b0b7;
  // 0x63b0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0b1: call 0x66205d
  esp-=4; W32(esp,0x63b0b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0b6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063b0b7:;
  // 0x63b0b7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63b0b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b0ba: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b0bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b0bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0be: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b0c0: call 0x63b0d9
  esp-=4; W32(esp,0x63b0c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0c5: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63b0ca: je 0x63b0d3
  if ((fr==0)) goto L_0063b0d3;
  // 0x63b0cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0cd: call 0x66205d
  esp-=4; W32(esp,0x63b0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063b0d3:;
  // 0x63b0d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63b0d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b0d6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b0de(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b0de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0df: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b0e1: call 0x63b0fa
  esp-=4; W32(esp,0x63b0e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0e6: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63b0eb: je 0x63b0f4
  if ((fr==0)) goto L_0063b0f4;
  // 0x63b0ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b0ee: call 0x66205d
  esp-=4; W32(esp,0x63b0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b0f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063b0f4:;
  // 0x63b0f4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x63b0f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b0f7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b0ff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b0ff: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63b101: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x63b104: or dword ptr [eax + 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63b108: and dword ptr [eax + 8], 0
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x63b10c: and dword ptr [eax + 0xc], 0
  { uint32_t r=R32((uint32_t)(eax+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0xcu),r); }
  // 0x63b110: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b111(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b111: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b112: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x63b116: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b11c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b11d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b11e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63b120: cmp dword ptr [ebp + 0x78], esi
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b123: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b124: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x63b126: jne 0x63b132
  if ((fa!=fb)) goto L_0063b132;
  // 0x63b128: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63b12d: jmp 0x63b214
  goto L_0063b214;
L_0063b132:;
  // 0x63b132: cmp dword ptr [ebp + 0x7c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b135: je 0x63b1ac
  if ((fa==fb)) goto L_0063b1ac;
  // 0x63b137: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x63b13a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b13b: mov dword ptr [ebp - 0x28], 0x94
  W32((uint32_t)(ebp+0xffffffd8u),0x94u);
  // 0x63b142: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x63b148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b148: cmp dword ptr [ebp - 0x18], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b14c: je 0x63b18c
  if ((fa==fb)) goto L_0063b18c;
  // 0x63b14e: mov ebx, dword ptr [0x68a170]
  ebx=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x63b154: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b155: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b156: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b157: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b158: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x63b15a: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63b15d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b15e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b15f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x63b161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b161: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x63b164: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63b167: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b16a: call 0x663d50
  esp-=4; W32(esp,0x63b16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b16f: mov dword ptr [ebp + 0x7c], esp
  W32((uint32_t)(ebp+0x7cu),esp);
  // 0x63b172: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b173: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b174: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x63b177: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x63b17a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x63b17c: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63b17f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b181: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x63b183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b183: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63b186: mov dword ptr [ebp + 0x78], eax
  W32((uint32_t)(ebp+0x78u),eax);
  // 0x63b189: mov dword ptr [ebp + 0x7c], esi
  W32((uint32_t)(ebp+0x7cu),esi);
L_0063b18c:;
  // 0x63b18c: cmp dword ptr [ebp + 0x7c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b18f: je 0x63b1ac
  if ((fa==fb)) goto L_0063b1ac;
  // 0x63b191: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b192: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x63b197: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63b199: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b19a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63b19c: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x63b1a1: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63b1a4: call dword ptr [0x68a224]
  esp-=4; W32(esp,0x63b1aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b1aa: jmp 0x63b1c5
  goto L_0063b1c5;
L_0063b1ac:;
  // 0x63b1ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1ad: push 0x10000000
  { uint32_t v=0x10000000u; esp-=4; W32(esp,v); }
  // 0x63b1b2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63b1b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63b1b7: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x63b1bc: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63b1bf: call dword ptr [0x68a120]
  esp-=4; W32(esp,0x63b1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b1c5:;
  // 0x63b1c5: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b1c8: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x63b1ca: je 0x63b205
  if ((fa==fb)) goto L_0063b205;
  // 0x63b1cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1cf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63b1d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b1d3: call dword ptr [0x68a220]
  esp-=4; W32(esp,0x63b1d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileMappingA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b1d9: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b1dc: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x63b1df: je 0x63b205
  if ((fa==fb)) goto L_0063b205;
  // 0x63b1e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1e4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63b1e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b1e7: call dword ptr [0x68a21c]
  esp-=4; W32(esp,0x63b1edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MapViewOfFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b1ed: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b1ef: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x63b1f2: je 0x63b205
  if ((fa==fb)) goto L_0063b205;
  // 0x63b1f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b1f5: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x63b1f7: call dword ptr [0x68a11c]
  esp-=4; W32(esp,0x63b1fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFileSize(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b1fd: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b200: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x63b203: jne 0x63b212
  if ((fa!=fb)) goto L_0063b212;
L_0063b205:;
  // 0x63b205: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x63b20bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b20b: mov eax, 0x88760b59
  eax=(uint32_t)(0x88760b59u);
  // 0x63b210: jmp 0x63b214
  goto L_0063b214;
L_0063b212:;
  // 0x63b212: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b214:;
  // 0x63b214: lea esp, [ebp - 0x34]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x63b217: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b218: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b219: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b21a: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63b21d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b21e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b221(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b221: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b222: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x63b226: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b22c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b22d: mov ebx, dword ptr [ebp + 0x78]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x63b230: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b231: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b232: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63b234: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b236: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x63b238: mov dword ptr [ebp + 0x6c], edi
  W32((uint32_t)(ebp+0x6cu),edi);
  // 0x63b23b: jne 0x63b247
  if ((fa!=fb)) goto L_0063b247;
  // 0x63b23d: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63b242: jmp 0x63b2de
  goto L_0063b2de;
L_0063b247:;
  // 0x63b247: cmp dword ptr [ebp + 0x7c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b24a: je 0x63b2b6
  if ((fa==fb)) goto L_0063b2b6;
  // 0x63b24c: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x63b24f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b250: mov dword ptr [ebp - 0x28], 0x94
  W32((uint32_t)(ebp+0xffffffd8u),0x94u);
  // 0x63b257: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x63b25du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b25d: cmp dword ptr [ebp - 0x18], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b261: je 0x63b29d
  if ((fa==fb)) goto L_0063b29d;
  // 0x63b263: mov edi, dword ptr [0x68a170]
  edi=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x63b269: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b26a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b26b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b26c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b26d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x63b26f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b271: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b272: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b274: mov dword ptr [ebp + 0x78], eax
  W32((uint32_t)(ebp+0x78u),eax);
  // 0x63b277: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63b27a: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b27d: call 0x663d50
  esp-=4; W32(esp,0x63b282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b282: mov dword ptr [ebp + 0x7c], esp
  W32((uint32_t)(ebp+0x7cu),esp);
  // 0x63b285: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b286: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b287: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63b28a: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x63b28d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x63b28f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b290: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b291: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b292: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b294u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b294: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63b297: mov edi, dword ptr [ebp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63b29a: mov dword ptr [ebp + 0x7c], esi
  W32((uint32_t)(ebp+0x7cu),esi);
L_0063b29d:;
  // 0x63b29d: cmp dword ptr [ebp + 0x7c], esi
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b2a0: je 0x63b2b6
  if ((fa==fb)) goto L_0063b2b6;
  // 0x63b2a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63b2a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2a8: push 0x40000000
  { uint32_t v=0x40000000u; esp-=4; W32(esp,v); }
  // 0x63b2ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b2ae: call dword ptr [0x68a224]
  esp-=4; W32(esp,0x63b2b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b2b4: jmp 0x63b2c8
  goto L_0063b2c8;
L_0063b2b6:;
  // 0x63b2b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63b2ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2bc: push 0x40000000
  { uint32_t v=0x40000000u; esp-=4; W32(esp,v); }
  // 0x63b2c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b2c2: call dword ptr [0x68a120]
  esp-=4; W32(esp,0x63b2c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b2c8:;
  // 0x63b2c8: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b2cb: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x63b2cd: jne 0x63b2dc
  if ((fa!=fb)) goto L_0063b2dc;
  // 0x63b2cf: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x63b2d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b2d5: mov eax, 0x88760b59
  eax=(uint32_t)(0x88760b59u);
  // 0x63b2da: jmp 0x63b2de
  goto L_0063b2de;
L_0063b2dc:;
  // 0x63b2dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b2de:;
  // 0x63b2de: lea esp, [ebp - 0x34]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x63b2e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b2e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b2e3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b2e4: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63b2e7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b2e8: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b2eb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b2eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b2ec: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b2ee: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63b2f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b2f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b2f4: je 0x63b305
  if ((fr==0)) goto L_0063b305;
  // 0x63b2f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b2f7: call dword ptr [0x68a228]
  esp-=4; W32(esp,0x63b2fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_UnmapViewOfFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b2fd: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x63b301: and dword ptr [esi + 0xc], 0
  { uint32_t r=R32((uint32_t)(esi+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
L_0063b305:;
  // 0x63b305: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63b308: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b30b: mov edi, dword ptr [0x68a060]
  edi=(uint32_t)(R32((uint32_t)(0x68a060u)));
  // 0x63b311: je 0x63b31a
  if ((fa==fb)) goto L_0063b31a;
  // 0x63b313: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b314: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b316: or dword ptr [esi + 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+0x4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
L_0063b31a:;
  // 0x63b31a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63b31c: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b31f: je 0x63b327
  if ((fa==fb)) goto L_0063b327;
  // 0x63b321: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b322: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b324: or dword ptr [esi], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0063b327:;
  // 0x63b327: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b328: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b32a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b32b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b32c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b32c: cmp dword ptr [ecx], -1
  { uint32_t a=R32((uint32_t)(ecx)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b32f: je 0x63b336
  if ((fa==fb)) goto L_0063b336;
  // 0x63b331: jmp 0x63b2eb
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b2eb(c); return;
L_0063b336:;
  // 0x63b336: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b337(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b337: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63b339: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63b33b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x63b33d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x63b340: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x63b343: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b344(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b344: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63b346: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b348: je 0x63b351
  if ((fr==0)) goto L_0063b351;
  // 0x63b34a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b34b: call dword ptr [0x68a044]
  esp-=4; W32(esp,0x63b351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_DeleteObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b351:;
  // 0x63b351: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b352(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b352: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b353: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b355: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63b357: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b359: je 0x63b362
  if ((fr==0)) goto L_0063b362;
  // 0x63b35b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b35c: call dword ptr [0x68a044]
  esp-=4; W32(esp,0x63b362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_DeleteObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b362:;
  // 0x63b362: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x63b365: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x63b369: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x63b36d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b36f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b370: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b371(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b371: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b372: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b374: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b375: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b376: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x63b378: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63b37a: cmp dword ptr [ebx], esi
  { uint32_t a=R32((uint32_t)(ebx)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b37c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b37d: je 0x63b384
  if ((fa==fb)) goto L_0063b384;
  // 0x63b37f: call 0x63b352
  esp-=4; W32(esp,0x63b384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b384:;
  // 0x63b384: cmp dword ptr [ebp + 0x14], esi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b387: mov edi, dword ptr [0x68a22c]
  edi=(uint32_t)(R32((uint32_t)(0x68a22cu)));
  // 0x63b38d: jne 0x63b395
  if ((fa!=fb)) goto L_0063b395;
  // 0x63b38f: mov edi, dword ptr [0x68a1a8]
  edi=(uint32_t)(R32((uint32_t)(0x68a1a8u)));
L_0063b395:;
  // 0x63b395: cmp dword ptr [ebp + 0x10], esi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b398: je 0x63b3aa
  if ((fa==fb)) goto L_0063b3aa;
  // 0x63b39a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63b39c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63b39f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b3a2: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b3a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b3a4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63b3a6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b3a8: jne 0x63b3ba
  if ((fr!=0)) goto L_0063b3ba;
L_0063b3aa:;
  // 0x63b3aa: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63b3ac: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63b3af: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b3b2: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x63b3b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b3b4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63b3b6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b3b8: je 0x63b3e9
  if ((fr==0)) goto L_0063b3e9;
L_0063b3ba:;
  // 0x63b3ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b3bb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b3be: call dword ptr [0x68a1a0]
  esp-=4; W32(esp,0x63b3c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SizeofResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b3c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b3c6: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x63b3c9: je 0x63b3e9
  if ((fr==0)) goto L_0063b3e9;
  // 0x63b3cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b3cc: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b3cf: call dword ptr [0x68a1a4]
  esp-=4; W32(esp,0x63b3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LoadResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b3d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b3d7: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x63b3d9: je 0x63b3e9
  if ((fr==0)) goto L_0063b3e9;
  // 0x63b3db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b3dc: call dword ptr [0x68a19c]
  esp-=4; W32(esp,0x63b3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LockResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b3e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b3e4: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x63b3e7: jne 0x63b3f6
  if ((fr!=0)) goto L_0063b3f6;
L_0063b3e9:;
  // 0x63b3e9: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x63b3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b3ef: mov eax, 0x88760b59
  eax=(uint32_t)(0x88760b59u);
  // 0x63b3f4: jmp 0x63b3f8
  goto L_0063b3f8;
L_0063b3f6:;
  // 0x63b3f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b3f8:;
  // 0x63b3f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b3f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b3fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b3fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63b3fc: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b3ff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b3ff: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b400: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b402: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b403: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b404: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63b408: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63b40b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b40c: push 0x69ebd0
  { uint32_t v=0x69ebd0u; esp-=4; W32(esp,v); }
  // 0x63b411: push 0x80000002
  { uint32_t v=0x80000002u; esp-=4; W32(esp,v); }
  // 0x63b416: call dword ptr [0x68a008]
  esp-=4; W32(esp,0x63b41cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegOpenKeyA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b41c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b41e: jne 0x63b457
  if ((fr!=0)) goto L_0063b457;
  // 0x63b420: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b421: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x63b424: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b425: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63b428: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63b42b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b42c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63b42e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63b431: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63b434: call dword ptr [0x68a004]
  esp-=4; W32(esp,0x63b43au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegQueryValueExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b43a: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63b43d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x63b43f: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x63b445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b445: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b447: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b448: jne 0x63b457
  if ((fr!=0)) goto L_0063b457;
  // 0x63b44a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63b44d: cmp eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b450: jne 0x63b457
  if ((fa!=fb)) goto L_0063b457;
  // 0x63b452: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b454: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b455: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b456: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0063b457:;
  // 0x63b457: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b459: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b45a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b45b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b45b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b45c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b45d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b45e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b45f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b461: pushal 
  { uint32_t o=esp; esp-=32; W32(esp+28,eax);W32(esp+24,ecx);W32(esp+20,edx);W32(esp+16,ebx);W32(esp+12,o);W32(esp+8,ebp);W32(esp+4,esi);W32(esp,edi); }
  // 0x63b462: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x63b467: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x63b469: test edx, 0x800000
  { uint32_t r=edx&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b46f: popal 
  edi=R32(esp);esi=R32(esp+4);ebp=R32(esp+8);ebx=R32(esp+16);edx=R32(esp+20);ecx=R32(esp+24);eax=R32(esp+28); esp+=32;
  // 0x63b470: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x63b473: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x63b477: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63b47b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b47c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b47d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b47e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b47f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b480: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b481: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b483: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b486: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b487: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63b48a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b48b: push 0x69ebd0
  { uint32_t v=0x69ebd0u; esp-=4; W32(esp,v); }
  // 0x63b490: push 0x80000002
  { uint32_t v=0x80000002u; esp-=4; W32(esp,v); }
  // 0x63b495: call dword ptr [0x68a008]
  esp-=4; W32(esp,0x63b49bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegOpenKeyA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b49b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63b49d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b49f: jne 0x63b4ee
  if ((fr!=0)) goto L_0063b4ee;
  // 0x63b4a1: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63b4a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b4a5: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63b4a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b4a9: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x63b4ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b4ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b4ae: push 0x69ebec
  { uint32_t v=0x69ebecu; esp-=4; W32(esp,v); }
  // 0x63b4b3: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63b4b6: mov dword ptr [ebp - 8], 4
  W32((uint32_t)(ebp+0xfffffff8u),0x4u);
  // 0x63b4bd: call dword ptr [0x68a004]
  esp-=4; W32(esp,0x63b4c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegQueryValueExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b4c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b4c5: jne 0x63b4e5
  if ((fr!=0)) goto L_0063b4e5;
  // 0x63b4c7: cmp dword ptr [ebp - 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b4cb: jne 0x63b4e5
  if ((fa!=fb)) goto L_0063b4e5;
  // 0x63b4cd: cmp dword ptr [ebp - 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b4d0: je 0x63b4e5
  if ((fa==fb)) goto L_0063b4e5;
  // 0x63b4d2: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63b4d5: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x63b4dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b4db: mov dword ptr [0x726018], edi
  W32((uint32_t)(0x726018u),edi);
  // 0x63b4e1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b4e3: jmp 0x63b516
  goto L_0063b516;
L_0063b4e5:;
  // 0x63b4e5: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x63b4e8: call dword ptr [0x68a00c]
  esp-=4; W32(esp,0x63b4eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_ADVAPI32_RegCloseKey(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b4ee:;
  // 0x63b4ee: cmp dword ptr [0x726018], edi
  { uint32_t a=R32((uint32_t)(0x726018u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b4f4: jge 0x63b511
  if (((int32_t)fa>=(int32_t)fb)) goto L_0063b511;
  // 0x63b4f6: mov dword ptr [0x726018], edi
  W32((uint32_t)(0x726018u),edi);
  // 0x63b4fc: call 0x63b45b
  esp-=4; W32(esp,0x63b501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b45b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b501: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b503: je 0x63b511
  if ((fr==0)) goto L_0063b511;
  // 0x63b505: emms 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x63b505u, "emms");
  // 0x63b507: mov dword ptr [0x726018], 1
  W32((uint32_t)(0x726018u),0x1u);
L_0063b511:;
  // 0x63b511: mov eax, dword ptr [0x726018]
  eax=(uint32_t)(R32((uint32_t)(0x726018u)));
L_0063b516:;
  // 0x63b516: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b517: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b518: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b519(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b519: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b51a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b51c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b51d: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63b521: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b522: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b523: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b524: pushal 
  { uint32_t o=esp; esp-=32; W32(esp+28,eax);W32(esp+24,ecx);W32(esp+20,edx);W32(esp+16,ebx);W32(esp+12,o);W32(esp+8,ebp);W32(esp+4,esi);W32(esp,edi); }
  // 0x63b525: mov eax, 0x80000000
  eax=(uint32_t)(0x80000000u);
  // 0x63b52a: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x63b52c: cmp eax, 0x80000001
  { uint32_t a=eax, b=0x80000001u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b531: jb 0x63b548
  if ((fa<fb)) goto L_0063b548;
  // 0x63b533: mov eax, 0x80000001
  eax=(uint32_t)(0x80000001u);
  // 0x63b538: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x63b53a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b53c: test edx, 0x80000000
  { uint32_t r=edx&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b542: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x63b545: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0063b548:;
  // 0x63b548: popal 
  edi=R32(esp);esi=R32(esp+4);ebp=R32(esp+8);ebx=R32(esp+16);edx=R32(esp+20);ecx=R32(esp+24);eax=R32(esp+28); esp+=32;
  // 0x63b549: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63b54c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b54d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b54e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b54f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b551(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b551: mov eax, 0x689933
  eax=(uint32_t)(0x689933u);
  // 0x63b556: call 0x665c30
  esp-=4; W32(esp,0x63b55bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b55b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b55c: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b55f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b560: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b561: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b562: mov dword ptr [ebp - 0x10], esp
  W32((uint32_t)(ebp+0xfffffff0u),esp);
  // 0x63b565: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x63b569: mov esi, 0x69ebf8
  esi=(uint32_t)(0x69ebf8u);
  // 0x63b56e: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63b571: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63b572: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63b573: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63b574: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x63b575: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63b579: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b57b: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x63b57d: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x63b580: mov dword ptr [ebp - 0x38], ebx
  W32((uint32_t)(ebp+0xffffffc8u),ebx);
  // 0x63b583: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x63b586: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x63b589: jmp 0x63b597
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b597(c); return;
}

void F_0063b58b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b58b: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63b58e: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x63b591: mov eax, 0x63b59d
  eax=(uint32_t)(0x63b59du);
  // 0x63b596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b597(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b597: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63b59b: jmp 0x63b5a2
  goto L_0063b5a2;
L_0063b5a2:;
  // 0x63b5a2: cmp dword ptr [ebp - 0x2c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b5a6: jne 0x63b5ad
  if ((fa!=fb)) goto L_0063b5ad;
  // 0x63b5a8: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63b5ab: jmp 0x63b5e7
  goto L_0063b5e7;
L_0063b5ad:;
  // 0x63b5ad: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x63b5b2: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
  // 0x63b5b4: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x63b5b7: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x63b5ba: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63b5bd: and eax, 0x2000000
  { uint32_t r=eax&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b5c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b5c4: je 0x63b5cf
  if ((fr==0)) goto L_0063b5cf;
  // 0x63b5c6: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63b5c9: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b5cc: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0063b5cf:;
  // 0x63b5cf: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63b5d2: and eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b5d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b5d9: je 0x63b5e4
  if ((fr==0)) goto L_0063b5e4;
  // 0x63b5db: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63b5de: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b5e1: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0063b5e4:;
  // 0x63b5e4: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0063b5e7:;
  // 0x63b5e7: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63b5ea: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63b5f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b5f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b5f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b5f4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b5f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b59d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b59d: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x63b5a0: jmp 0x63b5e7
  goto L_0063b5e7;
L_0063b5e7:;
  // 0x63b5e7: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63b5ea: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x63b5f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b5f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b5f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b5f4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b5f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b5f6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b5f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b5f7: lea ebp, [esp - 0x74]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff8cu));
  // 0x63b5fb: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b601: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b602: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b603: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x63b605: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b606: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b608: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63b60b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x63b60d: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63b610: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63b612: and byte ptr [ebp + 0x73], bl
  { uint32_t r=R8((uint32_t)(ebp+0x73u))&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x73u),r); }
  // 0x63b615: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b616: mov dword ptr [ebp - 0x24], 0x94
  W32((uint32_t)(ebp+0xffffffdcu),0x94u);
  // 0x63b61d: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x63b623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b623: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b625: jne 0x63b62d
  if ((fr!=0)) goto L_0063b62d;
  // 0x63b627: inc bl
  { uint32_t r=((ebx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63b629: mov byte ptr [ebp + 0x73], 1
  W8((uint32_t)(ebp+0x73u),0x1u);
L_0063b62d:;
  // 0x63b62d: cmp dword ptr [ebp - 0x14], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b631: jne 0x63b64f
  if ((fa!=fb)) goto L_0063b64f;
  // 0x63b633: cmp dword ptr [ebp - 0x20], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b637: ja 0x63b659
  if ((fa>fb)) goto L_0063b659;
  // 0x63b639: jne 0x63b649
  if ((fa!=fb)) goto L_0063b649;
  // 0x63b63b: cmp dword ptr [ebp - 0x1c], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b63f: jb 0x63b649
  if ((fa<fb)) goto L_0063b649;
  // 0x63b641: cmp word ptr [ebp - 0x18], 0x55d
  { uint32_t a=R16((uint32_t)(ebp+0xffffffe8u)), b=0x55du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b647: jae 0x63b659
  if ((fa>=fb)) goto L_0063b659;
L_0063b649:;
  // 0x63b649: mov byte ptr [ebp + 0x73], 1
  W8((uint32_t)(ebp+0x73u),0x1u);
  // 0x63b64d: jmp 0x63b659
  goto L_0063b659;
L_0063b64f:;
  // 0x63b64f: cmp dword ptr [ebp - 0x14], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b653: jne 0x63b66f
  if ((fa!=fb)) goto L_0063b66f;
  // 0x63b655: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63b657: je 0x63b68a
  if ((fr==0)) goto L_0063b68a;
L_0063b659:;
  // 0x63b659: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63b65c: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63b65f: je 0x63b67a
  if ((fa==fb)) goto L_0063b67a;
  // 0x63b661: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b662: je 0x63b673
  if (zf) goto L_0063b673;
  // 0x63b664: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63b667: jne 0x63b66f
  if ((fa!=fb)) goto L_0063b66f;
  // 0x63b669: cmp byte ptr [ebp + 0x73], 0
  { uint32_t a=R8((uint32_t)(ebp+0x73u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b66d: je 0x63b69b
  if ((fa==fb)) goto L_0063b69b;
L_0063b66f:;
  // 0x63b66f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b671: jmp 0x63b6a3
  goto L_0063b6a3;
L_0063b673:;
  // 0x63b673: call 0x63b519
  esp-=4; W32(esp,0x63b678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b519(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b678: jmp 0x63b6a3
  goto L_0063b6a3;
L_0063b67a:;
  // 0x63b67a: cmp byte ptr [ebp + 0x73], 0
  { uint32_t a=R8((uint32_t)(ebp+0x73u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b67e: jne 0x63b66f
  if ((fa!=fb)) goto L_0063b66f;
  // 0x63b680: call 0x63b551
  esp-=4; W32(esp,0x63b685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b551(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b685: and eax, 4
  { uint32_t r=eax&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b688: jmp 0x63b6a3
  goto L_0063b6a3;
L_0063b68a:;
  // 0x63b68a: cmp dword ptr [ebp + 0x7c], 0xa
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b68e: je 0x63b69b
  if ((fa==fb)) goto L_0063b69b;
  // 0x63b690: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x63b693: call dword ptr [0x68a230]
  esp-=4; W32(esp,0x63b699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsProcessorFeaturePresent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b699: jmp 0x63b6a3
  goto L_0063b6a3;
L_0063b69b:;
  // 0x63b69b: call 0x63b551
  esp-=4; W32(esp,0x63b6a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b551(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b6a0: and eax, 8
  { uint32_t r=eax&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b6a3:;
  // 0x63b6a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b6a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63b6a5: add ebp, 0x74
  { uint32_t a=ebp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63b6a8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b6a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b6aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b6aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b6ab: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b6ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b6ae: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b6b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b6b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b6b4: jne 0x63b6d4
  if ((fa!=fb)) goto L_0063b6d4;
  // 0x63b6b6: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x63b6b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b6b9: mov esi, 0x7258c0
  esi=(uint32_t)(0x7258c0u);
  // 0x63b6be: mov edi, 0x7257d8
  edi=(uint32_t)(0x7257d8u);
  // 0x63b6c3: mov dword ptr [0x72601c], 0xffff
  W32((uint32_t)(0x72601cu),0xffffu);
  // 0x63b6cd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63b6cf: jmp 0x63b79b
  goto L_0063b79b;
L_0063b6d4:;
  // 0x63b6d4: cmp dword ptr [0x72601c], 0xffff
  { uint32_t a=R32((uint32_t)(0x72601cu)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b6de: jne 0x63b79b
  if ((fa!=fb)) goto L_0063b79b;
  // 0x63b6e4: and dword ptr [0x72601c], 0
  { uint32_t r=R32((uint32_t)(0x72601cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72601cu),r); }
  // 0x63b6eb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b6ec: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x63b6ee: mov ebx, 0x7257d8
  ebx=(uint32_t)(0x7257d8u);
  // 0x63b6f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b6f4: mov esi, 0x7258c0
  esi=(uint32_t)(0x7258c0u);
  // 0x63b6f9: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x63b6fb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b6fc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63b6fe: call 0x6487aa
  esp-=4; W32(esp,0x63b703u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006487aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b703: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63b705: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b706: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b707: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x63b70a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b70b: push 0x69ec18
  { uint32_t v=0x69ec18u; esp-=4; W32(esp,v); }
  // 0x63b710: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b711: call 0x63b3ff
  esp-=4; W32(esp,0x63b716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b3ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b716: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b719: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b71b: jne 0x63b720
  if ((fr!=0)) goto L_0063b720;
  // 0x63b71d: and dword ptr [ebp + 8], eax
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
L_0063b720:;
  // 0x63b720: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b721: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x63b724: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b725: push 0x69ec08
  { uint32_t v=0x69ec08u; esp-=4; W32(esp,v); }
  // 0x63b72a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b72b: call 0x63b3ff
  esp-=4; W32(esp,0x63b730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b3ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b730: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b733: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b735: je 0x63b73d
  if ((fr==0)) goto L_0063b73d;
  // 0x63b737: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63b73a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0063b73d:;
  // 0x63b73d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63b73f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63b740: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b743: je 0x63b79a
  if ((fa==fb)) goto L_0063b79a;
  // 0x63b745: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63b747: call 0x63b5f6
  esp-=4; W32(esp,0x63b74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b5f6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b74c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b74e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b74f: je 0x63b75f
  if ((fr==0)) goto L_0063b75f;
  // 0x63b751: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b752: call 0x6480e3
  esp-=4; W32(esp,0x63b757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006480e3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b757: mov dword ptr [0x72601c], esi
  W32((uint32_t)(0x72601cu),esi);
  // 0x63b75d: jmp 0x63b799
  goto L_0063b799;
L_0063b75f:;
  // 0x63b75f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x63b761: call 0x63b5f6
  esp-=4; W32(esp,0x63b766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b5f6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b766: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b768: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b769: je 0x63b77d
  if ((fr==0)) goto L_0063b77d;
  // 0x63b76b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b76c: call 0x647f00
  esp-=4; W32(esp,0x63b771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00647f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b771: mov dword ptr [0x72601c], 2
  W32((uint32_t)(0x72601cu),0x2u);
  // 0x63b77b: jmp 0x63b799
  goto L_0063b799;
L_0063b77d:;
  // 0x63b77d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63b77f: call 0x63b5f6
  esp-=4; W32(esp,0x63b784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b5f6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b784: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b786: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b787: je 0x63b79a
  if ((fr==0)) goto L_0063b79a;
  // 0x63b789: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63b78a: call 0x647df0
  esp-=4; W32(esp,0x63b78fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00647df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b78f: mov dword ptr [0x72601c], 3
  W32((uint32_t)(0x72601cu),0x3u);
L_0063b799:;
  // 0x63b799: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0063b79a:;
  // 0x63b79a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063b79b:;
  // 0x63b79b: mov eax, dword ptr [0x72601c]
  eax=(uint32_t)(R32((uint32_t)(0x72601cu)));
  // 0x63b7a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b7a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b7a2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63b7a3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b7a6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b7a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b7a7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b7a9: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x63b7ac: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b7ae: mov dword ptr [esi], 0x69ec24
  W32((uint32_t)(esi),0x69ec24u);
  // 0x63b7b4: je 0x63b7c3
  if ((fr==0)) goto L_0063b7c3;
  // 0x63b7b6: call 0x648b3b
  esp-=4; W32(esp,0x63b7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648b3b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b7bb: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x63b7be: call 0x648b5e
  esp-=4; W32(esp,0x63b7c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648b5e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b7c3:;
  // 0x63b7c3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63b7c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b7c8: je 0x63b7d1
  if ((fr==0)) goto L_0063b7d1;
  // 0x63b7ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b7cb: call dword ptr [0x68a044]
  esp-=4; W32(esp,0x63b7d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_DeleteObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0063b7d1:;
  // 0x63b7d1: mov esi, dword ptr [esi + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x63b7d4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b7d6: je 0x63b7de
  if ((fr==0)) goto L_0063b7de;
  // 0x63b7d8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63b7da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b7db: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x63b7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063b7de:;
  // 0x63b7de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b7df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b7e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b7e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b7e4: inc dword ptr [eax + 4]
  { uint32_t r=(R32((uint32_t)(eax+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63b7e7: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63b7ea: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b7ed(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b7ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b7ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b7ef: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63b7f3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b7f5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b7f7: je 0x63b841
  if ((fr==0)) goto L_0063b841;
  // 0x63b7f9: cmp dword ptr [esp + 0x10], 0
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63b7fe: je 0x63b841
  if ((fa==fb)) goto L_0063b841;
  // 0x63b800: lea eax, [esi + 0x48]
  eax=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x63b803: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b804: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b805: call 0x6491be
  esp-=4; W32(esp,0x63b80au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006491be(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b80a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b80c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b80d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b80e: jl 0x63b846
  if ((((fr>>31)&1u))) goto L_0063b846;
  // 0x63b810: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63b814: call dword ptr [0x68a024]
  esp-=4; W32(esp,0x63b81au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_CreateFontIndirectA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b81a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b81c: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x63b81f: jne 0x63b828
  if ((fr!=0)) goto L_0063b828;
  // 0x63b821: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x63b826: jmp 0x63b846
  goto L_0063b846;
L_0063b828:;
  // 0x63b828: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x63b82b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63b82d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b82e: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x63b831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b831: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x63b834: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x63b838: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x63b83a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b83b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63b83d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b83f: jmp 0x63b846
  goto L_0063b846;
L_0063b841:;
  // 0x63b841: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_0063b846:;
  // 0x63b846: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b847: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b848: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b84b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b84b: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63b84f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b851: jne 0x63b85a
  if ((fr!=0)) goto L_0063b85a;
  // 0x63b853: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63b858: jmp 0x63b86e
  goto L_0063b86e;
L_0063b85a:;
  // 0x63b85a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b85e: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x63b861: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x63b863: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x63b866: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63b868: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b869: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63b86cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b86c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b86e:;
  // 0x63b86e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b871(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b871: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b872: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63b876: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b878: jne 0x63b881
  if ((fr!=0)) goto L_0063b881;
  // 0x63b87a: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63b87f: jmp 0x63b891
  goto L_0063b891;
L_0063b881:;
  // 0x63b881: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b882: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63b886: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x63b888: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63b88b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b88c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63b88e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b890: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063b891:;
  // 0x63b891: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b892: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b895(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b895: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b899: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b89c: call 0x648949
  esp-=4; W32(esp,0x63b8a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648949(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b8a1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b8a4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b8a4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b8a8: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b8ab: call 0x6489d6
  esp-=4; W32(esp,0x63b8b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006489d6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b8b0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b8b3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b8b3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b8b4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b8b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63b8b9: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b8bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63b8be: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x63b8c1: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x63b8c4: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x63b8c7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63b8ca: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63b8cd: push dword ptr [eax + 8]
  { uint32_t v=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b8d0: call 0x648cab
  esp-=4; W32(esp,0x63b8d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648cab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b8d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63b8d6: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b8d9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b8d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b8da: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b8dc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63b8df: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b8e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63b8e4: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x63b8e7: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x63b8ea: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x63b8ed: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63b8f0: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63b8f3: push dword ptr [eax + 8]
  { uint32_t v=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,v); }
  // 0x63b8f6: call 0x648cab
  esp-=4; W32(esp,0x63b8fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648cab(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b8fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63b8fc: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b8ff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b8ff: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b903: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b906: call 0x648a06
  esp-=4; W32(esp,0x63b90bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648a06(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b90b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b90e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b90e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b912: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x63b915: call 0x648a81
  esp-=4; W32(esp,0x63b91au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00648a81(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b91a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b920: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b921: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63b923: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b924: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63b927: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63b928: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63b92a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b92b: mov edi, 0x6a0c30
  edi=(uint32_t)(0x6a0c30u);
  // 0x63b930: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b932: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63b934: je 0x63b947
  if (zf) goto L_0063b947;
  // 0x63b936: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63b939: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63b93b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63b93c: mov edi, 0x6ab634
  edi=(uint32_t)(0x6ab634u);
  // 0x63b941: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b943: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63b945: jne 0x63b959
  if (!zf) goto L_0063b959;
L_0063b947:;
  // 0x63b947: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63b94a: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63b94d: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x63b94f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63b951: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b952: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63b955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63b955: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63b957: jmp 0x63b95e
  goto L_0063b95e;
L_0063b959:;
  // 0x63b959: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
L_0063b95e:;
  // 0x63b95e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63b95f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b960: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63b961: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b964(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b964: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b968: dec dword ptr [ecx + 4]
  { uint32_t a=R32((uint32_t)(ecx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x63b96b: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63b96e: jne 0x63b979
  if (!zf) goto L_0063b979;
  // 0x63b970: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63b972: call 0x62e796
  esp-=4; W32(esp,0x63b977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e796(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63b977: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063b979:;
  // 0x63b979: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b97c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b97c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63b97e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63b980: mov dword ptr [eax], 0x69ec24
  W32((uint32_t)(eax),0x69ec24u);
  // 0x63b986: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x63b98d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x63b990: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x63b993: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
  // 0x63b996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b997(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b997: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b998: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b99a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63b99d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b99f: mov dword ptr [esi], 0x69ec50
  W32((uint32_t)(esi),0x69ec50u);
  // 0x63b9a5: je 0x63b9d5
  if ((fr==0)) goto L_0063b9d5;
  // 0x63b9a7: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x63b9aa: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b9ac: je 0x63b9b8
  if ((fr==0)) goto L_0063b9b8;
  // 0x63b9ae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63b9b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b9b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b9b2: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63b9b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063b9b8:;
  // 0x63b9b8: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x63b9bb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b9bd: je 0x63b9cc
  if ((fr==0)) goto L_0063b9cc;
  // 0x63b9bf: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63b9c2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63b9c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63b9c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63b9c6: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63b9ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063b9cc:;
  // 0x63b9cc: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63b9cf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63b9d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b9d2: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x63b9d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063b9d5:;
  // 0x63b9d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63b9d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b9d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b9d7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63b9db: inc dword ptr [eax + 4]
  { uint32_t r=(R32((uint32_t)(eax+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63b9de: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63b9e1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063b9e4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63b9e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63b9e5: lea ebp, [esp - 0x74]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff8cu));
  // 0x63b9e9: sub esp, 0xe4
  { uint32_t a=esp, b=0xe4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63b9ef: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63b9f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63b9f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63b9f5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63b9f7: jne 0x63ba00
  if ((fr!=0)) goto L_0063ba00;
  // 0x63b9f9: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63b9fe: jmp 0x63ba51
  goto L_0063ba51;
L_0063ba00:;
  // 0x63ba00: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x63ba03: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ba05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ba06: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63ba09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ba09: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ba0c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ba0e: lea edx, [ebp - 0x70]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x63ba11: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63ba12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ba13: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x63ba16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ba16: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ba19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ba1b: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x63ba1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63ba1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ba20: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x63ba23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ba23: test byte ptr [ebp - 0x4f], 2
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb1u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ba27: jne 0x63ba33
  if ((fr!=0)) goto L_0063ba33;
  // 0x63ba29: test byte ptr [ebp + 0x70], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0x70u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ba2d: jne 0x63ba33
  if ((fr!=0)) goto L_0063ba33;
  // 0x63ba2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ba31: jmp 0x63ba36
  goto L_0063ba36;
L_0063ba33:;
  // 0x63ba33: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ba35: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ba36:;
  // 0x63ba36: test byte ptr [ebp - 0x44], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0xffffffbcu))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ba3a: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x63ba3d: je 0x63ba4a
  if ((fr==0)) goto L_0063ba4a;
  // 0x63ba3f: test byte ptr [ebp - 0x40], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0xffffffc0u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63ba43: je 0x63ba4a
  if ((fr==0)) goto L_0063ba4a;
  // 0x63ba45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ba47: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63ba48: jmp 0x63ba4c
  goto L_0063ba4c;
L_0063ba4a:;
  // 0x63ba4a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ba4c:;
  // 0x63ba4c: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x63ba4f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ba51:;
  // 0x63ba51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63ba52: add ebp, 0x74
  { uint32_t a=ebp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63ba55: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63ba56: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063ba59(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63ba59: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63ba5d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63ba5f: jne 0x63ba68
  if ((fr!=0)) goto L_0063ba68;
  // 0x63ba61: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63ba66: jmp 0x63ba7c
  goto L_0063ba7c;
L_0063ba68:;
  // 0x63ba68: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63ba6c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63ba6f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x63ba71: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63ba74: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ba76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63ba77: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63ba7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63ba7a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063ba7c:;
  // 0x63ba7c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063ba85(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63ba85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63ba86: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63ba8a: cmp dword ptr [esi + 0xc], 0
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63ba8e: jne 0x63ba97
  if ((fa!=fb)) goto L_0063ba97;
  // 0x63ba90: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63ba95: jmp 0x63baac
  goto L_0063baac;
L_0063ba97:;
  // 0x63ba97: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63ba9a: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63ba9d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63ba9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63baa0: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x63baa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63baa6: and dword ptr [esi + 0xc], 0
  { uint32_t r=R32((uint32_t)(esi+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
  // 0x63baaa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063baac:;
  // 0x63baac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63baad: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063bab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63bab0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63bab1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63bab5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bab8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63baba: je 0x63bae9
  if ((fr==0)) goto L_0063bae9;
  // 0x63babc: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x63babf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bac1: je 0x63bad1
  if ((fr==0)) goto L_0063bad1;
  // 0x63bac3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bac5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63bac6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bac7: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63bacdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63bacd: and dword ptr [esi + 0x14], 0
  { uint32_t r=R32((uint32_t)(esi+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x14u),r); }
L_0063bad1:;
  // 0x63bad1: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x63bad4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bad6: je 0x63bae9
  if ((fr==0)) goto L_0063bae9;
  // 0x63bad8: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63badb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63badd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63bade: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63badf: call dword ptr [edx + 0xe0]
  { uint32_t t=R32((uint32_t)(edx+0xe0u)); esp-=4; W32(esp,0x63bae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63bae5: and dword ptr [esi + 0x10], 0
  { uint32_t r=R32((uint32_t)(esi+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x10u),r); }
L_0063bae9:;
  // 0x63bae9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63baeb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63baec: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063baef(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63baef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63baf1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063bafa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63bafa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63bafb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63bafd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63bafe: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63bb01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bb02: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bb04: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63bb05: mov edi, 0x6a0c20
  edi=(uint32_t)(0x6a0c20u);
  // 0x63bb0a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63bb0c: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63bb0e: je 0x63bb21
  if (zf) goto L_0063bb21;
  // 0x63bb10: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63bb13: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bb15: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63bb16: mov edi, 0x6ab634
  edi=(uint32_t)(0x6ab634u);
  // 0x63bb1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63bb1d: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x63bb1f: jne 0x63bb33
  if (!zf) goto L_0063bb33;
L_0063bb21:;
  // 0x63bb21: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63bb24: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63bb27: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x63bb29: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bb2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bb2c: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63bb2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63bb2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63bb31: jmp 0x63bb38
  goto L_0063bb38;
L_0063bb33:;
  // 0x63bb33: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
L_0063bb38:;
  // 0x63bb38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63bb39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63bb3a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63bb3b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063bb3e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63bb3e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63bb42: dec dword ptr [ecx + 4]
  { uint32_t a=R32((uint32_t)(ecx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x63bb45: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63bb48: jne 0x63bb53
  if (!zf) goto L_0063bb53;
  // 0x63bb4a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63bb4c: call 0x62e7b2
  esp-=4; W32(esp,0x63bb51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7b2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x63bb51: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063bb53:;
  // 0x63bb53: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063bb56(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63bb56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63bb57: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63bb59: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63bb5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63bb5d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63bb60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bb61: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63bb63: cmp dword ptr [esi + 0xc], edi
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bb66: je 0x63bb72
  if ((fa==fb)) goto L_0063bb72;
  // 0x63bb68: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63bb6d: jmp 0x63bf84
  goto L_0063bf84;
L_0063bb72:;
  // 0x63bb72: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bb73: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63bb75: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63bb76: cmp dword ptr [esi + 0x10], edi
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bb79: jne 0x63becf
  if ((fa!=fb)) goto L_0063becf;
  // 0x63bb7f: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_0063bb82:;
  // 0x63bb82: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bb85: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bb87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bb88: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x63bb8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bb8e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bb91: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bb93: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63bb95: cmp dword ptr [esi + 0x1c], edi
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bb98: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x63bb9b: lea edx, [edx + edx + 0x142]
  edx=(uint32_t)((uint32_t)(edx+edx+0x142u));
  // 0x63bba2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63bba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bba4: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x63bbaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bbaa: cmp dword ptr [esi + 0x1c], edi
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bbad: jne 0x63bc41
  if ((fa!=fb)) goto L_0063bc41;
  // 0x63bbb3: fldz 
  y1=(0.0);
  // 0x63bbb5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bbb8: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x63bbbb: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x63bbbe: fldz 
  y1=(0.0);
  // 0x63bbc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63bbc1: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x63bbc4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bbc6: fldz 
  y1=(0.0);
  // 0x63bbc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bbc9: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x63bbcc: fldz 
  y1=(0.0);
  // 0x63bbce: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x63bbd1: fldz 
  y1=(0.0);
  // 0x63bbd3: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x63bbd6: fldz 
  y1=(0.0);
  // 0x63bbd8: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x63bbdb: fldz 
  y1=(0.0);
  // 0x63bbdd: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x63bbe0: fldz 
  y1=(0.0);
  // 0x63bbe2: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x63bbe5: fldz 
  y1=(0.0);
  // 0x63bbe7: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y1)); (void)0;
  // 0x63bbea: fldz 
  y1=(0.0);
  // 0x63bbec: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x63bbef: fldz 
  y1=(0.0);
  // 0x63bbf1: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x63bbf4: fldz 
  y1=(0.0);
  // 0x63bbf6: fstp dword ptr [ebp - 0x54]
  W32((uint32_t)(ebp+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x63bbf9: fld1 
  y1=(1.0);
  // 0x63bbfb: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x63bbfe: fld1 
  y1=(1.0);
  // 0x63bc00: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x63bc03: fld1 
  y1=(1.0);
  // 0x63bc05: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x63bc08: fld1 
  y1=(1.0);
  // 0x63bc0a: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y1)); (void)0;
  // 0x63bc0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc0f: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63bc15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc15: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc18: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc1a: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x63bc1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63bc1e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63bc20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc21: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63bc27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc27: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bc2a: jne 0x63bc41
  if ((fa!=fb)) goto L_0063bc41;
  // 0x63bc2c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc2f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc31: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x63bc34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63bc35: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x63bc3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc3b: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63bc41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063bc41:;
  // 0x63bc41: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bc47: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63bc49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc4a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bc50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc50: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc53: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc55: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63bc57: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x63bc59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc5a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bc60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc60: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc63: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bc66: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x63bc68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc69: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bc6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc6f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bc75: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x63bc7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc7b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bc81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc81: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc84: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc86: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bc87: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x63bc8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc8d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bc93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bc93: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bc96: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bc98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bc99: push 0x97
  { uint32_t v=0x97u; esp-=4; W32(esp,v); }
  // 0x63bc9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bc9f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bca5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bca8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bcaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bcab: push 0x98
  { uint32_t v=0x98u; esp-=4; W32(esp,v); }
  // 0x63bcb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bcb1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bcb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bcb7: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bcba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bcbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bcbd: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x63bcc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bcc3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bcc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bcc9: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bccc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bcce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bccf: push 0xa7
  { uint32_t v=0xa7u; esp-=4; W32(esp,v); }
  // 0x63bcd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bcd5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bcdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bcdb: cmp dword ptr [esi + 0x1c], edi
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bcde: jne 0x63bd31
  if ((fa!=fb)) goto L_0063bd31;
  // 0x63bce0: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bce3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bce5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bce6: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x63bce8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bce9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bcefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bcef: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bcf2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bcf4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bcf5: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x63bcf7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bcf8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bcfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bcfe: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd01: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd04: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x63bd06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd07: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bd0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd0d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd10: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd12: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd13: push 0x89
  { uint32_t v=0x89u; esp-=4; W32(esp,v); }
  // 0x63bd18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd19: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bd1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd1f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bd25: push 0x91
  { uint32_t v=0x91u; esp-=4; W32(esp,v); }
  // 0x63bd2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd2b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63bd31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063bd31:;
  // 0x63bd31: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd34: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd36: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bd38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bd39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd3b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd41: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd46: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bd48: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bd4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd4c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd52: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd55: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd58: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63bd5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd5c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd62: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd65: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd67: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bd69: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bd6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd6d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd73: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd76: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd78: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bd7a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63bd7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd7e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd84: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd87: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd8a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63bd8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bd8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd8e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bd94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bd94: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bd97: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bd99: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bd9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bd9b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bd9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bd9d: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bda3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bda3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bda6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bda8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bda9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63bdab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63bdac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bdad: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bdb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bdb3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bdb6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bdb8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bdba: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63bdbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bdbe: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bdc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bdc4: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bdc7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bdc9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63bdcb: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x63bdcd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bdcf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bdd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bdd5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bdd8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bdda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bddb: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x63bddd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bddf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bde5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bde5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bde8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bdea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdeb: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x63bded: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bdef: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63bdf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bdf5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bdf8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bdfa: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63bdfc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x63bdfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bdff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be00: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63be06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be06: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be0b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x63be0d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x63be0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63be10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be11: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63be17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be17: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be1a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63be1d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x63be1f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63be20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be21: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x63be27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be27: cmp dword ptr [esi + 0x18], edi
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63be2a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be2d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be2f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63be30: je 0x63be63
  if ((fa==fb)) goto L_0063be63;
  // 0x63be32: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x63be34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be35: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be3b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be3e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be40: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63be42: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x63be44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be45: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be4b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be4e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be50: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63be52: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x63be54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be55: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63be5c: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x63be61: jmp 0x63be80
  goto L_0063be80;
L_0063be63:;
  // 0x63be63: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x63be65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be66: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be6c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be6f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be71: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x63be73: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x63be75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be76: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be7c: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x63be7e: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
L_0063be80:;
  // 0x63be80: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be83: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be86: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63be8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63be8c: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63be8f: jne 0x63bf8a
  if ((fa!=fb)) goto L_0063bf8a;
  // 0x63be95: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63be98: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63be9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63be9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63be9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63be9d: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x63bea3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bea3: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bea6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bea9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63beaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63beab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63beac: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x63beb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63beb2: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
L_0063beb5:;
  // 0x63beb5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63beb8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63beba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63bebb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bebc: call dword ptr [edx + 0xd4]
  { uint32_t t=R32((uint32_t)(edx+0xd4u)); esp-=4; W32(esp,0x63bec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bec2: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x63bec5: cmp dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bec9: jb 0x63bb82
  if ((fa<fb)) goto L_0063bb82;
L_0063becf:;
  // 0x63becf: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bed2: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x63bed5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bed7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bed8: call dword ptr [ecx + 0xdc]
  { uint32_t t=R32((uint32_t)(ecx+0xdcu)); esp-=4; W32(esp,0x63bedeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bede: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bee1: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x63bee4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bee6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bee7: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x63beedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63beed: cmp dword ptr [esi + 0x1c], edi
  { uint32_t a=R32((uint32_t)(esi+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63bef0: jne 0x63bf7e
  if ((fa!=fb)) goto L_0063bf7e;
  // 0x63bef6: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bef9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63befb: lea edx, [ebp - 0x18]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x63befe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63beff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bf00: call dword ptr [ecx + 0xa4]
  { uint32_t t=R32((uint32_t)(ecx+0xa4u)); esp-=4; W32(esp,0x63bf06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63bf06: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63bf0c: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63bf0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bf11: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63bf14: fild dword ptr [ebp + 8]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x63bf17: jge 0x63bf1f
  if ((!((fr>>31)&1u))) goto L_0063bf1f;
  // 0x63bf19: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0063bf1f:;
  // 0x63bf1f: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63bf22: fdivr st(1)
  { double v=y1; y2=v/y2; }
  // 0x63bf24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bf26: fild dword ptr [ebp - 0xc]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63bf29: jge 0x63bf31
  if ((!((fr>>31)&1u))) goto L_0063bf31;
  // 0x63bf2b: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_0063bf31:;
  // 0x63bf31: fdivr st(2)
  { double v=y1; y3=v/y3; }
  // 0x63bf33: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x63bf35: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63bf36: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63bf38: lea edi, [ebp - 0x58]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x63bf3b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x63bf3d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63bf40: lea edx, [ebp - 0x58]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x63bf43: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63bf44: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x63bf49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63bf4a: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x63bf4d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63bf4f: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x63bf51: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y3)); (void)0;
  // 0x63bf54: fchs 
  y2=-y2;
  // 0x63bf56: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x63bf58: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x63bf5b: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x63bf5e: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x63bf64: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y2)); (void)0;
  // 0x63bf67: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x63bf6a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63bf6c: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x63bf6f: fstp st(0)
  y1=y1; (void)0;
  // 0x63bf71: fld1 
  y1=(1.0);
  // 0x63bf73: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x63bf76: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63bf78: call dword ptr [ecx + 0x94]
  { uint32_t t=R32((uint32_t)(ecx+0x94u)); esp-=4; W32(esp,0x63bf7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063bf7e:;
  // 0x63bf7e: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x63bf81: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63bf83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063bf84:;
  // 0x63bf84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63bf85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63bf86: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63bf87: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0063bf8a:;
  // 0x63bf8a: lea ecx, [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x63bf8d: jmp 0x63beb5
  goto L_0063beb5;
}

void F_0063bf92(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63bf92: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63bf93: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63bf95: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63bf98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63bf99: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x63bf9c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bf9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63bf9f: je 0x63bfb1
  if ((fr==0)) goto L_0063bfb1;
  // 0x63bfa1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63bfa3: fld1 
  y1=(1.0);
  // 0x63bfa5: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x63bfa8: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x63bfab: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x63bfae: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
L_0063bfb1:;
  // 0x63bfb1: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x63bfb4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bfb6: je 0x63bfc8
  if ((fr==0)) goto L_0063bfc8;
  // 0x63bfb8: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x63bfba: fldz 
  y1=(0.0);
  // 0x63bfbc: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x63bfbf: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x63bfc2: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x63bfc5: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0063bfc8:;
  // 0x63bfc8: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x63bfcb: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x63bfd1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x63bfd3: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63bfd6: jnp 0x63bff6
  if (!pf) goto L_0063bff6;
  // 0x63bfd8: fldz 
  y2=(0.0);
  // 0x63bfda: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x63bfdd: fldz 
  y2=(0.0);
  // 0x63bfdf: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y2)); (void)0;
  // 0x63bfe2: fld dword ptr [0x68f80c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x63bfe8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63bfea: fld st(0)
  { double v=y2; y3=(v); }
  // 0x63bfec: fsin 
  y3=sin(y3); c->fsw&=~FSW_C2;
  // 0x63bfee: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y3)); (void)0;
  // 0x63bff1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x63bff3: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
L_0063bff6:;
  // 0x63bff6: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x63bff9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63bffb: je 0x63c00d
  if ((fr==0)) goto L_0063c00d;
  // 0x63bffd: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x63bfff: fldz 
  y2=(0.0);
  // 0x63c001: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63c004: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63c007: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x63c00a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_0063c00d:;
  // 0x63c00d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x63c013: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x63c015: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x63c018: jnp 0x63c01f
  if (!pf) goto L_0063c01f;
  // 0x63c01a: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x63c01d: jmp 0x63c021
  goto L_0063c021;
L_0063c01f:;
  // 0x63c01f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063c021:;
  // 0x63c021: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63c023: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63c025: lea edi, [ebp - 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x63c028: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63c02a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c02b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c02c: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c02e: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63c030: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x63c033: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c035: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63c037: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c038: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63c03a: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63c03d: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63c03f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63c042: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63c044: lea eax, [ebp - 0x74]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x63c047: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c048: call 0x62befc
  esp-=4; W32(esp,0x63c04du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062befc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63c04d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x63c050: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c053: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c055: lea edx, [ebp - 0x74]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x63c058: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c059: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63c05c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x63c05f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c060: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x63c063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c063: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c064: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c065: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63c066: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063c069(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c069: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c06a: lea ebp, [esp - 0x64]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff9cu));
  // 0x63c06e: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63c074: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63c077: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c078: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63c07a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c07c: jne 0x63c088
  if ((fa!=fb)) goto L_0063c088;
  // 0x63c07e: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c083: jmp 0x63c434
  goto L_0063c434;
L_0063c088:;
  // 0x63c088: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c08a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c08b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c08c: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x63c08f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c090: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c091: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c092: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x63c095u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c095: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63c098: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c09a: je 0x63c0d3
  if ((fa==fb)) goto L_0063c0d3;
  // 0x63c09c: lea edi, [ebp + 0x54]
  edi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x63c09f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c0a0: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c0a1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c0a2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c0a3: mov eax, dword ptr [ebp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x63c0a6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0a8: jl 0x63c0c9
  if (((int32_t)fa<(int32_t)fb)) goto L_0063c0c9;
  // 0x63c0aa: mov edi, dword ptr [ebp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c0ad: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0af: jg 0x63c0c9
  if (((int32_t)fa>(int32_t)fb)) goto L_0063c0c9;
  // 0x63c0b1: cmp eax, dword ptr [ebp - 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0b4: jg 0x63c0c9
  if (((int32_t)fa>(int32_t)fb)) goto L_0063c0c9;
  // 0x63c0b6: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x63c0b9: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0bb: jl 0x63c0c9
  if (((int32_t)fa<(int32_t)fb)) goto L_0063c0c9;
  // 0x63c0bd: mov esi, dword ptr [ebp + 0x60]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c0c0: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0c2: jg 0x63c0c9
  if (((int32_t)fa>(int32_t)fb)) goto L_0063c0c9;
  // 0x63c0c4: cmp eax, dword ptr [ebp - 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0c7: jle 0x63c0e5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c0e5;
L_0063c0c9:;
  // 0x63c0c9: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c0ce: jmp 0x63c432
  goto L_0063c432;
L_0063c0d3:;
  // 0x63c0d3: mov edi, dword ptr [ebp - 0x2c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63c0d6: mov esi, dword ptr [ebp - 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63c0d9: mov dword ptr [ebp + 0x54], ebx
  W32((uint32_t)(ebp+0x54u),ebx);
  // 0x63c0dc: mov dword ptr [ebp + 0x58], ebx
  W32((uint32_t)(ebp+0x58u),ebx);
  // 0x63c0df: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x63c0e2: mov dword ptr [ebp + 0x60], esi
  W32((uint32_t)(ebp+0x60u),esi);
L_0063c0e5:;
  // 0x63c0e5: mov ecx, dword ptr [ebp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63c0e8: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x63c0ed: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c0ef: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63c0f1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0f3: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x63c0f6: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c0f8: mov dword ptr [ebp + 0x74], edx
  W32((uint32_t)(ebp+0x74u),edx);
  // 0x63c0fb: jne 0x63c152
  if ((fa!=fb)) goto L_0063c152;
  // 0x63c0fd: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x63c100: cmp eax, 0x34
  { uint32_t a=eax, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c103: jg 0x63c12f
  if (((int32_t)fa>(int32_t)fb)) goto L_0063c12f;
  // 0x63c105: cmp eax, 0x33
  { uint32_t a=eax, b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c108: jge 0x63c14b
  if (((int32_t)fa>=(int32_t)fb)) goto L_0063c14b;
  // 0x63c10a: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c10d: je 0x63c14b
  if ((fa==fb)) goto L_0063c14b;
  // 0x63c10f: cmp eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c112: jle 0x63c152
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c152;
  // 0x63c114: cmp eax, 0x1a
  { uint32_t a=eax, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c117: jle 0x63c14b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c14b;
  // 0x63c119: cmp eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c11c: jle 0x63c152
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c152;
  // 0x63c11e: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c121: jle 0x63c14b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c14b;
  // 0x63c123: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c126: jle 0x63c152
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c152;
  // 0x63c128: cmp eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c12b: jle 0x63c14b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0063c14b;
  // 0x63c12d: jmp 0x63c152
  goto L_0063c152;
L_0063c12f:;
  // 0x63c12f: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c134: je 0x63c14b
  if ((fa==fb)) goto L_0063c14b;
  // 0x63c136: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c13b: je 0x63c14b
  if ((fa==fb)) goto L_0063c14b;
  // 0x63c13d: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c142: je 0x63c14b
  if ((fa==fb)) goto L_0063c14b;
  // 0x63c144: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c149: jne 0x63c152
  if ((fa!=fb)) goto L_0063c152;
L_0063c14b:;
  // 0x63c14b: mov dword ptr [ebp + 0x74], 1
  W32((uint32_t)(ebp+0x74u),0x1u);
L_0063c152:;
  // 0x63c152: mov ebx, dword ptr [ebp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x63c155: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x63c158: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c15a: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x63c15d: jne 0x63c16d
  if ((fr!=0)) goto L_0063c16d;
  // 0x63c15f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63c161: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c162: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x63c165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c165: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c167: jl 0x63c432
  if ((((fr>>31)&1u))) goto L_0063c432;
L_0063c16d:;
  // 0x63c16d: push dword ptr [ebp + 0x70]
  { uint32_t v=R32((uint32_t)(ebp+0x70u)); esp-=4; W32(esp,v); }
  // 0x63c170: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c173: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c175: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x63c177: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c178: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x63c17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c17e: mov edx, dword ptr [ebx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x63c181: push dword ptr [ebp + 0x74]
  { uint32_t v=R32((uint32_t)(ebp+0x74u)); esp-=4; W32(esp,v); }
  // 0x63c184: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c187: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c189: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c18b: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63c18d: and edx, 0xc
  { uint32_t r=edx&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63c190: add edx, 0xf
  { uint32_t a=edx, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63c193: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c195: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x63c19bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c19b: sub edi, dword ptr [ebp + 0x54]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x54u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63c19e: sub esi, dword ptr [ebp + 0x58]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63c1a1: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x63c1a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c1a6: mov dword ptr [ebp + 0x70], edi
  W32((uint32_t)(ebp+0x70u),edi);
  // 0x63c1a9: fild dword ptr [ebp + 0x70]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x70u)));
  // 0x63c1ac: mov dword ptr [ebp + 0x70], esi
  W32((uint32_t)(ebp+0x70u),esi);
  // 0x63c1af: fild dword ptr [ebp + 0x70]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x70u)));
  // 0x63c1b2: mov dword ptr [ebp + 0x70], eax
  W32((uint32_t)(ebp+0x70u),eax);
  // 0x63c1b5: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x63c1bb: fild dword ptr [ebp + 0x70]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0x70u)));
  // 0x63c1be: jge 0x63c1c6
  if ((!((fr>>31)&1u))) goto L_0063c1c6;
  // 0x63c1c0: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y4=y4+v; }
L_0063c1c6:;
  // 0x63c1c6: fdivr st(1)
  { double v=y3; y4=v/y4; }
  // 0x63c1c8: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63c1cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c1cd: fstp dword ptr [ebp + 0x70]
  W32((uint32_t)(ebp+0x70u), rt_u32f((float)y4)); (void)0;
  // 0x63c1d0: fild dword ptr [ebp - 0x28]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x63c1d3: jge 0x63c1db
  if ((!((fr>>31)&1u))) goto L_0063c1db;
  // 0x63c1d5: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y4=y4+v; }
L_0063c1db:;
  // 0x63c1db: cmp dword ptr [ebx + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebx+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c1df: fdivr st(1)
  { double v=y3; y4=v/y4; }
  // 0x63c1e1: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x63c1e4: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y4)); (void)0;
  // 0x63c1e7: fstp st(0)
  y3=y3; (void)0;
  // 0x63c1e9: fild dword ptr [ebp + 0x54]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0x54u)));
  // 0x63c1ec: fmul dword ptr [ebp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x70u))); y3=y3*v; }
  // 0x63c1ef: fild dword ptr [ebp + 0x5c]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x63c1f2: fmul dword ptr [ebp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x70u))); y4=y4*v; }
  // 0x63c1f5: fstp dword ptr [ebp + 0x74]
  W32((uint32_t)(ebp+0x74u), rt_u32f((float)y4)); (void)0;
  // 0x63c1f8: fild dword ptr [ebp + 0x58]
  y4=((double)(int32_t)R32((uint32_t)(ebp+0x58u)));
  // 0x63c1fb: fmul dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y4=y4*v; }
  // 0x63c1fe: fst dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y4));
  // 0x63c201: fild dword ptr [ebp + 0x60]
  y5=((double)(int32_t)R32((uint32_t)(ebp+0x60u)));
  // 0x63c204: fmul dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y5=y5*v; }
  // 0x63c207: fstp dword ptr [ebp + 0x70]
  W32((uint32_t)(ebp+0x70u), rt_u32f((float)y5)); (void)0;
  // 0x63c20a: fldz 
  y5=(0.0);
  // 0x63c20c: je 0x63c32f
  if ((fa==fb)) goto L_0063c32f;
  // 0x63c212: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y5)); (void)0;
  // 0x63c215: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x63c218: fldz 
  y5=(0.0);
  // 0x63c21a: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63c21d: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y5)); (void)0;
  // 0x63c220: fldz 
  y5=(0.0);
  // 0x63c222: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y5)); (void)0;
  // 0x63c225: fld1 
  y5=(1.0);
  // 0x63c227: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y5)); (void)0;
  // 0x63c22a: fld st(1)
  { double v=y3; y5=(v); }
  // 0x63c22c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c22d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c22e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c22f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c230: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y5)); (void)0;
  // 0x63c233: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x63c236: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c239: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x63c23c: fldz 
  y4=(0.0);
  // 0x63c23e: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y4)); (void)0;
  // 0x63c241: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c244: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x63c247: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63c249: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y4)); (void)0;
  // 0x63c24c: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63c24f: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63c252: fldz 
  y4=(0.0);
  // 0x63c254: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y4)); (void)0;
  // 0x63c257: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x63c25a: fld1 
  y4=(1.0);
  // 0x63c25c: lea edi, [ebp - 8]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x63c25f: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x63c262: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c263: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c264: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c265: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c266: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x63c269: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63c26b: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x63c26e: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63c271: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c274: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x63c277: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x63c27a: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c27d: fldz 
  y2=(0.0);
  // 0x63c27f: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x63c282: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63c285: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63c288: fld1 
  y2=(1.0);
  // 0x63c28a: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x63c28d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63c290: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x63c293: lea edi, [ebp + 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x63c296: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c297: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c298: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c299: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c29a: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x63c29d: fldz 
  y1=(0.0);
  // 0x63c29f: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x63c2a2: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x63c2a5: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63c2a8: fldz 
  y1=(0.0);
  // 0x63c2aa: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63c2ad: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c2b0: mov dword ptr [ebp + 0x28], ecx
  W32((uint32_t)(ebp+0x28u),ecx);
  // 0x63c2b3: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c2b6: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x63c2b9: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
  // 0x63c2bc: fld1 
  y1=(1.0);
  // 0x63c2be: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x63c2c1: mov dword ptr [ebp + 0x2c], ecx
  W32((uint32_t)(ebp+0x2cu),ecx);
  // 0x63c2c4: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x63c2c7: lea edi, [ebp + 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0x30u));
  // 0x63c2ca: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c2cb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c2cc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c2cd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c2ce: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x63c2d1: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63c2d4: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x63c2d7: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x63c2da: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x63c2dd: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c2e0: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x63c2e3: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c2e6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63c2e8: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x63c2eb: lea esi, [ebp - 0x24]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63c2ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063c2ef:;
  // 0x63c2ef: cmp dword ptr [ebp + 0x78], 0
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c2f3: je 0x63c2ff
  if ((fa==fb)) goto L_0063c2ff;
  // 0x63c2f5: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63c2f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c2f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c2fa: call 0x62a887
  esp-=4; W32(esp,0x63c2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a887(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063c2ff:;
  // 0x63c2ff: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x63c301: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x63c307: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x63c309: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63c30c: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63c30d: fld dword ptr [esi - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))));
  // 0x63c310: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x63c316: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x63c319: fldz 
  y1=(0.0);
  // 0x63c31b: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63c31e: fld1 
  y1=(1.0);
  // 0x63c320: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x63c323: jne 0x63c2ef
  if (!zf) goto L_0063c2ef;
  // 0x63c325: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x63c327: lea edx, [ebp - 0x24]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x63c32a: jmp 0x63c40f
  goto L_0063c40f;
L_0063c32f:;
  // 0x63c32f: cmp dword ptr [ebp + 0x78], 0
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c333: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y5)); (void)0;
  // 0x63c336: fldz 
  y5=(0.0);
  // 0x63c338: lea esi, [ebp + 0x58]
  esi=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x63c33b: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y5)); (void)0;
  // 0x63c33e: lea edi, [ebp - 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x63c341: fldz 
  y5=(0.0);
  // 0x63c343: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y5)); (void)0;
  // 0x63c346: fld st(1)
  { double v=y3; y5=(v); }
  // 0x63c348: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c349: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c34a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c34b: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y5)); (void)0;
  // 0x63c34e: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c351: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x63c354: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63c357: fldz 
  y4=(0.0);
  // 0x63c359: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c35c: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y4)); (void)0;
  // 0x63c35f: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x63c362: fld st(1)
  { double v=y2; y4=(v); }
  // 0x63c364: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y4)); (void)0;
  // 0x63c367: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63c36a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x63c36d: fldz 
  y4=(0.0);
  // 0x63c36f: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x63c372: lea esi, [ebp + 0x58]
  esi=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x63c375: lea edi, [ebp + 4]
  edi=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x63c378: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c379: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c37a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c37b: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x63c37e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x63c380: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x63c383: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63c386: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c389: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x63c38c: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c38f: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x63c392: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x63c395: fldz 
  y2=(0.0);
  // 0x63c397: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y2)); (void)0;
  // 0x63c39a: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x63c39d: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63c3a0: lea esi, [ebp + 0x58]
  esi=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x63c3a3: lea edi, [ebp + 0x1c]
  edi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x63c3a6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3a7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3a8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3a9: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x63c3ac: fldz 
  y1=(0.0);
  // 0x63c3ae: mov dword ptr [ebp + 0x5c], ecx
  W32((uint32_t)(ebp+0x5cu),ecx);
  // 0x63c3b1: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x63c3b4: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x63c3b7: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c3ba: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x63c3bd: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x63c3c0: mov dword ptr [ebp + 0x2c], ecx
  W32((uint32_t)(ebp+0x2cu),ecx);
  // 0x63c3c3: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c3c6: fldz 
  y1=(0.0);
  // 0x63c3c8: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x63c3cb: mov dword ptr [ebp + 0x30], ecx
  W32((uint32_t)(ebp+0x30u),ecx);
  // 0x63c3ce: lea esi, [ebp + 0x58]
  esi=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x63c3d1: lea edi, [ebp + 0x34]
  edi=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x63c3d4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3d5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3d6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x63c3d7: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x63c3da: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x63c3dd: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x63c3e0: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x63c3e3: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x63c3e6: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x63c3e9: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x63c3ec: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x63c3ef: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x63c3f2: je 0x63c40a
  if (zf) goto L_0063c40a;
  // 0x63c3f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x63c3f6: lea esi, [ebp - 0x14]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x63c3f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063c3fa:;
  // 0x63c3fa: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x63c3fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c3fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c3ff: call 0x62a887
  esp-=4; W32(esp,0x63c404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a887(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63c404: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63c407: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63c408: jne 0x63c3fa
  if (!zf) goto L_0063c3fa;
L_0063c40a:;
  // 0x63c40a: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x63c40c: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
L_0063c40f:;
  // 0x63c40f: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c412: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c414: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c415: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x63c417: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63c419: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c41a: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x63c420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c420: cmp dword ptr [ebp + 0x4c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c424: jne 0x63c430
  if ((fa!=fb)) goto L_0063c430;
  // 0x63c426: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63c428: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c429: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x63c42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c42c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c42e: jl 0x63c432
  if ((((fr>>31)&1u))) goto L_0063c432;
L_0063c430:;
  // 0x63c430: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063c432:;
  // 0x63c432: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c433: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063c434:;
  // 0x63c434: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63c435: add ebp, 0x64
  { uint32_t a=ebp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x63c438: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63c439: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063c43c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c43c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63c43e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63c440: mov dword ptr [eax], 0x69ec50
  W32((uint32_t)(eax),0x69ec50u);
  // 0x63c446: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x63c44d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x63c450: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x63c453: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x63c456: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x63c459: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c45a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c45a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c45b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63c45d: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c460: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c462: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c463: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63c465: jne 0x63c46e
  if ((fr!=0)) goto L_0063c46e;
  // 0x63c467: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c46c: jmp 0x63c4a4
  goto L_0063c4a4;
L_0063c46e:;
  // 0x63c46e: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c472: je 0x63c47b
  if ((fa==fb)) goto L_0063c47b;
  // 0x63c474: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63c479: jmp 0x63c4a4
  goto L_0063c4a4;
L_0063c47b:;
  // 0x63c47b: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x63c47e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c480: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c481: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63c484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c484: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c487: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x63c48a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c48d: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x63c490: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x63c493: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x63c496: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x63c499: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x63c49c: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x63c49f: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x63c4a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063c4a4:;
  // 0x63c4a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c4a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63c4a6: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c4a9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c4a9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63c4ad: inc dword ptr [eax + 4]
  { uint32_t r=(R32((uint32_t)(eax+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x63c4b0: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x63c4b3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c4b6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c4b6: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x63c4ba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c4bc: jne 0x63c4c5
  if ((fr!=0)) goto L_0063c4c5;
  // 0x63c4be: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c4c3: jmp 0x63c4d9
  goto L_0063c4d9;
L_0063c4c5:;
  // 0x63c4c5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x63c4c9: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63c4cc: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x63c4ce: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x63c4d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c4d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c4d4: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63c4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c4d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063c4d9:;
  // 0x63c4d9: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c4dc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c4dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c4dd: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63c4e1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c4e3: jne 0x63c4ec
  if ((fr!=0)) goto L_0063c4ec;
  // 0x63c4e5: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c4ea: jmp 0x63c4fc
  goto L_0063c4fc;
L_0063c4ec:;
  // 0x63c4ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c4ed: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x63c4f1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x63c4f3: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63c4f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63c4f7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63c4f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c4fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0063c4fc:;
  // 0x63c4fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c4fd: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0063c500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c500: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c501: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63c503: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63c506: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c509: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c50a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c50b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63c50d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c50f: jne 0x63c51b
  if ((fa!=fb)) goto L_0063c51b;
  // 0x63c511: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c516: jmp 0x63c734
  goto L_0063c734;
L_0063c51b:;
  // 0x63c51b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c51c: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c51f: cmp dword ptr [ebx + 0x30], edi
  { uint32_t a=R32((uint32_t)(ebx+0x30u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c522: jne 0x63c72e
  if ((fa!=fb)) goto L_0063c72e;
  // 0x63c528: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c52a: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x63c52d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c52e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c52f: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x63c532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c532: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x63c535: cmp dword ptr [ebp - 0x20], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c538: jne 0x63c72e
  if ((fa!=fb)) goto L_0063c72e;
  // 0x63c53e: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x63c541: cmp dword ptr [ebp - 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c544: jne 0x63c72e
  if ((fa!=fb)) goto L_0063c72e;
  // 0x63c54a: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x63c54d: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c550: jne 0x63c72e
  if ((fa!=fb)) goto L_0063c72e;
  // 0x63c556: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63c559: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c55c: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c55f: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c561: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63c564: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x63c567: je 0x63c591
  if ((fa==fb)) goto L_0063c591;
  // 0x63c569: lea eax, [ebx + 0x3c]
  eax=(uint32_t)((uint32_t)(ebx+0x3cu));
  // 0x63c56c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x63c56e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63c56f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x63c571: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x63c573: mov ecx, dword ptr [ebx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x63c576: add ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63c578: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c57a: ja 0x63c587
  if ((fa>fb)) goto L_0063c587;
  // 0x63c57c: mov eax, dword ptr [ebx + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x63c57f: add eax, dword ptr [ebx + 0x40]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x40u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63c582: cmp eax, dword ptr [ebx + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c585: jbe 0x63c5a9
  if ((fa<=fb)) goto L_0063c5a9;
L_0063c587:;
  // 0x63c587: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x63c58c: jmp 0x63c733
  goto L_0063c733;
L_0063c591:;
  // 0x63c591: fldz 
  y1=(0.0);
  // 0x63c593: mov dword ptr [ebx + 0x3c], edi
  W32((uint32_t)(ebx+0x3cu),edi);
  // 0x63c596: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x63c599: mov dword ptr [ebx + 0x40], edi
  W32((uint32_t)(ebx+0x40u),edi);
  // 0x63c59c: fld1 
  y1=(1.0);
  // 0x63c59e: mov dword ptr [ebx + 0x44], edx
  W32((uint32_t)(ebx+0x44u),edx);
  // 0x63c5a1: fstp dword ptr [ebx + 0x50]
  W32((uint32_t)(ebx+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x63c5a4: mov dword ptr [ebx + 0x48], ecx
  W32((uint32_t)(ebx+0x48u),ecx);
  // 0x63c5a7: jmp 0x63c5ae
  goto L_0063c5ae;
L_0063c5a9:;
  // 0x63c5a9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c5ac: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0063c5ae:;
  // 0x63c5ae: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x63c5b1: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5b3: jne 0x63c5d5
  if ((fa!=fb)) goto L_0063c5d5;
  // 0x63c5b5: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5b7: jne 0x63c5d5
  if ((fa!=fb)) goto L_0063c5d5;
  // 0x63c5b9: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c5bc: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c5be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c5bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63c5c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c5c2: push dword ptr [ebx + 0x14]
  { uint32_t v=R32((uint32_t)(ebx+0x14u)); esp-=4; W32(esp,v); }
  // 0x63c5c5: push dword ptr [ebx + 0x10]
  { uint32_t v=R32((uint32_t)(ebx+0x10u)); esp-=4; W32(esp,v); }
  // 0x63c5c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c5c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c5ca: call dword ptr [esi + 0x64]
  { uint32_t t=R32((uint32_t)(esi+0x64u)); esp-=4; W32(esp,0x63c5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c5cd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5cf: jl 0x63c733
  if (((int32_t)fa<(int32_t)fb)) goto L_0063c733;
L_0063c5d5:;
  // 0x63c5d5: lea ecx, [ebx + 0x28]
  ecx=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x63c5d8: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5da: jne 0x63c5fd
  if ((fa!=fb)) goto L_0063c5fd;
  // 0x63c5dc: cmp dword ptr [ebx + 0x18], edi
  { uint32_t a=R32((uint32_t)(ebx+0x18u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5df: je 0x63c5fd
  if ((fa==fb)) goto L_0063c5fd;
  // 0x63c5e1: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c5e4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c5e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c5e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c5e8: push dword ptr [ebx + 0x1c]
  { uint32_t v=R32((uint32_t)(ebx+0x1cu)); esp-=4; W32(esp,v); }
  // 0x63c5eb: push dword ptr [ebx + 0x10]
  { uint32_t v=R32((uint32_t)(ebx+0x10u)); esp-=4; W32(esp,v); }
  // 0x63c5ee: push dword ptr [ebx + 0xc]
  { uint32_t v=R32((uint32_t)(ebx+0xcu)); esp-=4; W32(esp,v); }
  // 0x63c5f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c5f2: call dword ptr [edx + 0x68]
  { uint32_t t=R32((uint32_t)(edx+0x68u)); esp-=4; W32(esp,0x63c5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c5f5: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c5f7: jl 0x63c733
  if (((int32_t)fa<(int32_t)fb)) goto L_0063c733;
L_0063c5fd:;
  // 0x63c5fd: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x63c600: cmp dword ptr [esi], edi
  { uint32_t a=R32((uint32_t)(esi)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c602: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
  // 0x63c605: jne 0x63c630
  if ((fa!=fb)) goto L_0063c630;
  // 0x63c607: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c60a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c60c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c60d: call dword ptr [ecx + 0xd0]
  { uint32_t t=R32((uint32_t)(ecx+0xd0u)); esp-=4; W32(esp,0x63c613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c613: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c616: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c618: lea ecx, [ebx + 0x3c]
  ecx=(uint32_t)((uint32_t)(ebx+0x3cu));
  // 0x63c61b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c61c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c61d: call dword ptr [edx + 0xa0]
  { uint32_t t=R32((uint32_t)(edx+0xa0u)); esp-=4; W32(esp,0x63c623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c623: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c626: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c628: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c629: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c62a: call dword ptr [ecx + 0xd4]
  { uint32_t t=R32((uint32_t)(ecx+0xd4u)); esp-=4; W32(esp,0x63c630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063c630:;
  // 0x63c630: lea esi, [ebx + 0x24]
  esi=(uint32_t)((uint32_t)(ebx+0x24u));
  // 0x63c633: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63c635: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c637: je 0x63c641
  if ((fa==fb)) goto L_0063c641;
  // 0x63c639: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c63b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c63c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c63f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_0063c641:;
  // 0x63c641: lea edi, [ebx + 0x2c]
  edi=(uint32_t)((uint32_t)(ebx+0x2cu));
  // 0x63c644: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63c646: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c648: je 0x63c653
  if ((fr==0)) goto L_0063c653;
  // 0x63c64a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c64c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c64d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c650: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0063c653:;
  // 0x63c653: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c656: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c659: push dword ptr [edx]
  { uint32_t v=R32((uint32_t)(edx)); esp-=4; W32(esp,v); }
  // 0x63c65b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c65d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c65e: call dword ptr [ecx + 0xdc]
  { uint32_t t=R32((uint32_t)(ecx+0xdcu)); esp-=4; W32(esp,0x63c664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c664: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c667: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c669: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c66a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c66b: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x63c671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c671: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c674: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c676: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c677: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c678: call dword ptr [ecx + 0x84]
  { uint32_t t=R32((uint32_t)(ecx+0x84u)); esp-=4; W32(esp,0x63c67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c67e: cmp dword ptr [ebx + 0x34], 0
  { uint32_t a=R32((uint32_t)(ebx+0x34u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c682: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c685: jne 0x63c68a
  if ((fa!=fb)) goto L_0063c68a;
  // 0x63c687: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
L_0063c68a:;
  // 0x63c68a: push dword ptr [ebx + 0x28]
  { uint32_t v=R32((uint32_t)(ebx+0x28u)); esp-=4; W32(esp,v); }
  // 0x63c68d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63c690: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c693: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x63c696: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c698: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c699: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63c69cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c69c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c69e: jl 0x63c733
  if ((((fr>>31)&1u))) goto L_0063c733;
  // 0x63c6a4: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c6a7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c6a9: lea ecx, [ebx + 0x3c]
  ecx=(uint32_t)((uint32_t)(ebx+0x3cu));
  // 0x63c6ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x63c6ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c6ae: call dword ptr [edx + 0xa0]
  { uint32_t t=R32((uint32_t)(edx+0xa0u)); esp-=4; W32(esp,0x63c6b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c6b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c6b6: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63c6b9: jge 0x63c6eb
  if ((!((fr>>31)&1u))) goto L_0063c6eb;
  // 0x63c6bb: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x63c6bd: mov ebx, dword ptr [ebx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c6c0: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x63c6c2: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63c6c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c6c5: call dword ptr [eax + 0x7c]
  { uint32_t t=R32((uint32_t)(eax+0x7cu)); esp-=4; W32(esp,0x63c6c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_0063c6c8:;
  // 0x63c6c8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x63c6ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c6cc: je 0x63c6d7
  if ((fr==0)) goto L_0063c6d7;
  // 0x63c6ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c6d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c6d1: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c6d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c6d4: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0063c6d7:;
  // 0x63c6d7: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x63c6d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c6db: je 0x63c6e6
  if ((fr==0)) goto L_0063c6e6;
  // 0x63c6dd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c6df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c6e0: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c6e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c6e3: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0063c6e6:;
  // 0x63c6e6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c6e9: jmp 0x63c733
  goto L_0063c733;
L_0063c6eb:;
  // 0x63c6eb: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c6ee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c6f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c6f1: call dword ptr [ecx + 0x88]
  { uint32_t t=R32((uint32_t)(ecx+0x88u)); esp-=4; W32(esp,0x63c6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c6f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63c6f9: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x63c6fc: jge 0x63c71e
  if ((!((fr>>31)&1u))) goto L_0063c71e;
  // 0x63c6fe: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x63c700: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c703: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x63c705: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c707: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c708: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63c70bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c70b: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63c70e: mov ebx, dword ptr [ebx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x63c711: push dword ptr [ecx]
  { uint32_t v=R32((uint32_t)(ecx)); esp-=4; W32(esp,v); }
  // 0x63c713: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x63c715: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63c716: call dword ptr [eax + 0xd8]
  { uint32_t t=R32((uint32_t)(eax+0xd8u)); esp-=4; W32(esp,0x63c71cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c71c: jmp 0x63c6c8
  goto L_0063c6c8;
L_0063c71e:;
  // 0x63c71e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63c721: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x63c724: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c726: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c727: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x63c72au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x63c72a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63c72c: jmp 0x63c733
  goto L_0063c733;
L_0063c72e:;
  // 0x63c72e: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_0063c733:;
  // 0x63c733: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063c734:;
  // 0x63c734: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c735: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c736: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63c737: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063c73a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63c73a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63c73b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63c73d: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63c740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63c741: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63c744: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63c745: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63c747: cmp dword ptr [esi + 0x30], edi
  { uint32_t a=R32((uint32_t)(esi+0x30u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c74a: jne 0x63c756
  if ((fa!=fb)) goto L_0063c756;
  // 0x63c74c: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x63c751: jmp 0x63c7ec
  goto L_0063c7ec;
L_0063c756:;
  // 0x63c756: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c759: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c75b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c75c: call dword ptr [ecx + 0x8c]
  { uint32_t t=R32((uint32_t)(ecx+0x8cu)); esp-=4; W32(esp,0x63c762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c762: cmp dword ptr [esi + 0x34], edi
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c765: jne 0x63c79c
  if ((fa!=fb)) goto L_0063c79c;
  // 0x63c767: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x63c76a: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x63c76d: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x63c770: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63c772: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x63c775: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63c778: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c779: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x63c77c: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63c77f: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x63c782: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x63c784: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63c786: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x63c789: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x63c78a: push dword ptr [esi + 0x20]
  { uint32_t v=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,v); }
  // 0x63c78d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x63c790: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c793: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x63c796: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c798: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c799: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x63c79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0063c79c:;
  // 0x63c79c: push dword ptr [esi + 0x2c]
  { uint32_t v=R32((uint32_t)(esi+0x2cu)); esp-=4; W32(esp,v); }
  // 0x63c79f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c7a2: push dword ptr [esi + 0x24]
  { uint32_t v=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,v); }
  // 0x63c7a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c7a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c7a8: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x63c7abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c7ab: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63c7ae: push dword ptr [esi + 0x38]
  { uint32_t v=R32((uint32_t)(esi+0x38u)); esp-=4; W32(esp,v); }
  // 0x63c7b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c7b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c7b4: call dword ptr [ecx + 0xd8]
  { uint32_t t=R32((uint32_t)(ecx+0xd8u)); esp-=4; W32(esp,0x63c7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c7ba: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x63c7bd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c7bf: je 0x63c7ca
  if ((fa==fb)) goto L_0063c7ca;
  // 0x63c7c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c7c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c7c4: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c7c7: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
L_0063c7ca:;
  // 0x63c7ca: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x63c7cd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c7cf: je 0x63c7da
  if ((fa==fb)) goto L_0063c7da;
  // 0x63c7d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c7d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c7d4: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c7d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c7d7: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
L_0063c7da:;
  // 0x63c7da: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x63c7dd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63c7df: je 0x63c7ea
  if ((fa==fb)) goto L_0063c7ea;
  // 0x63c7e1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63c7e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x63c7e4: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x63c7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x63c7e7: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
L_0063c7ea:;
  // 0x63c7ea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0063c7ec:;
  // 0x63c7ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63c7ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63c7ee: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63c7ef: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
