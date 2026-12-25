#include "x86rt.h"
#include "x86_funcs.h"

void F_0040b190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b190: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40b194: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b196: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b198: call 0x40b060
  esp-=4; W32(esp,0x40b19du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b19d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b19f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b1a0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b1b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40b1b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b1b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b1b6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b1b8: call 0x40b190
  esp-=4; W32(esp,0x40b1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b1bd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b1bf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b1c0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b360: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40b364: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b365: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b366: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40b36b: mov edi, 0x68c934
  edi=(uint32_t)(0x68c934u);
  // 0x40b370: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40b372: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40b374: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40b376: je 0x40b395
  if (zf) goto L_0040b395;
  // 0x40b378: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40b37d: mov edi, 0x68c2d4
  edi=(uint32_t)(0x68c2d4u);
  // 0x40b382: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40b384: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40b386: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40b388: je 0x40b395
  if (zf) goto L_0040b395;
  // 0x40b38a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b38b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b38c: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x40b390: jmp 0x405b80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405b80(c); return;
L_0040b395:;
  // 0x40b395: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40b399: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b39d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40b39f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b3a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b3a1: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x40b3a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b3a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b3a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b3a6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b3b0: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b3b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b3b4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b3b6: mov eax, dword ptr [esi + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb4u)));
  // 0x40b3bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b3be: je 0x40b3ef
  if ((fr==0)) goto L_0040b3ef;
  // 0x40b3c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40b3c1: mov ebx, dword ptr [0x68a064]
  ebx=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x40b3c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b3c8: mov edi, dword ptr [0x68a2f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a2f8u)));
  // 0x40b3ce: mov edi, edi
  edi=(uint32_t)(edi);
L_0040b3d0:;
  // 0x40b3d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b3d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b3d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b3d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b3d8: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x40b3dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b3dd: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40b3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b3df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40b3e1: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40b3e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b3e3: mov eax, dword ptr [esi + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb4u)));
  // 0x40b3e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b3eb: jne 0x40b3d0
  if ((fr!=0)) goto L_0040b3d0;
  // 0x40b3ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b3ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0040b3ef:;
  // 0x40b3ef: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x40b3f1: call dword ptr [0x68a31c]
  esp-=4; W32(esp,0x40b3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetQueueStatus(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b3f7: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40b3fa: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40b3fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b3fd: je 0x40b412
  if ((fr==0)) goto L_0040b412;
  // 0x40b3ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b401: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b403: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b405: call dword ptr [0x68a150]
  esp-=4; W32(esp,0x40b40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThreadId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b40b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b40c: call dword ptr [0x68a318]
  esp-=4; W32(esp,0x40b412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PostThreadMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b412:;
  // 0x40b412: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b415: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b420: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x40b423: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b470: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40b475: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b481: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40b485: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b487: jne 0x40b492
  if ((fr!=0)) goto L_0040b492;
  // 0x40b489: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40b48e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b48f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b492:;
  // 0x40b492: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b496: push 0x68e174
  { uint32_t v=0x68e174u; esp-=4; W32(esp,v); }
  // 0x40b49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b49c: call 0x40dec0
  esp-=4; W32(esp,0x40b4a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b4a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b4a3: jne 0x40b4d8
  if ((fr!=0)) goto L_0040b4d8;
  // 0x40b4a5: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40b4a9: mov edx, dword ptr [ecx - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xfffffff4u)));
  // 0x40b4ac: add ecx, -0xc
  { uint32_t a=ecx, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40b4af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b4b0: call dword ptr [edx + 0x1c]
  { uint32_t t=R32((uint32_t)(edx+0x1cu)); esp-=4; W32(esp,0x40b4b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b4b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b4b5: je 0x40b4c8
  if ((fr==0)) goto L_0040b4c8;
  // 0x40b4b7: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40b4ba: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40b4bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b4be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b4bf: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40b4c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b4c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b4c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b4c5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b4c8:;
  // 0x40b4c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b4ca: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40b4cc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b4ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b4cf: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40b4d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b4d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b4d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b4d5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b4d8:;
  // 0x40b4d8: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x40b4de: mov eax, 0x80040216
  eax=(uint32_t)(0x80040216u);
  // 0x40b4e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b4e4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b4f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b4f1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b4f3: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40b4f6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b4f8: je 0x40b4ff
  if ((fr==0)) goto L_0040b4ff;
  // 0x40b4fa: call 0x410550
  esp-=4; W32(esp,0x40b4ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b4ff:;
  // 0x40b4ff: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b501: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40b503: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b505: call dword ptr [eax + 0x28]
  { uint32_t t=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,0x40b508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b508: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b50a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b50b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b510: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b520: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b521: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b523: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40b526: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b528: je 0x40b52f
  if ((fr==0)) goto L_0040b52f;
  // 0x40b52a: call 0x410550
  esp-=4; W32(esp,0x40b52fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b52f:;
  // 0x40b52f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b531: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b533: call dword ptr [eax + 0x70]
  { uint32_t t=R32((uint32_t)(eax+0x70u)); esp-=4; W32(esp,0x40b536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b536: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b538: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b539: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b540: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b542: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b550: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40b551: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40b552: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b556: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x40b559: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b55a: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40b55e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b55f: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40b563: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b564: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b565: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40b566: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40b568: call dword ptr [eax + 0x14]
  { uint32_t t=R32((uint32_t)(eax+0x14u)); esp-=4; W32(esp,0x40b56bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b56b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b56d: jl 0x40b5a3
  if ((((fr>>31)&1u))) goto L_0040b5a3;
  // 0x40b56f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40b572: cmp ecx, dword ptr [edi + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40b575: jg 0x40b58b
  if (((int32_t)fa>(int32_t)fb)) goto L_0040b58b;
  // 0x40b577: jl 0x40b57f
  if (((int32_t)fa<(int32_t)fb)) goto L_0040b57f;
  // 0x40b579: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b57b: cmp edx, dword ptr [edi]
  { uint32_t a=edx, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40b57d: jae 0x40b58b
  if ((fa>=fb)) goto L_0040b58b;
L_0040b57f:;
  // 0x40b57f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b580: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b581: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40b582: mov eax, 0x80040228
  eax=(uint32_t)(0x80040228u);
  // 0x40b587: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40b588: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b58b:;
  // 0x40b58b: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x40b58e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b590: je 0x40b5a3
  if ((fr==0)) goto L_0040b5a3;
  // 0x40b592: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40b594: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b595: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b596: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40b597: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40b599: call dword ptr [eax + 0x5c]
  { uint32_t t=R32((uint32_t)(eax+0x5cu)); esp-=4; W32(esp,0x40b59cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b59c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b59d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b59e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40b59f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40b5a0: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b5a3:;
  // 0x40b5a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b5a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b5a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40b5a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b5a8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40b5a9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b5b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b5b0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40b5b5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b5c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b5c0: mov dword ptr [ecx + 0x68], 0
  W32((uint32_t)(ecx+0x68u),0x0u);
  // 0x40b5c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b5d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b5d1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b5d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b5d4: mov edi, dword ptr [esi + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x40b5d7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b5d9: je 0x40b5ec
  if ((fr==0)) goto L_0040b5ec;
  // 0x40b5db: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x40b5de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b5e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b5e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b5e2: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x40b5e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b5e5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b5e7: call 0x40b5c0
  esp-=4; W32(esp,0x40b5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b5ec:;
  // 0x40b5ec: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x40b5ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40b5f0: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x40b5f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b5f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b5f8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b5fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b5fb: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x40b5fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b5ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b600: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40b604: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b607: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b609: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b60a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b60c: jne 0x40b617
  if ((fr!=0)) goto L_0040b617;
L_0040b60e:;
  // 0x40b60e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b610: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b611: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b614: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b617:;
  // 0x40b617: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b619: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40b61d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b61e: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x40b622: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b623: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b624: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b626: call dword ptr [edx + 0x58]
  { uint32_t t=R32((uint32_t)(edx+0x58u)); esp-=4; W32(esp,0x40b629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b629: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b62b: jl 0x40b60e
  if ((((fr>>31)&1u))) goto L_0040b60e;
  // 0x40b62d: jne 0x40b645
  if ((fr!=0)) goto L_0040b645;
  // 0x40b62f: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x40b632: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40b633: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40b639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b639: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40b63e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b63f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b642: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b645:;
  // 0x40b645: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x40b648: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x40b64b: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x40b64e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40b64f: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b651: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b652: mov edi, dword ptr [esi + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x40b655: add esi, 0x68
  { uint32_t a=esi, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40b658: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b659: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b65a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40b65e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b65f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40b663: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b664: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b665: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40b666: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b667: call dword ptr [ebx + 0x10]
  { uint32_t t=R32((uint32_t)(ebx+0x10u)); esp-=4; W32(esp,0x40b66au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b66a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40b66c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b66e: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x40b671: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b672: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40b673: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b674: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40b676: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b679: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b680: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b681: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b682: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b686: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b688: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b68a: je 0x40b693
  if ((fr==0)) goto L_0040b693;
  // 0x40b68c: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40b68f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b691: jne 0x40b69d
  if ((fr!=0)) goto L_0040b69d;
L_0040b693:;
  // 0x40b693: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b694: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40b699: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b69a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b69d:;
  // 0x40b69d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b69f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6a0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b6a2: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x40b6a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b6a5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b6a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6a8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b6aa: call dword ptr [edx + 0xac]
  { uint32_t t=R32((uint32_t)(edx+0xacu)); esp-=4; W32(esp,0x40b6b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b6b0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b6b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6b3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b6b5: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x40b6b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b6b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b6b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b6bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b6bc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b6c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b6c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b6c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6c2: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b6c4: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b6ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6cb: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b6d1: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40b6d4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b6d6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b6d8: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x40b6db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b6dc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40b6de: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b6e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b6e5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b6e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b6e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b6f0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b6f2: push 0x6889a8
  { uint32_t v=0x6889a8u; esp-=4; W32(esp,v); }
  // 0x40b6f7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b6fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b6fe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b705: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b706: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b707: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b708: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b70a: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b710: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b711: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b715: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b71bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b71b: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40b71e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b720: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40b728: je 0x40b730
  if ((fr==0)) goto L_0040b730;
  // 0x40b72a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b72d: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40b730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040b730:;
  // 0x40b730: mov esi, dword ptr [esi + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40b733: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b734: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b73au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b73a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b73e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b73f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b741: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b742: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b749: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b74c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b750: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b752: push 0x6889c8
  { uint32_t v=0x6889c8u; esp-=4; W32(esp,v); }
  // 0x40b757: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b75d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b75e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b765: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b766: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b767: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b768: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b76a: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b770: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b771: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b775: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b77bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b77b: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40b77e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b780: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40b788: je 0x40b797
  if ((fr==0)) goto L_0040b797;
  // 0x40b78a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40b78c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b78d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40b790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b790: mov dword ptr [esi + 0x6c], 0
  W32((uint32_t)(esi+0x6cu),0x0u);
L_0040b797:;
  // 0x40b797: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b798: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b79eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b79e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b7a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b7a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b7a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b7a6: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b7ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b7b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b7c0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b7c2: push 0x6889e8
  { uint32_t v=0x6889e8u; esp-=4; W32(esp,v); }
  // 0x40b7c7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b7cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b7ce: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b7d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b7d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b7d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b7d8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b7da: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b7e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b7e1: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b7e5: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b7ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b7eb: mov ecx, dword ptr [esi + 0xc0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc0u)));
  // 0x40b7f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b7f3: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40b7f5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40b7f9: je 0x40b808
  if ((fa==fb)) goto L_0040b808;
  // 0x40b7fb: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x40b801: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b803: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b805: call dword ptr [eax + 0x60]
  { uint32_t t=R32((uint32_t)(eax+0x60u)); esp-=4; W32(esp,0x40b808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040b808:;
  // 0x40b808: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b809: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b80fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b80f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b813: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b814: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b815: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b81c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b81f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b820: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b822: push 0x688a08
  { uint32_t v=0x688a08u; esp-=4; W32(esp,v); }
  // 0x40b827: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b82d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b82e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b835: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b836: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b837: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b838: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b83a: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b840: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b841: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b845: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b84bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b84b: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40b84e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b850: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40b858: jne 0x40b874
  if ((fr!=0)) goto L_0040b874;
  // 0x40b85a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b85b: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b861u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b861: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b862: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b864: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b865: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40b869: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b870: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b873: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b874:;
  // 0x40b874: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40b877: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b879: mov dword ptr [esi + 0xc0], 0
  W32((uint32_t)(esi+0xc0u),0x0u);
  // 0x40b883: je 0x40b88a
  if ((fr==0)) goto L_0040b88a;
  // 0x40b885: call 0x410580
  esp-=4; W32(esp,0x40b88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b88a:;
  // 0x40b88a: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x40b88d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b88e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40b890: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40b892: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b894: mov dword ptr [esi + 0x74], 1
  W32((uint32_t)(esi+0x74u),0x1u);
  // 0x40b89b: call 0x405f90
  esp-=4; W32(esp,0x40b8a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b8a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b8a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40b8a3: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b8a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b8a9: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b8ad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b8ae: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b8b0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b8b1: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b8b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b8bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b8c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b8c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b8c3: mov eax, dword ptr [esi + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc0u)));
  // 0x40b8c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b8cb: je 0x40b8de
  if ((fr==0)) goto L_0040b8de;
  // 0x40b8cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b8ce: call dword ptr [0x68a394]
  esp-=4; W32(esp,0x40b8d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeKillEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b8d4: mov dword ptr [esi + 0xc0], 0
  W32((uint32_t)(esi+0xc0u),0x0u);
L_0040b8de:;
  // 0x40b8de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b8df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b8e0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b8e2: push 0x688a28
  { uint32_t v=0x688a28u; esp-=4; W32(esp,v); }
  // 0x40b8e7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b8ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b8ee: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b8f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b8f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b8f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b8f8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b8fa: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b900: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b901: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b905: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b90bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b90b: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40b90e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40b913: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40b915: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40b91d: je 0x40b96c
  if ((fa==fb)) goto L_0040b96c;
  // 0x40b91f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b920: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x40b923: call dword ptr [0x68a3c4]
  esp-=4; W32(esp,0x40b929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeBeginPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b929: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b92b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b92d: call dword ptr [eax + 0x40]
  { uint32_t t=R32((uint32_t)(eax+0x40u)); esp-=4; W32(esp,0x40b930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b930: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40b933: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b935: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b937: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b939: jne 0x40b95a
  if ((fr!=0)) goto L_0040b95a;
  // 0x40b93b: call dword ptr [edx + 0x60]
  { uint32_t t=R32((uint32_t)(edx+0x60u)); esp-=4; W32(esp,0x40b93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b93e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b93f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40b941: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b947: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b948: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40b94a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b94b: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40b94f: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b956: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b959: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040b95a:;
  // 0x40b95a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b95b: call dword ptr [edx + 0x54]
  { uint32_t t=R32((uint32_t)(edx+0x54u)); esp-=4; W32(esp,0x40b95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b95e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40b960: jne 0x40b96c
  if ((fr!=0)) goto L_0040b96c;
  // 0x40b962: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x40b965: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b966: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40b96cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b96c:;
  // 0x40b96c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b96d: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b973: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b977: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b978: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b97a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b97b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b982: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b985: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040b990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40b990: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40b992: push 0x688a48
  { uint32_t v=0x688a48u; esp-=4; W32(esp,v); }
  // 0x40b997: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40b99d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40b99e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40b9a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40b9a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40b9a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b9a8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40b9aa: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40b9b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b9b1: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40b9b5: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40b9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b9bb: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40b9be: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b9c0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40b9c3: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40b9c7: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x40b9ca: jne 0x40b9de
  if ((fa!=fb)) goto L_0040b9de;
  // 0x40b9cc: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x40b9cf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40b9d1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40b9d3: call dword ptr [eax + 0x44]
  { uint32_t t=R32((uint32_t)(eax+0x44u)); esp-=4; W32(esp,0x40b9d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40b9d6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40b9d8: call dword ptr [0x68a398]
  esp-=4; W32(esp,0x40b9deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeEndPeriod(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040b9de:;
  // 0x40b9de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40b9df: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40b9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40b9e5: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40b9e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40b9ea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40b9ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40b9ed: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40b9f4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40b9f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ba00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ba00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ba01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ba02: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ba04: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40ba0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ba0b: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40ba11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ba11: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40ba15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ba16: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x40ba1c: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40ba22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ba22: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ba23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ba24: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ba80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ba80: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ba90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ba90: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040baa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40baa0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40baa4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40baa5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40baa6: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40baaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40baab: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40baad: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40bab1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40bab2: lea edx, [edi + 0x7c]
  edx=(uint32_t)((uint32_t)(edi+0x7cu));
  // 0x40bab5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40bab6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bab7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40bab9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40babb: call 0x40a1e0
  esp-=4; W32(esp,0x40bac0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bac0: mov dword ptr [esi + 0xd8], edi
  W32((uint32_t)(esi+0xd8u),edi);
  // 0x40bac6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bac7: mov dword ptr [esi], 0x68e200
  W32((uint32_t)(esi),0x68e200u);
  // 0x40bacd: mov dword ptr [esi + 0xc], 0x68e1b8
  W32((uint32_t)(esi+0xcu),0x68e1b8u);
  // 0x40bad4: mov dword ptr [esi + 0x10], 0x68e1a0
  W32((uint32_t)(esi+0x10u),0x68e1a0u);
  // 0x40badb: mov dword ptr [esi + 0x98], 0x68e17c
  W32((uint32_t)(esi+0x98u),0x68e17cu);
  // 0x40bae5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40bae7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bae8: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040baf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40baf0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40baf2: push 0x688a70
  { uint32_t v=0x688a70u; esp-=4; W32(esp,v); }
  // 0x40baf7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40bafd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40bafe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40bb05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40bb06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bb07: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40bb0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40bb0c: mov ebp, dword ptr [0x68a110]
  ebp=(uint32_t)(R32((uint32_t)(0x68a110u)));
  // 0x40bb12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bb13: mov esi, dword ptr [ebx + 0xcc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bb19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bb1a: add esi, 0x7c
  { uint32_t a=esi, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40bb1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bb1e: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x40bb22: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40bb24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb24: mov edi, dword ptr [ebx + 0xcc]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bb2a: add edi, 0x94
  { uint32_t a=edi, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40bb30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bb31: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x40bb39: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40bb3d: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40bb3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb3f: mov eax, dword ptr [ebx - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffff4u)));
  // 0x40bb42: lea ecx, [ebx - 0xc]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffff4u));
  // 0x40bb45: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x40bb4a: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x40bb4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb4d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40bb4f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bb51: jne 0x40bb6c
  if ((fr!=0)) goto L_0040bb6c;
  // 0x40bb53: mov ecx, dword ptr [ebx + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bb59: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bb5b: call dword ptr [edx + 0x68]
  { uint32_t t=R32((uint32_t)(edx+0x68u)); esp-=4; W32(esp,0x40bb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb5e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40bb60: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bb62: jl 0x40bb6c
  if ((((fr>>31)&1u))) goto L_0040bb6c;
  // 0x40bb64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bb65: call 0x406b90
  esp-=4; W32(esp,0x40bb6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00406b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bb6a: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0040bb6c:;
  // 0x40bb6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bb6d: mov edi, dword ptr [0x68a114]
  edi=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40bb73: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40bb75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bb76: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40bb78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bb78: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40bb7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bb7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bb7e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40bb80: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40bb81: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40bb82: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40bb89: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40bb8c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bb90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bb90: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40bb92: push 0x688a90
  { uint32_t v=0x688a90u; esp-=4; W32(esp,v); }
  // 0x40bb97: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40bb9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40bb9e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40bba5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40bba6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bba7: mov ebx, dword ptr [0x68a110]
  ebx=(uint32_t)(R32((uint32_t)(0x68a110u)));
  // 0x40bbad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40bbae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bbaf: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40bbb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bbb4: mov edi, dword ptr [esi + 0xcc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x40bbba: add edi, 0x7c
  { uint32_t a=edi, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40bbbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bbbe: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x40bbc2: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40bbc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bbc4: mov ebp, dword ptr [esi + 0xcc]
  ebp=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x40bbca: add ebp, 0x94
  { uint32_t a=ebp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x40bbd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40bbd1: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x40bbd9: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x40bbdd: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40bbdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bbdf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bbe0: mov byte ptr [esp + 0x20], 1
  W8((uint32_t)(esp+0x20u),0x1u);
  // 0x40bbe5: call 0x4073d0
  esp-=4; W32(esp,0x40bbeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004073d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bbea: mov ecx, dword ptr [esi + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x40bbf0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bbf2: call dword ptr [eax + 0x84]
  { uint32_t t=R32((uint32_t)(eax+0x84u)); esp-=4; W32(esp,0x40bbf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bbf8: mov ebx, dword ptr [0x68a114]
  ebx=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40bbfe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40bbff: mov byte ptr [esp + 0x20], 0
  W8((uint32_t)(esp+0x20u),0x0u);
  // 0x40bc04: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40bc06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc06: mov ecx, dword ptr [esi + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x40bc0c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bc0e: call dword ptr [edx + 0x64]
  { uint32_t t=R32((uint32_t)(edx+0x64u)); esp-=4; W32(esp,0x40bc11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bc12: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40bc14: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40bc16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc16: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40bc1a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bc1b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40bc1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bc1e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40bc1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40bc20: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40bc27: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40bc2a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bc30: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40bc32: push 0x688ab0
  { uint32_t v=0x688ab0u; esp-=4; W32(esp,v); }
  // 0x40bc37: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40bc3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40bc3e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40bc45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40bc46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bc47: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40bc4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40bc4c: mov ebp, dword ptr [0x68a110]
  ebp=(uint32_t)(R32((uint32_t)(0x68a110u)));
  // 0x40bc52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bc53: mov esi, dword ptr [ebx + 0xcc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bc59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bc5a: add esi, 0x7c
  { uint32_t a=esi, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40bc5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bc5e: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x40bc62: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40bc64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc64: mov edi, dword ptr [ebx + 0xcc]
  edi=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bc6a: add edi, 0x94
  { uint32_t a=edi, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40bc70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bc71: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x40bc79: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40bc7d: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40bc7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc7f: mov ecx, dword ptr [ebx + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x40bc85: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bc87: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x40bc8c: call dword ptr [eax + 0x88]
  { uint32_t t=R32((uint32_t)(eax+0x88u)); esp-=4; W32(esp,0x40bc92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bc92: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40bc94: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bc96: jl 0x40bca0
  if ((((fr>>31)&1u))) goto L_0040bca0;
  // 0x40bc98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bc99: call 0x407400
  esp-=4; W32(esp,0x40bc9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00407400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bc9e: mov ebp, eax
  ebp=(uint32_t)(eax);
L_0040bca0:;
  // 0x40bca0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bca1: mov edi, dword ptr [0x68a114]
  edi=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40bca7: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40bca9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bca9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bcaa: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40bcacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bcac: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40bcb0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bcb1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bcb2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40bcb4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40bcb5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40bcb6: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40bcbd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40bcc0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bcd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bcd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bcd1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40bcd3: mov ecx, dword ptr [esi + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x40bcd9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bcdb: call dword ptr [eax + 0x8c]
  { uint32_t t=R32((uint32_t)(eax+0x8cu)); esp-=4; W32(esp,0x40bce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bce1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bce3: jl 0x40bced
  if ((((fr>>31)&1u))) goto L_0040bced;
  // 0x40bce5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40bce7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bce8: jmp 0x407120
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00407120(c); return;
L_0040bced:;
  // 0x40bced: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bcee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bcf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bcf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bcf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bcf2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40bcf6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40bcf8: mov ecx, dword ptr [esi + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x40bcfe: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bd00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bd01: call dword ptr [eax + 0x94]
  { uint32_t t=R32((uint32_t)(eax+0x94u)); esp-=4; W32(esp,0x40bd07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bd07: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bd09: jl 0x40bd13
  if ((((fr>>31)&1u))) goto L_0040bd13;
  // 0x40bd0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bd0c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40bd0e: call 0x406710
  esp-=4; W32(esp,0x40bd13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00406710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040bd13:;
  // 0x40bd13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bd14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bd15: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bd20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bd20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bd21: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40bd25: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bd27: jne 0x40bd32
  if ((fr!=0)) goto L_0040bd32;
  // 0x40bd29: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40bd2e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bd2f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040bd32:;
  // 0x40bd32: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x40bd34: call dword ptr [0x68a3d8]
  esp-=4; W32(esp,0x40bd3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_OLE32_CoTaskMemAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bd3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bd3c: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40bd3e: jne 0x40bd49
  if ((fr!=0)) goto L_0040bd49;
  // 0x40bd40: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x40bd45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bd46: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040bd49:;
  // 0x40bd49: push 0x68e174
  { uint32_t v=0x68e174u; esp-=4; W32(esp,v); }
  // 0x40bd4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40bd4f: call 0x40de50
  esp-=4; W32(esp,0x40bd54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040de50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bd54: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40bd56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bd57: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bd60: mov ecx, dword ptr [ecx + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xd8u)));
  // 0x40bd66: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bd68: jmp dword ptr [eax + 0xb0]
  { uint32_t t=R32((uint32_t)(eax+0xb0u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040bd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bd70: mov ecx, dword ptr [ecx + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xd8u)));
  // 0x40bd76: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bd78: jmp dword ptr [eax + 0x74]
  { uint32_t t=R32((uint32_t)(eax+0x74u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040bd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bd80: mov byte ptr [ecx + 0x24], 0
  W8((uint32_t)(ecx+0x24u),0x0u);
  // 0x40bd84: mov ecx, dword ptr [ecx + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xd8u)));
  // 0x40bd8a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bd8c: jmp dword ptr [eax + 0x78]
  { uint32_t t=R32((uint32_t)(eax+0x78u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040bda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bda0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bda1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bda2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40bda6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bda7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40bda9: call 0x406720
  esp-=4; W32(esp,0x40bdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00406720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bdae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bdb0: jl 0x40bdc1
  if ((((fr>>31)&1u))) goto L_0040bdc1;
  // 0x40bdb2: mov ecx, dword ptr [esi + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x40bdb8: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bdba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bdbb: call dword ptr [eax + 0x90]
  { uint32_t t=R32((uint32_t)(eax+0x90u)); esp-=4; W32(esp,0x40bdc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040bdc1:;
  // 0x40bdc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40bdc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bdc3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bde0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40bde4: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x40bde7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40bde9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40bded: jmp dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040bdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bdf0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40bdf4: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x40bdf7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40bdf9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40bdfd: jmp dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040be00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40be00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40be04: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x40be07: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40be09: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x40be0d: jmp dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_0040be10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40be10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40be11: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40be13: mov dword ptr [esi + 0x138], 0xfffffc18
  W32((uint32_t)(esi+0x138u),0xfffffc18u);
  // 0x40be1d: mov dword ptr [esi + 0x13c], 0xffffffff
  W32((uint32_t)(esi+0x13cu),0xffffffffu);
  // 0x40be27: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x40be2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40be2d: mov dword ptr [esi + 0x158], eax
  W32((uint32_t)(esi+0x158u),eax);
  // 0x40be33: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40be35: mov dword ptr [esi + 0xf4], eax
  W32((uint32_t)(esi+0xf4u),eax);
  // 0x40be3b: mov dword ptr [esi + 0x10c], 0xffffffff
  W32((uint32_t)(esi+0x10cu),0xffffffffu);
  // 0x40be45: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
  // 0x40be4b: mov dword ptr [esi + 0xf8], eax
  W32((uint32_t)(esi+0xf8u),eax);
  // 0x40be51: mov dword ptr [esi + 0x108], eax
  W32((uint32_t)(esi+0x108u),eax);
  // 0x40be57: mov dword ptr [esi + 0xfc], eax
  W32((uint32_t)(esi+0xfcu),eax);
  // 0x40be5d: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x40be63: mov dword ptr [esi + 0x120], eax
  W32((uint32_t)(esi+0x120u),eax);
  // 0x40be69: mov dword ptr [esi + 0x128], eax
  W32((uint32_t)(esi+0x128u),eax);
  // 0x40be6f: mov dword ptr [esi + 0x12c], eax
  W32((uint32_t)(esi+0x12cu),eax);
  // 0x40be75: mov dword ptr [esi + 0x130], eax
  W32((uint32_t)(esi+0x130u),eax);
  // 0x40be7b: mov dword ptr [esi + 0x134], eax
  W32((uint32_t)(esi+0x134u),eax);
  // 0x40be81: mov dword ptr [esi + 0x140], eax
  W32((uint32_t)(esi+0x140u),eax);
  // 0x40be87: mov dword ptr [esi + 0x144], eax
  W32((uint32_t)(esi+0x144u),eax);
  // 0x40be8d: mov dword ptr [esi + 0x154], eax
  W32((uint32_t)(esi+0x154u),eax);
  // 0x40be93: mov dword ptr [esi + 0x150], eax
  W32((uint32_t)(esi+0x150u),eax);
  // 0x40be99: mov dword ptr [esi + 0x148], eax
  W32((uint32_t)(esi+0x148u),eax);
  // 0x40be9f: mov dword ptr [esi + 0x14c], eax
  W32((uint32_t)(esi+0x14cu),eax);
  // 0x40bea5: mov dword ptr [esi + 0xe8], eax
  W32((uint32_t)(esi+0xe8u),eax);
  // 0x40beab: mov dword ptr [esi + 0x100], eax
  W32((uint32_t)(esi+0x100u),eax);
  // 0x40beb1: mov dword ptr [esi + 0x104], 0xfffb6c20
  W32((uint32_t)(esi+0x104u),0xfffb6c20u);
  // 0x40bebb: mov dword ptr [esi + 0xf0], eax
  W32((uint32_t)(esi+0xf0u),eax);
  // 0x40bec1: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x40bec7: mov dword ptr [esi + 0x11c], eax
  W32((uint32_t)(esi+0x11cu),eax);
  // 0x40becd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bece: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bef0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40bef2: call dword ptr [eax + 0xbc]
  { uint32_t t=R32((uint32_t)(eax+0xbcu)); esp-=4; W32(esp,0x40bef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40bef8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40befa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bf00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bf00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bf01: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40bf03: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x40bf09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40bf09: sub eax, dword ptr [esi + 0x158]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x158u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40bf0f: mov dword ptr [esi + 0x158], eax
  W32((uint32_t)(esi+0x158u),eax);
  // 0x40bf15: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40bf17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40bf18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bf20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bf20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bf30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bf30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bf40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bf40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40bf44: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40bf48: mov dword ptr [ecx + 0x150], eax
  W32((uint32_t)(ecx+0x150u),eax);
  // 0x40bf4e: mov dword ptr [ecx + 0x154], edx
  W32((uint32_t)(ecx+0x154u),edx);
  // 0x40bf54: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040bf60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40bf60: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40bf64: mov eax, 0x68db8bad
  eax=(uint32_t)(0x68db8badu);
  // 0x40bf69: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x40bf6b: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40bf6e: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40bf70: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40bf73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40bf74: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40bf76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40bf77: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x40bf79: cmp esi, 0x3e8
  { uint32_t a=esi, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40bf7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40bf80: jg 0x40bf8a
  if (((int32_t)fa>(int32_t)fb)) goto L_0040bf8a;
  // 0x40bf82: cmp esi, 0xfffffc18
  { uint32_t a=esi, b=0xfffffc18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40bf88: jge 0x40bfad
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040bfad;
L_0040bf8a:;
  // 0x40bf8a: cmp dword ptr [ecx + 0x124], 1
  { uint32_t a=R32((uint32_t)(ecx+0x124u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40bf91: jg 0x40bf97
  if (((int32_t)fa>(int32_t)fb)) goto L_0040bf97;
  // 0x40bf93: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x40bf95: jmp 0x40bfad
  goto L_0040bfad;
L_0040bf97:;
  // 0x40bf97: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40bf99: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40bf9b: setle dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x40bf9e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40bf9f: and edx, 0x7d0
  { uint32_t r=edx&0x7d0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40bfa5: add edx, 0xfffffc18
  { uint32_t a=edx, b=0xfffffc18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40bfab: mov esi, edx
  esi=(uint32_t)(edx);
L_0040bfad:;
  // 0x40bfad: mov edi, dword ptr [ecx + 0x124]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x124u)));
  // 0x40bfb3: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40bfb6: jle 0x40bff1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040bff1;
  // 0x40bfb8: mov ebx, dword ptr [ecx + 0x128]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x128u)));
  // 0x40bfbe: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40bfc0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40bfc1: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40bfc3: adc dword ptr [ecx + 0x12c], edx
  { uint32_t a=R32((uint32_t)(ecx+0x12cu)), b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x12cu),r); }
  // 0x40bfc9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40bfcb: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40bfce: mov esi, dword ptr [ecx + 0x130]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x130u)));
  // 0x40bfd4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40bfd5: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40bfd7: mov eax, dword ptr [ecx + 0x134]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x134u)));
  // 0x40bfdd: adc eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40bfdf: mov dword ptr [ecx + 0x128], ebx
  W32((uint32_t)(ecx+0x128u),ebx);
  // 0x40bfe5: mov dword ptr [ecx + 0x130], esi
  W32((uint32_t)(ecx+0x130u),esi);
  // 0x40bfeb: mov dword ptr [ecx + 0x134], eax
  W32((uint32_t)(ecx+0x134u),eax);
L_0040bff1:;
  // 0x40bff1: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40bff4: jle 0x40c05f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c05f;
  // 0x40bff6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40bffa: mov eax, 0x68db8bad
  eax=(uint32_t)(0x68db8badu);
  // 0x40bfff: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x40c001: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40c004: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40c006: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c009: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c00b: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x40c00d: cmp esi, 0x3e8
  { uint32_t a=esi, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c013: jg 0x40c019
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c019;
  // 0x40c015: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c017: jge 0x40c01e
  if ((!((fr>>31)&1u))) goto L_0040c01e;
L_0040c019:;
  // 0x40c019: mov esi, 0x3e8
  esi=(uint32_t)(0x3e8u);
L_0040c01e:;
  // 0x40c01e: mov ebx, dword ptr [ecx + 0x140]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x140u)));
  // 0x40c024: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40c026: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c029: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c02a: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40c02c: mov dword ptr [ecx + 0x140], ebx
  W32((uint32_t)(ecx+0x140u),ebx);
  // 0x40c032: mov ebx, dword ptr [ecx + 0x144]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x144u)));
  // 0x40c038: adc ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40c03a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40c03c: mov esi, dword ptr [ecx + 0x148]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x148u)));
  // 0x40c042: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c043: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40c045: mov eax, dword ptr [ecx + 0x14c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14cu)));
  // 0x40c04b: adc eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c04d: mov dword ptr [ecx + 0x144], ebx
  W32((uint32_t)(ecx+0x144u),ebx);
  // 0x40c053: mov dword ptr [ecx + 0x148], esi
  W32((uint32_t)(ecx+0x148u),esi);
  // 0x40c059: mov dword ptr [ecx + 0x14c], eax
  W32((uint32_t)(ecx+0x14cu),eax);
L_0040c05f:;
  // 0x40c05f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40c060: mov dword ptr [ecx + 0x124], edi
  W32((uint32_t)(ecx+0x124u),edi);
  // 0x40c066: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c067: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c068: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c069: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c070: mov ecx, dword ptr [ecx + 0xf0]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xf0u)));
  // 0x40c076: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c078: jle 0x40c093
  if (((fr==0||((fr>>31)&1u)))) goto L_0040c093;
  // 0x40c07a: mov eax, 0x68db8bad
  eax=(uint32_t)(0x68db8badu);
  // 0x40c07f: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x40c081: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40c084: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40c086: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c089: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c08b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c08c: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x40c092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c092: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c093:;
  // 0x40c093: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40c095: call dword ptr [0x68a064]
  esp-=4; W32(esp,0x40c09bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_Sleep(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c09b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c0a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c0a1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40c0a3: mov ecx, dword ptr [esi + 0x154]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x154u)));
  // 0x40c0a9: mov edx, dword ptr [esi + 0x150]
  edx=(uint32_t)(R32((uint32_t)(esi+0x150u)));
  // 0x40c0af: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40c0b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40c0b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c0b3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c0b5: mov dword ptr [esi + 0xf4], 0
  W32((uint32_t)(esi+0xf4u),0x0u);
  // 0x40c0bf: mov dword ptr [esi + 0xf8], 0x4c4b40
  W32((uint32_t)(esi+0xf8u),0x4c4b40u);
  // 0x40c0c9: call dword ptr [eax + 0xb4]
  { uint32_t t=R32((uint32_t)(eax+0xb4u)); esp-=4; W32(esp,0x40c0cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c0cf: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c0d1: call 0x40c070
  esp-=4; W32(esp,0x40c0d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040c070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c0d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c0d7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c0e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c0e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c0e1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40c0e3: mov ecx, dword ptr [esi + 0x154]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x154u)));
  // 0x40c0e9: mov edx, dword ptr [esi + 0x150]
  edx=(uint32_t)(R32((uint32_t)(esi+0x150u)));
  // 0x40c0ef: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40c0f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40c0f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c0f3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c0f5: call dword ptr [eax + 0xb4]
  { uint32_t t=R32((uint32_t)(eax+0xb4u)); esp-=4; W32(esp,0x40c0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c0fb: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x40c101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c101: mov dword ptr [esi + 0xfc], eax
  W32((uint32_t)(esi+0xfcu),eax);
  // 0x40c107: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c108: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c110: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c111: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40c113: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x40c119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c119: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40c11b: sub ecx, dword ptr [esi + 0xfc]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0xfcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c121: mov eax, dword ptr [esi + 0xf4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xf4u)));
  // 0x40c127: imul ecx, ecx, 0x2710
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2710u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x40c12d: lea edx, [eax + eax]
  edx=(uint32_t)((uint32_t)(eax+eax));
  // 0x40c130: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c132: jl 0x40c140
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c140;
  // 0x40c134: mov edx, dword ptr [esi + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xf8u)));
  // 0x40c13a: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40c13c: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c13e: jge 0x40c154
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c154;
L_0040c140:;
  // 0x40c140: lea edx, [ecx + eax*2]
  edx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x40c143: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c145: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c146: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c149: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c14b: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c14e: mov dword ptr [esi + 0xf4], eax
  W32((uint32_t)(esi+0xf4u),eax);
L_0040c154:;
  // 0x40c154: mov dword ptr [esi + 0xf8], ecx
  W32((uint32_t)(esi+0xf8u),ecx);
  // 0x40c15a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c15c: call 0x40c070
  esp-=4; W32(esp,0x40c161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040c070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c161: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c162: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c170: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40c174: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40c178: mov dword ptr [eax - 0x38], ecx
  W32((uint32_t)(eax+0xffffffc8u),ecx);
  // 0x40c17b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c17d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c180: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c184: cmp eax, 0x3e8
  { uint32_t a=eax, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c189: jl 0x40c19b
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c19b;
  // 0x40c18b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40c18f: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x40c196: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c198: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c19b:;
  // 0x40c19b: lea ecx, [eax + 0xa7]
  ecx=(uint32_t)((uint32_t)(eax+0xa7u));
  // 0x40c1a1: mov eax, 0x172dd680
  eax=(uint32_t)(0x172dd680u);
  // 0x40c1a6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c1a7: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40c1a7u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x40c1a9: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40c1ad: sub eax, 0x50910
  { uint32_t a=eax, b=0x50910u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c1b2: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x40c1b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c1b7: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c1c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c1c0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c1c3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40c1c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c1c8: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40c1ca: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40c1ce: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40c1d2: mov eax, dword ptr [ebx + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10cu)));
  // 0x40c1d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c1da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c1db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c1dc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x40c1e0: jge 0x40c1ec
  if ((!((fr>>31)&1u))) goto L_0040c1ec;
  // 0x40c1e2: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x40c1ea: jmp 0x40c1ff
  goto L_0040c1ff;
L_0040c1ec:;
  // 0x40c1ec: mov edx, dword ptr [ebx + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xf4u)));
  // 0x40c1f2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40c1f4: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40c1f6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c1f8: setle cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x40c1fb: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
L_0040c1ff:;
  // 0x40c1ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c201: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40c205: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40c209: mov dword ptr [esp + 0x10], 0x3e8
  W32((uint32_t)(esp+0x10u),0x3e8u);
  // 0x40c211: jl 0x40c29f
  if ((((fr>>31)&1u))) goto L_0040c29f;
  // 0x40c217: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c219: jl 0x40c24c
  if ((((fr>>31)&1u))) goto L_0040c24c;
  // 0x40c21b: jg 0x40c221
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c221;
  // 0x40c21d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c21f: jbe 0x40c24c
  if ((fr==0)) goto L_0040c24c;
L_0040c221:;
  // 0x40c221: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40c223: push 0x2710
  { uint32_t v=0x2710u; esp-=4; W32(esp,v); }
  // 0x40c228: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c229: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c22a: call 0x662d00
  esp-=4; W32(esp,0x40c22fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c22f: mov ecx, 0x3e8
  ecx=(uint32_t)(0x3e8u);
  // 0x40c234: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c236: cmp ecx, 0x1f4
  { uint32_t a=ecx, b=0x1f4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c23c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x40c240: jge 0x40c29f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c29f;
  // 0x40c242: mov dword ptr [esp + 0x10], 0x1f4
  W32((uint32_t)(esp+0x10u),0x1f4u);
  // 0x40c24a: jmp 0x40c29f
  goto L_0040c29f;
L_0040c24c:;
  // 0x40c24c: mov ecx, dword ptr [ebx + 0x108]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x108u)));
  // 0x40c252: cmp ecx, 0x4e20
  { uint32_t a=ecx, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c258: jle 0x40c29f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c29f;
  // 0x40c25a: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c25d: jg 0x40c29f
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c29f;
  // 0x40c25f: jl 0x40c269
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c269;
  // 0x40c261: cmp edi, 0xffffb1e0
  { uint32_t a=edi, b=0xffffb1e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c267: jae 0x40c29f
  if ((fa>=fb)) goto L_0040c29f;
L_0040c269:;
  // 0x40c269: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c26b: jge 0x40c297
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c297;
  // 0x40c26d: lea edx, [eax + 0x4e20]
  edx=(uint32_t)((uint32_t)(eax+0x4e20u));
  // 0x40c273: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c275: jle 0x40c297
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c297;
  // 0x40c277: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x40c279: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c27b: add edx, 0x4e20
  { uint32_t a=edx, b=0x4e20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c281: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x40c283: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c284: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40c284u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x40c286: imul eax, eax, 0x3e8
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x3e8u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c28c: cmp eax, 0x7d0
  { uint32_t a=eax, b=0x7d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c291: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x40c295: jle 0x40c29f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c29f;
L_0040c297:;
  // 0x40c297: mov dword ptr [esp + 0x10], 0x7d0
  W32((uint32_t)(esp+0x10u),0x7d0u);
L_0040c29f:;
  // 0x40c29f: mov eax, dword ptr [ebx + 0xf4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xf4u)));
  // 0x40c2a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c2a6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c2a8: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c2aa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c2ab: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c2ad: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40c2b1: mov eax, dword ptr [ebx + 0xac]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x40c2b7: adc edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c2b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c2bb: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x40c2bf: jne 0x40c2ec
  if ((fr!=0)) goto L_0040c2ec;
  // 0x40c2c1: mov eax, dword ptr [ebx + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x78u)));
  // 0x40c2c4: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x40c2c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c2c9: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x40c2d1: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40c2d4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40c2d6: push 0x68c284
  { uint32_t v=0x68c284u; esp-=4; W32(esp,v); }
  // 0x40c2db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c2dc: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x40c2deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c2de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c2e0: jl 0x40c2ec
  if ((((fr>>31)&1u))) goto L_0040c2ec;
  // 0x40c2e2: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x40c2e6: mov dword ptr [ebx + 0xac], eax
  W32((uint32_t)(ebx+0xacu),eax);
L_0040c2ec:;
  // 0x40c2ec: mov eax, dword ptr [ebx + 0xac]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xacu)));
  // 0x40c2f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c2f4: je 0x40c319
  if ((fr==0)) goto L_0040c319;
  // 0x40c2f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40c2f8: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c2fb: mov edi, esp
  edi=(uint32_t)(esp);
  // 0x40c2fd: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40c300: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c301: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x40c306: lea esi, [esp + 0x28]
  esi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x40c30a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c30b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x40c30d: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x40c310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c310: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c311: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c312: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c313: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c316: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c319:;
  // 0x40c319: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c31a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c31b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40c320: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c321: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c324: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c330: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c333: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c334: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40c338: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40c339: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c33a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c33b: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c33f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40c342: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c344: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40c346: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c348: jl 0x40c375
  if ((((fr>>31)&1u))) goto L_0040c375;
  // 0x40c34a: jg 0x40c354
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c354;
  // 0x40c34c: cmp ecx, 0x13880
  { uint32_t a=ecx, b=0x13880u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c352: jb 0x40c375
  if ((fa<fb)) goto L_0040c375;
L_0040c354:;
  // 0x40c354: sub ecx, 0x13880
  { uint32_t a=ecx, b=0x13880u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c35a: sbb eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c35d: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x40c35f: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x40c362: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40c364: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x40c367: add ecx, 0xfffec780
  { uint32_t a=ecx, b=0xfffec780u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c36d: adc eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c370: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x40c372: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
L_0040c375:;
  // 0x40c375: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c377: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x40c37d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40c380: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x40c383: mov dword ptr [esi + 0x11c], ecx
  W32((uint32_t)(esi+0x11cu),ecx);
  // 0x40c389: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40c38b: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x40c38f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40c390: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c391: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x40c394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c394: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x40c397: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40c39b: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x40c39e: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40c3a2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c3a4: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c3a6: sbb ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x40c3a8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x40c3aa: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c3ac: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40c3ae: sbb eax, dword ptr [edi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c3b1: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x40c3b5: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c3b8: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x40c3bc: jg 0x40c3d2
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c3d2;
  // 0x40c3be: jl 0x40c3c8
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c3c8;
  // 0x40c3c0: cmp ecx, 0xe2329b00
  { uint32_t a=ecx, b=0xe2329b00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c3c6: jae 0x40c3d2
  if ((fa>=fb)) goto L_0040c3d2;
L_0040c3c8:;
  // 0x40c3c8: mov dword ptr [esp + 0x38], 0xe2329b00
  W32((uint32_t)(esp+0x38u),0xe2329b00u);
  // 0x40c3d0: jmp 0x40c3ee
  goto L_0040c3ee;
L_0040c3d2:;
  // 0x40c3d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c3d4: jl 0x40c3ea
  if ((((fr>>31)&1u))) goto L_0040c3ea;
  // 0x40c3d6: jg 0x40c3e0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c3e0;
  // 0x40c3d8: cmp ecx, 0x1dcd6500
  { uint32_t a=ecx, b=0x1dcd6500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c3de: jbe 0x40c3ea
  if ((fa<=fb)) goto L_0040c3ea;
L_0040c3e0:;
  // 0x40c3e0: mov dword ptr [esp + 0x38], 0x1dcd6500
  W32((uint32_t)(esp+0x38u),0x1dcd6500u);
  // 0x40c3e8: jmp 0x40c3ee
  goto L_0040c3ee;
L_0040c3ea:;
  // 0x40c3ea: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_0040c3ee:;
  // 0x40c3ee: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40c3f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40c3f1: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x40c3f5: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40c3f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c3fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c3fb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c3fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c3fd: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40c401: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c403: call dword ptr [eax + 0xc0]
  { uint32_t t=R32((uint32_t)(eax+0xc0u)); esp-=4; W32(esp,0x40c409u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c409: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40c40b: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40c40d: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c40f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40c410: mov dword ptr [esi + 0xec], ecx
  W32((uint32_t)(esi+0xecu),ecx);
  // 0x40c416: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40c418: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c41a: mov ebx, dword ptr [esi + 0x110]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x110u)));
  // 0x40c420: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c422: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x40c426: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c42a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x40c42c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c42d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c430: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c432: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c435: lea edx, [ebx + eax]
  edx=(uint32_t)((uint32_t)(ebx+eax));
  // 0x40c438: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c43a: jg 0x40c446
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c446;
  // 0x40c43c: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40c43e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40c440: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c442: jge 0x40c456
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c456;
  // 0x40c444: jmp 0x40c44a
  goto L_0040c44a;
L_0040c446:;
  // 0x40c446: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
L_0040c44a:;
  // 0x40c44a: mov dword ptr [esi + 0x10c], eax
  W32((uint32_t)(esi+0x10cu),eax);
  // 0x40c450: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
L_0040c456:;
  // 0x40c456: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x40c458: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c45a: je 0x40c46a
  if ((fa==fb)) goto L_0040c46a;
  // 0x40c45c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x40c460: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40c462: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c463: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x40c466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40c466: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c468: je 0x40c477
  if ((fr==0)) goto L_0040c477;
L_0040c46a:;
  // 0x40c46a: cmp dword ptr [esi + 0xe8], -1
  { uint32_t a=R32((uint32_t)(esi+0xe8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c471: je 0x40c477
  if ((fa==fb)) goto L_0040c477;
  // 0x40c473: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c475: jmp 0x40c47c
  goto L_0040c47c;
L_0040c477:;
  // 0x40c477: mov eax, 1
  eax=(uint32_t)(0x1u);
L_0040c47c:;
  // 0x40c47c: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40c480: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c482: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40c486: jle 0x40c490
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c490;
  // 0x40c488: mov dword ptr [esi + 0x100], ebp
  W32((uint32_t)(esi+0x100u),ebp);
  // 0x40c48e: jmp 0x40c4b9
  goto L_0040c4b9;
L_0040c490:;
  // 0x40c490: mov ebx, dword ptr [esi + 0x100]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x100u)));
  // 0x40c496: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c498: jge 0x40c4b3
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c4b3;
  // 0x40c49a: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c49c: jne 0x40c4b3
  if ((fa!=fb)) goto L_0040c4b3;
  // 0x40c49e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x40c4a0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c4a1: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c4a4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c4a6: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c4a9: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40c4ab: mov dword ptr [esi + 0x100], ebx
  W32((uint32_t)(esi+0x100u),ebx);
  // 0x40c4b1: jmp 0x40c4b9
  goto L_0040c4b9;
L_0040c4b3:;
  // 0x40c4b3: mov dword ptr [esi + 0x100], ecx
  W32((uint32_t)(esi+0x100u),ecx);
L_0040c4b9:;
  // 0x40c4b9: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c4bb: jge 0x40c4c1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c4c1;
  // 0x40c4bd: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40c4bf: jmp 0x40c4c3
  goto L_0040c4c3;
L_0040c4c1:;
  // 0x40c4c1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040c4c3:;
  // 0x40c4c3: mov eax, dword ptr [esi + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esi+0x108u)));
  // 0x40c4c9: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x40c4cc: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x40c4d0: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c4d2: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40c4d6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c4d7: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c4da: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c4dc: mov edx, dword ptr [esi + 0x13c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x13cu)));
  // 0x40c4e2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x40c4e4: mov eax, dword ptr [esi + 0x138]
  eax=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x40c4ea: sar ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x40c4ed: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c4ef: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40c4f3: sbb eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c4f5: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c4f7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x40c4f9: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x40c4fd: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x40c501: jl 0x40c51a
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c51a;
  // 0x40c503: jg 0x40c50d
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c50d;
  // 0x40c505: cmp edx, 0x989680
  { uint32_t a=edx, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c50b: jbe 0x40c51a
  if ((fa<=fb)) goto L_0040c51a;
L_0040c50d:;
  // 0x40c50d: mov edx, 0x989680
  edx=(uint32_t)(0x989680u);
  // 0x40c512: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x40c516: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
L_0040c51a:;
  // 0x40c51a: mov ebp, dword ptr [esi + 0x10c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x40c520: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x40c524: mov edx, dword ptr [esi + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xf4u)));
  // 0x40c52a: lea edx, [edx + edx*2]
  edx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x40c52d: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c52f: jle 0x40c5ab
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c5ab;
  // 0x40c531: mov edx, dword ptr [esi + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esi+0xecu)));
  // 0x40c537: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40c539: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c53b: je 0x40c54f
  if ((fr==0)) goto L_0040c54f;
  // 0x40c53d: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c541: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40c545: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40c548: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c54a: setle bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa<=(int32_t)fb)?1u:0u))&0xffu);
  // 0x40c54d: jmp 0x40c562
  goto L_0040c562;
L_0040c54f:;
  // 0x40c54f: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40c553: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c557: add edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40c559: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c55b: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40c55f: setl bl
  ebx=(ebx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
L_0040c562:;
  // 0x40c562: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x40c564: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c566: jne 0x40c5a5
  if ((fr!=0)) goto L_0040c5a5;
  // 0x40c568: cmp dword ptr [esi + 0x108], 0x13880
  { uint32_t a=R32((uint32_t)(esi+0x108u)), b=0x13880u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c572: jg 0x40c5a5
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c5a5;
  // 0x40c574: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c576: jg 0x40c5a5
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c5a5;
  // 0x40c578: jl 0x40c582
  if ((((fr>>31)&1u))) goto L_0040c582;
  // 0x40c57a: cmp ecx, 0x989680
  { uint32_t a=ecx, b=0x989680u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c580: ja 0x40c5a5
  if ((fa>fb)) goto L_0040c5a5;
L_0040c582:;
  // 0x40c582: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c586: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c587: mov dword ptr [esi + 0x108], eax
  W32((uint32_t)(esi+0x108u),eax);
  // 0x40c58d: mov dword ptr [esi + 0xe8], 0xffffffff
  W32((uint32_t)(esi+0xe8u),0xffffffffu);
  // 0x40c597: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c598: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40c599: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x40c59e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c59f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c5a2: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c5a5:;
  // 0x40c5a5: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c5a9: jmp 0x40c5af
  goto L_0040c5af;
L_0040c5ab:;
  // 0x40c5ab: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
L_0040c5af:;
  // 0x40c5af: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40c5b3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40c5b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c5b7: jne 0x40c5df
  if ((fr!=0)) goto L_0040c5df;
  // 0x40c5b9: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c5bd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c5be: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c5c1: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c5c3: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c5c7: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c5ca: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c5cc: cmp dword ptr [esi + 0x10c], eax
  { uint32_t a=R32((uint32_t)(esi+0x10cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c5d2: jle 0x40c5e4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c5e4;
  // 0x40c5d4: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c5d8: imul edx, edx, -0xa
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0xfffffff6u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x40c5db: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c5dd: jle 0x40c5e4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c5e4;
L_0040c5df:;
  // 0x40c5df: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_0040c5e4:;
  // 0x40c5e4: cmp ebp, 0xff76abc0
  { uint32_t a=ebp, b=0xff76abc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c5ea: jl 0x40c662
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c662;
  // 0x40c5ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c5ee: je 0x40c662
  if ((fr==0)) goto L_0040c662;
  // 0x40c5f0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40c5f4: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40c5f8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c5f9: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c5fc: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c5fe: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c601: mov dword ptr [esi + 0x108], eax
  W32((uint32_t)(esi+0x108u),eax);
  // 0x40c607: mov eax, dword ptr [esi + 0x10c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10cu)));
  // 0x40c60d: lea edx, [ecx + eax*2]
  edx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x40c610: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c612: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c613: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c616: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c618: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40c619: sar eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40c61c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40c61d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c61f: mov dword ptr [esi + 0xe8], 0
  W32((uint32_t)(esi+0xe8u),0x0u);
  // 0x40c629: mov dword ptr [esi + 0x10c], eax
  W32((uint32_t)(esi+0x10cu),eax);
  // 0x40c62f: call 0x40bf40
  esp-=4; W32(esp,0x40c634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c634: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40c638: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40c63c: mov dword ptr [esi + 0x138], eax
  W32((uint32_t)(esi+0x138u),eax);
  // 0x40c642: cmp dword ptr [esi + 0x100], ebp
  { uint32_t a=R32((uint32_t)(esi+0x100u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c648: mov dword ptr [esi + 0x13c], ecx
  W32((uint32_t)(esi+0x13cu),ecx);
  // 0x40c64e: jle 0x40c656
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c656;
  // 0x40c650: mov dword ptr [esi + 0x100], ebp
  W32((uint32_t)(esi+0x100u),ebp);
L_0040c656:;
  // 0x40c656: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c657: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c658: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40c659: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c65b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c65c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c65f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c662:;
  // 0x40c662: mov edx, dword ptr [esi + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xe8u)));
  // 0x40c668: mov eax, dword ptr [esi + 0x100]
  eax=(uint32_t)(R32((uint32_t)(esi+0x100u)));
  // 0x40c66e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c66f: mov dword ptr [esi + 0xe8], edx
  W32((uint32_t)(esi+0xe8u),edx);
  // 0x40c675: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c679: mov dword ptr [esi + 0x10c], edx
  W32((uint32_t)(esi+0x10cu),edx);
  // 0x40c67f: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c681: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c683: jge 0x40c687
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040c687;
  // 0x40c685: mov eax, edx
  eax=(uint32_t)(edx);
L_0040c687:;
  // 0x40c687: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c689: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c68a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c68c: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x40c68e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40c691: adc ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c693: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x40c695: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c697: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40c699: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c69b: setg al
  eax=(eax&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x40c69e: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x40c6a1: mov dword ptr [esi + 0x108], ebx
  W32((uint32_t)(esi+0x108u),ebx);
  // 0x40c6a7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c6aa: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x40c6ae: jne 0x40c70e
  if ((fa!=fb)) goto L_0040c70e;
  // 0x40c6b0: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c6b2: mov eax, dword ptr [esi + 0x138]
  eax=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x40c6b8: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40c6bb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40c6bd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c6bf: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40c6c1: sbb eax, dword ptr [esi + 0x13c]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x13cu)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c6c7: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c6ca: jg 0x40c6e0
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c6e0;
  // 0x40c6cc: jl 0x40c6d6
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c6d6;
  // 0x40c6ce: cmp ecx, 0xe2329b00
  { uint32_t a=ecx, b=0xe2329b00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c6d4: jae 0x40c6e0
  if ((fa>=fb)) goto L_0040c6e0;
L_0040c6d6:;
  // 0x40c6d6: mov dword ptr [esp + 0x30], 0xe2329b00
  W32((uint32_t)(esp+0x30u),0xe2329b00u);
  // 0x40c6de: jmp 0x40c6fc
  goto L_0040c6fc;
L_0040c6e0:;
  // 0x40c6e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c6e2: jl 0x40c6f8
  if ((((fr>>31)&1u))) goto L_0040c6f8;
  // 0x40c6e4: jg 0x40c6ee
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c6ee;
  // 0x40c6e6: cmp ecx, 0x1dcd6500
  { uint32_t a=ecx, b=0x1dcd6500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c6ec: jbe 0x40c6f8
  if ((fa<=fb)) goto L_0040c6f8;
L_0040c6ee:;
  // 0x40c6ee: mov dword ptr [esp + 0x30], 0x1dcd6500
  W32((uint32_t)(esp+0x30u),0x1dcd6500u);
  // 0x40c6f6: jmp 0x40c6fc
  goto L_0040c6fc;
L_0040c6f8:;
  // 0x40c6f8: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_0040c6fc:;
  // 0x40c6fc: mov dword ptr [esi + 0x13c], ebp
  W32((uint32_t)(esi+0x13cu),ebp);
  // 0x40c702: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40c706: mov dword ptr [esi + 0x138], ebx
  W32((uint32_t)(esi+0x138u),ebx);
  // 0x40c70c: jmp 0x40c722
  goto L_0040c722;
L_0040c70e:;
  // 0x40c70e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40c712: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40c716: mov dword ptr [esi + 0x138], eax
  W32((uint32_t)(esi+0x138u),eax);
  // 0x40c71c: mov dword ptr [esi + 0x13c], ecx
  W32((uint32_t)(esi+0x13cu),ecx);
L_0040c722:;
  // 0x40c722: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c724: jle 0x40c764
  if (((fr==0||((fr>>31)&1u)))) goto L_0040c764;
  // 0x40c726: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40c728: mov ebx, dword ptr [esi + 0x118]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x118u)));
  // 0x40c72e: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40c731: mov edx, dword ptr [esi + 0x11c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x11cu)));
  // 0x40c737: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c739: sbb edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40c73b: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c73e: jg 0x40c750
  if (((int32_t)fa>(int32_t)fb)) goto L_0040c750;
  // 0x40c740: jl 0x40c749
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c749;
  // 0x40c742: cmp eax, 0xe2329b00
  { uint32_t a=eax, b=0xe2329b00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c747: jae 0x40c750
  if ((fa>=fb)) goto L_0040c750;
L_0040c749:;
  // 0x40c749: mov eax, 0xe2329b00
  eax=(uint32_t)(0xe2329b00u);
  // 0x40c74e: jmp 0x40c766
  goto L_0040c766;
L_0040c750:;
  // 0x40c750: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c752: jl 0x40c766
  if ((((fr>>31)&1u))) goto L_0040c766;
  // 0x40c754: jg 0x40c75d
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c75d;
  // 0x40c756: cmp eax, 0x1dcd6500
  { uint32_t a=eax, b=0x1dcd6500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c75b: jbe 0x40c766
  if ((fa<=fb)) goto L_0040c766;
L_0040c75d:;
  // 0x40c75d: mov eax, 0x1dcd6500
  eax=(uint32_t)(0x1dcd6500u);
  // 0x40c762: jmp 0x40c766
  goto L_0040c766;
L_0040c764:;
  // 0x40c764: mov eax, ebp
  eax=(uint32_t)(ebp);
L_0040c766:;
  // 0x40c766: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x40c76a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c76b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c76c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40c76e: call 0x40bf40
  esp-=4; W32(esp,0x40c773u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bf40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c773: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40c777: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c778: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c779: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40c77a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c77b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40c77e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c800: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40c804: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c805: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c806: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40c808: call 0x40b600
  esp-=4; W32(esp,0x40c80du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c80d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c80f: jne 0x40c81d
  if ((fr!=0)) goto L_0040c81d;
  // 0x40c811: inc dword ptr [esi + 0x120]
  { uint32_t r=(R32((uint32_t)(esi+0x120u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x120u),r); }
  // 0x40c817: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c819: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c81a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c81d:;
  // 0x40c81d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40c822: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c823: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c830: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c831: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40c835: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c837: jne 0x40c842
  if ((fr!=0)) goto L_0040c842;
  // 0x40c839: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40c83e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c83f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c842:;
  // 0x40c842: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c843: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c844: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c848: lea esi, [edi - 0x64]
  esi=(uint32_t)((uint32_t)(edi+0xffffff9cu));
  // 0x40c84b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c84c: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40c852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c852: mov eax, dword ptr [edi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x40c855: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c856: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x40c858: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c85eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c85e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c85f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c860: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c862: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c863: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c871: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40c875: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c877: jne 0x40c882
  if ((fr!=0)) goto L_0040c882;
  // 0x40c879: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40c87e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c87f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c882:;
  // 0x40c882: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c883: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c884: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c888: lea esi, [edi - 0x64]
  esi=(uint32_t)((uint32_t)(edi+0xffffff9cu));
  // 0x40c88b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c88c: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40c892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c892: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x40c895: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c896: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x40c898: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c89eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c89e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c89f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c8a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c8a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c8a3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c8b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c8b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c8b1: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40c8b5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c8b7: jne 0x40c8c2
  if ((fr!=0)) goto L_0040c8c2;
  // 0x40c8b9: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40c8be: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c8bf: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c8c2:;
  // 0x40c8c2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c8c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c8c4: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c8c8: lea ebx, [esi - 0x64]
  ebx=(uint32_t)((uint32_t)(esi+0xffffff9cu));
  // 0x40c8cb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c8cc: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40c8d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c8d2: mov eax, dword ptr [esi - 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffff84u)));
  // 0x40c8d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c8d7: je 0x40c8e4
  if ((fr==0)) goto L_0040c8e4;
  // 0x40c8d9: call dword ptr [0x68a39c]
  esp-=4; W32(esp,0x40c8dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeGetTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c8df: sub eax, dword ptr [esi + 0x78]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x78u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c8e2: jmp 0x40c8e7
  goto L_0040c8e7;
L_0040c8e4:;
  // 0x40c8e4: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
L_0040c8e7:;
  // 0x40c8e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c8e9: jg 0x40c900
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040c900;
  // 0x40c8eb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c8ec: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40c8f2: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c8f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c8f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c8f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c8fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c8fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c8fd: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c900:;
  // 0x40c900: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c901: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x40c904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c905: push 0x186a0
  { uint32_t v=0x186a0u; esp-=4; W32(esp,v); }
  // 0x40c90a: call dword ptr [0x68a160]
  esp-=4; W32(esp,0x40c910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MulDiv(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c911: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x40c913: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c919: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c91a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c91b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c91d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c91e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c930: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40c931: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40c935: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c937: jne 0x40c942
  if ((fr!=0)) goto L_0040c942;
  // 0x40c939: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40c93e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c93f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c942:;
  // 0x40c942: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c943: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c944: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40c948: lea ebx, [esi - 0x64]
  ebx=(uint32_t)((uint32_t)(esi+0xffffff9cu));
  // 0x40c94b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c94c: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40c952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c952: mov eax, dword ptr [esi - 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffff38u)));
  // 0x40c958: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c95a: jne 0x40c971
  if ((fr!=0)) goto L_0040c971;
L_0040c95c:;
  // 0x40c95c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c95d: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40c963: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c969: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c96a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c96b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c96d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c96e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c971:;
  // 0x40c971: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x40c974: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c977: jle 0x40c95c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c95c;
  // 0x40c979: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x40c97c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c97d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c97e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40c97f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c980: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x40c983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40c984: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40c985: call 0x662d00
  esp-=4; W32(esp,0x40c98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c98a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40c98b: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x40c98d: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40c993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40c993: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c994: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40c995: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c997: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40c998: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040c9a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40c9a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40c9a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40c9a5: cmp esi, 0x40000000
  { uint32_t a=esi, b=0x40000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c9ab: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x40c9b0: jle 0x40c9b9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c9b9;
  // 0x40c9b2: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x40c9b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c9b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c9b9:;
  // 0x40c9b9: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c9bc: jle 0x40c9cb
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040c9cb;
  // 0x40c9be: mov edi, edi
  edi=(uint32_t)(edi);
L_0040c9c0:;
  // 0x40c9c0: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c9c2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x40c9c4: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c9c7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40c9c9: jl 0x40c9c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0040c9c0;
L_0040c9cb:;
  // 0x40c9cb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c9cd: jne 0x40c9d3
  if ((fr!=0)) goto L_0040c9d3;
  // 0x40c9cf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40c9d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40c9d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040c9d3:;
  // 0x40c9d3: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x40c9d5: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c9d8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c9da: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c9dc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c9dd: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40c9ddu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x40c9df: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40c9e1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c9e3: jl 0x40c9ff
  if ((((fr>>31)&1u))) goto L_0040c9ff;
  // 0x40c9e5: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c9e8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c9ea: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c9ec: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c9ed: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40c9edu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x40c9ef: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40c9f1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40c9f3: jl 0x40c9ff
  if ((((fr>>31)&1u))) goto L_0040c9ff;
  // 0x40c9f5: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x40c9f8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40c9fa: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40c9fb: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40c9fd: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40c9fdu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
L_0040c9ff:;
  // 0x40c9ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ca00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ca10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ca10: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40ca16: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ca18: push 0x688ac8
  { uint32_t v=0x688ac8u; esp-=4; W32(esp,v); }
  // 0x40ca1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca1e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40ca25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40ca26: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40ca27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ca28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ca29: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40ca2d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ca2f: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ca31: jne 0x40ca3a
  if ((fr!=0)) goto L_0040ca3a;
  // 0x40ca33: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40ca38: jmp 0x40caaf
  goto L_0040caaf;
L_0040ca3a:;
  // 0x40ca3a: lea ebx, [esi + 0x7c]
  ebx=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40ca3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40ca3e: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x40ca42: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40ca48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ca48: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x40ca4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ca4d: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x40ca55: jne 0x40ca5f
  if ((fr!=0)) goto L_0040ca5f;
L_0040ca57:;
  // 0x40ca57: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40ca5d: jmp 0x40caa6
  goto L_0040caa6;
L_0040ca5f:;
  // 0x40ca5f: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40ca63: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40ca66: jle 0x40ca57
  if (((int32_t)fa<=(int32_t)fb)) goto L_0040ca57;
  // 0x40ca68: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x40ca6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40ca6e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40ca70: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40ca72: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40ca73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ca74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca75: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40ca79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ca7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ca7d: call 0x40e130
  esp-=4; W32(esp,0x40ca82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040e130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ca82: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40ca86: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40ca8a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40ca8c: sbb ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x40ca8e: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x40ca91: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40ca92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ca93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40ca95: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ca96: call 0x662d00
  esp-=4; W32(esp,0x40ca9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ca9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ca9c: call 0x40c9a0
  esp-=4; W32(esp,0x40caa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40caa1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40caa4: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_0040caa6:;
  // 0x40caa6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40caa7: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40caadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40caad: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040caaf:;
  // 0x40caaf: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40cab3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cab4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cab5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40cab6: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40cabd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40cabe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cac1: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cad0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40cad4: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x40cad7: mov edx, dword ptr [eax + 0x48]
  edx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x40cada: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cadb: mov ecx, dword ptr [eax + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x40cade: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cadf: mov edx, dword ptr [eax + 0x50]
  edx=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x40cae2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cae3: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cae7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cae8: mov edx, dword ptr [eax + 0x44]
  edx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x40caeb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40caec: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40caed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40caee: lea ecx, [eax - 0xe0]
  ecx=(uint32_t)((uint32_t)(eax+0xffffff20u));
  // 0x40caf4: call 0x40ca10
  esp-=4; W32(esp,0x40caf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40caf9: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cb00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cb00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40cb04: mov ecx, dword ptr [eax + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6cu)));
  // 0x40cb07: mov edx, dword ptr [eax + 0x68]
  edx=(uint32_t)(R32((uint32_t)(eax+0x68u)));
  // 0x40cb0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb0b: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x40cb0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cb0f: mov edx, dword ptr [eax + 0x60]
  edx=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x40cb12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb13: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cb17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cb18: mov edx, dword ptr [eax + 0x44]
  edx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x40cb1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb1c: sub edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40cb1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cb20: lea ecx, [eax - 0xe0]
  ecx=(uint32_t)((uint32_t)(eax+0xffffff20u));
  // 0x40cb26: call 0x40ca10
  esp-=4; W32(esp,0x40cb2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ca10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cb2b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cb30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cb30: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40cb34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cb35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cb36: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40cb3b: mov edi, 0x68d3d4
  edi=(uint32_t)(0x68d3d4u);
  // 0x40cb40: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40cb42: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40cb44: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40cb46: jne 0x40cb65
  if (!zf) goto L_0040cb65;
  // 0x40cb48: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40cb4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40cb4e: je 0x40cb94
  if ((fr==0)) goto L_0040cb94;
  // 0x40cb50: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cb54: add eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40cb59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cb5b: call 0x40a9f0
  esp-=4; W32(esp,0x40cb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cb60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cb61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cb62: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cb65:;
  // 0x40cb65: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40cb6a: mov edi, 0x68c284
  edi=(uint32_t)(0x68c284u);
  // 0x40cb6f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40cb71: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40cb73: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40cb75: jne 0x40cba6
  if (!zf) goto L_0040cba6;
  // 0x40cb77: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40cb7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40cb7d: je 0x40cb94
  if ((fr==0)) goto L_0040cb94;
  // 0x40cb7f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cb83: add eax, 0xe4
  { uint32_t a=eax, b=0xe4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40cb88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cb8a: call 0x40a9f0
  esp-=4; W32(esp,0x40cb8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cb8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cb90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cb91: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cb94:;
  // 0x40cb94: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cb98: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40cb9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cb9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cb9c: call 0x40a9f0
  esp-=4; W32(esp,0x40cba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cba1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cba2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cba3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cba6:;
  // 0x40cba6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cba7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cba8: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x40cbac: jmp 0x40b360
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b360(c); return;
}

void F_0040cbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cbc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cbc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40cbc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cbc6: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40cbca: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40cbcc: jne 0x40cbff
  if ((fr!=0)) goto L_0040cbff;
  // 0x40cbce: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x40cbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40cbd3: je 0x40cbff
  if ((fr==0)) goto L_0040cbff;
  // 0x40cbd5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40cbd7: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x40cbdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cbdc: push 0x68c374
  { uint32_t v=0x68c374u; esp-=4; W32(esp,v); }
  // 0x40cbe1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cbe2: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x40cbe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cbe4: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40cbe8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40cbea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cbeb: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x40cbed: lea ecx, [esi - 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x40cbf0: call 0x405f90
  esp-=4; W32(esp,0x40cbf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cbf5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40cbf9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40cbfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cbfc: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40cbffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040cbff:;
  // 0x40cbff: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cc03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cc04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cc05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cc06: call 0x405eb0
  esp-=4; W32(esp,0x40cc0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cc0b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cc0c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cc0d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cc10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc10: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc15: jmp 0x40bde0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bde0(c); return;
}

void F_0040cc20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc20: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc25: jmp 0x40bdf0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bdf0(c); return;
}

void F_0040cc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc30: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc35: jmp 0x40be00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040be00(c); return;
}

void F_0040cc40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc40: sub dword ptr [esp + 4], 0x8c
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc48: jmp 0x40bde0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bde0(c); return;
}

void F_0040cc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc50: sub dword ptr [esp + 4], 0x8c
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc58: jmp 0x40bdf0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040bdf0(c); return;
}

void F_0040cc60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc60: sub dword ptr [esp + 4], 0x8c
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x40cc68: jmp 0x40be00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040be00(c); return;
}

void F_0040cc70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cc70: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40cc72: push 0x688afe
  { uint32_t v=0x688afeu; esp-=4; W32(esp,v); }
  // 0x40cc77: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40cc7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cc7e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40cc85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cc86: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cc8a: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40cc8e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40cc8f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40cc90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cc91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cc92: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40cc94: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40cc98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cc99: lea ebp, [esi + 0x7c]
  ebp=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40cc9c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40cc9d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cc9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cc9f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40cca1: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x40cca5: call 0x40a730
  esp-=4; W32(esp,0x40ccaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ccaa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40ccac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ccad: lea ecx, [esi + 0x54]
  ecx=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x40ccb0: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x40ccb4: mov dword ptr [esi], 0x68e290
  W32((uint32_t)(esi),0x68e290u);
  // 0x40ccba: mov dword ptr [esi + 0xc], 0x68e250
  W32((uint32_t)(esi+0xcu),0x68e250u);
  // 0x40ccc1: mov dword ptr [esi + 0x10], 0x68e23c
  W32((uint32_t)(esi+0x10u),0x68e23cu);
  // 0x40ccc8: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x40cccb: call 0x40dd60
  esp-=4; W32(esp,0x40ccd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ccd0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40ccd2: lea ecx, [esi + 0x58]
  ecx=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x40ccd5: mov byte ptr [esp + 0x20], 1
  W8((uint32_t)(esp+0x20u),0x1u);
  // 0x40ccda: call 0x40dd60
  esp-=4; W32(esp,0x40ccdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ccdf: lea ebx, [esi + 0x5c]
  ebx=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x40cce2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40cce4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40cce6: mov byte ptr [esp + 0x20], 2
  W8((uint32_t)(esp+0x20u),0x2u);
  // 0x40cceb: call 0x40dd60
  esp-=4; W32(esp,0x40ccf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ccf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40ccf1: mov ebp, dword ptr [0x68a108]
  ebp=(uint32_t)(R32((uint32_t)(0x68a108u)));
  // 0x40ccf7: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x40ccfa: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x40ccfd: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
  // 0x40cd00: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x40cd03: mov dword ptr [esi + 0x70], edi
  W32((uint32_t)(esi+0x70u),edi);
  // 0x40cd06: mov dword ptr [esi + 0x74], edi
  W32((uint32_t)(esi+0x74u),edi);
  // 0x40cd09: mov dword ptr [esi + 0x78], edi
  W32((uint32_t)(esi+0x78u),edi);
  // 0x40cd0c: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40cd0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cd0e: lea eax, [esi + 0x94]
  eax=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40cd14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cd15: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40cd17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cd17: lea ecx, [esi + 0xc4]
  ecx=(uint32_t)((uint32_t)(esi+0xc4u));
  // 0x40cd1d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cd1e: mov dword ptr [esi + 0xac], edi
  W32((uint32_t)(esi+0xacu),edi);
  // 0x40cd24: mov dword ptr [esi + 0xb0], 1
  W32((uint32_t)(esi+0xb0u),0x1u);
  // 0x40cd2e: mov dword ptr [esi + 0xb4], edi
  W32((uint32_t)(esi+0xb4u),edi);
  // 0x40cd34: mov dword ptr [esi + 0xb8], edi
  W32((uint32_t)(esi+0xb8u),edi);
  // 0x40cd3a: mov dword ptr [esi + 0xbc], edi
  W32((uint32_t)(esi+0xbcu),edi);
  // 0x40cd40: mov dword ptr [esi + 0xc0], edi
  W32((uint32_t)(esi+0xc0u),edi);
  // 0x40cd46: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40cd48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cd48: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40cd4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cd4b: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40cd51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cd51: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40cd55: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cd56: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40cd58: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cd59: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40cd5a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40cd5b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40cd62: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cd65: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cd70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cd70: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40cd72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cd80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40cd82: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cd90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cda0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cdb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cdb0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40cdb2: push 0x688b60
  { uint32_t v=0x688b60u; esp-=4; W32(esp,v); }
  // 0x40cdb7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40cdbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cdbe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40cdc5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cdc6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40cdc7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40cdc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cdca: mov dword ptr [esp + 8], esi
  W32((uint32_t)(esp+0x8u),esi);
  // 0x40cdce: mov dword ptr [esi], 0x68e290
  W32((uint32_t)(esi),0x68e290u);
  // 0x40cdd4: mov dword ptr [esi + 0xc], 0x68e250
  W32((uint32_t)(esi+0xcu),0x68e250u);
  // 0x40cddb: mov dword ptr [esi + 0x10], 0x68e23c
  W32((uint32_t)(esi+0x10u),0x68e23cu);
  // 0x40cde2: mov dword ptr [esp + 0x14], 6
  W32((uint32_t)(esp+0x14u),0x6u);
  // 0x40cdea: call 0x40b990
  esp-=4; W32(esp,0x40cdefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cdef: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40cdf1: call 0x40b750
  esp-=4; W32(esp,0x40cdf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cdf6: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40cdf9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40cdfb: je 0x40ce0e
  if ((fr==0)) goto L_0040ce0e;
  // 0x40cdfd: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x40ce00: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40ce02: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40ce04: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x40ce07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ce07: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
L_0040ce0e:;
  // 0x40ce0e: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40ce11: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ce13: je 0x40ce23
  if ((fr==0)) goto L_0040ce23;
  // 0x40ce15: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40ce17: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40ce19: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x40ce1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ce1c: mov dword ptr [esi + 0x78], 0
  W32((uint32_t)(esi+0x78u),0x0u);
L_0040ce23:;
  // 0x40ce23: mov edi, dword ptr [0x68a10c]
  edi=(uint32_t)(R32((uint32_t)(0x68a10cu)));
  // 0x40ce29: lea eax, [esi + 0xc4]
  eax=(uint32_t)((uint32_t)(esi+0xc4u));
  // 0x40ce2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ce30: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ce32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ce32: lea ecx, [esi + 0x94]
  ecx=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40ce38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ce39: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ce3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ce3b: lea edx, [esi + 0x7c]
  edx=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40ce3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ce3f: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ce41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ce41: lea ecx, [esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x40ce44: mov byte ptr [esp + 0x14], 2
  W8((uint32_t)(esp+0x14u),0x2u);
  // 0x40ce49: call 0x40dd80
  esp-=4; W32(esp,0x40ce4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ce4e: lea ecx, [esi + 0x58]
  ecx=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x40ce51: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
  // 0x40ce56: call 0x40dd80
  esp-=4; W32(esp,0x40ce5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ce5b: lea ecx, [esi + 0x54]
  ecx=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x40ce5e: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x40ce63: call 0x40dd80
  esp-=4; W32(esp,0x40ce68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ce68: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40ce6a: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
  // 0x40ce72: call 0x408fc0
  esp-=4; W32(esp,0x40ce77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00408fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ce77: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40ce7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ce7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ce7d: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40ce84: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ce87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ce90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ce90: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ce92: push 0x688b83
  { uint32_t v=0x688b83u; esp-=4; W32(esp,v); }
  // 0x40ce97: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40ce9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ce9e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40cea5: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cea8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40cea9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ceaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ceab: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40cead: lea edi, [esi + 0xc4]
  edi=(uint32_t)((uint32_t)(esi+0xc4u));
  // 0x40ceb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ceb4: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40ceb8: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40cebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cebe: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40cec1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40cec3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cec5: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x40cec9: je 0x40cee3
  if ((fa==fb)) goto L_0040cee3;
  // 0x40cecb: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40cecf: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x40ced2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ced3: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40ced7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40ceda: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cedb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cedc: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x40cedeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cede: jmp 0x40cf9b
  goto L_0040cf9b;
L_0040cee3:;
  // 0x40cee3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40cee4: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x40cee6: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x40ceea: call 0x662062
  esp-=4; W32(esp,0x40ceefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ceef: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40cef1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cef4: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x40cef8: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cefa: mov byte ptr [esp + 0x24], 1
  W8((uint32_t)(esp+0x24u),0x1u);
  // 0x40ceff: je 0x40cf28
  if ((fa==fb)) goto L_0040cf28;
  // 0x40cf01: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40cf03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40cf04: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40cf06: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x40cf09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cf09: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cf0b: je 0x40cf12
  if ((fa==fb)) goto L_0040cf12;
  // 0x40cf0d: lea ecx, [eax + 0xc]
  ecx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x40cf10: jmp 0x40cf14
  goto L_0040cf14;
L_0040cf12:;
  // 0x40cf12: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040cf14:;
  // 0x40cf14: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40cf17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cf18: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x40cf1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cf1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cf1e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40cf1f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x40cf21: call 0x412240
  esp-=4; W32(esp,0x40cf26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cf26: jmp 0x40cf2a
  goto L_0040cf2a;
L_0040cf28:;
  // 0x40cf28: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040cf2a:;
  // 0x40cf2a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cf2c: mov byte ptr [esp + 0x24], bl
  W8((uint32_t)(esp+0x24u),(ebx&0xffu));
  // 0x40cf30: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x40cf33: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40cf34: jne 0x40cf56
  if ((fa!=fb)) goto L_0040cf56;
  // 0x40cf36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cf37: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40cf3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cf3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cf3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cf3f: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x40cf44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40cf45: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40cf49: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40cf50: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cf53: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cf56:;
  // 0x40cf56: cmp dword ptr [esp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cf5a: jge 0x40cf8a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040cf8a;
  // 0x40cf5c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x40cf5f: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x40cf62: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40cf64: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x40cf67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40cf67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cf68: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x40cf6b: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40cf71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cf71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cf72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cf73: mov eax, 0x80004002
  eax=(uint32_t)(0x80004002u);
  // 0x40cf78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40cf79: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40cf7d: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40cf84: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cf87: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cf8a:;
  // 0x40cf8a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40cf8e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40cf92: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40cf94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cf95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40cf96: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40cf98: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x40cf9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040cf9b:;
  // 0x40cf9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40cf9c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40cf9e: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40cfa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cfa4: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40cfa8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40cfa9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40cfab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40cfac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40cfad: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40cfb4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cfb7: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cfc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cfc0: cmp dword ptr [esp + 4], 1
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40cfc5: jne 0x40cfd6
  if ((fa!=fb)) goto L_0040cfd6;
  // 0x40cfc7: mov eax, dword ptr [ecx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x58u)));
  // 0x40cfca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40cfcb: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x40cfd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cfd1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40cfd3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040cfd6:;
  // 0x40cfd6: mov ecx, dword ptr [ecx + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x58u)));
  // 0x40cfd9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40cfda: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40cfe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40cfe0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40cfe2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040cff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40cff0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40cff3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40cff4: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40cff6: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x40cff9: mov eax, dword ptr [ebx + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x58u)));
  // 0x40cffc: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40cffe: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x40d002: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d003: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40d005: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x40d009: call dword ptr [edx + 0x48]
  { uint32_t t=R32((uint32_t)(edx+0x48u)); esp-=4; W32(esp,0x40d00cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d00c: mov edi, dword ptr [0x68a13c]
  edi=(uint32_t)(R32((uint32_t)(0x68a13cu)));
  // 0x40d012: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0040d013:;
  // 0x40d013: push 0x2710
  { uint32_t v=0x2710u; esp-=4; W32(esp,v); }
  // 0x40d018: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d01a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x40d01e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d01f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x40d021: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40d023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d023: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40d025: cmp esi, 0x102
  { uint32_t a=esi, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d02b: je 0x40d013
  if ((fa==fb)) goto L_0040d013;
  // 0x40d02d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40d02f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40d031: call dword ptr [edx + 0x4c]
  { uint32_t t=R32((uint32_t)(edx+0x4cu)); esp-=4; W32(esp,0x40d034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d034: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d036: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d037: jne 0x40d044
  if ((fr!=0)) goto L_0040d044;
  // 0x40d039: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d03a: mov eax, 0x80040223
  eax=(uint32_t)(0x80040223u);
  // 0x40d03f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d040: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d043: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d044:;
  // 0x40d044: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40d046: call 0x40b5c0
  esp-=4; W32(esp,0x40d04bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d04b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d04c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d04e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d04f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d052: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d060: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d061: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40d065: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d067: jne 0x40d072
  if ((fr!=0)) goto L_0040d072;
  // 0x40d069: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40d06e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d06f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d072:;
  // 0x40d072: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40d076: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d077: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40d07b: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40d07e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d080: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d082: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d084: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d085: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d086: call 0x40e6f0
  esp-=4; W32(esp,0x40d08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040e6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d08b: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d090: jne 0x40d0a1
  if ((fa!=fb)) goto L_0040d0a1;
  // 0x40d092: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40d095: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d096: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x40d098: mov eax, 0x40237
  eax=(uint32_t)(0x40237u);
  // 0x40d09d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d09e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d0a1:;
  // 0x40d0a1: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40d0a4: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x40d0a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d0a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d0a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d0aa: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d0b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d0b3: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d0b6: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40d0b9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d0bb: je 0x40d0ea
  if ((fr==0)) goto L_0040d0ea;
  // 0x40d0bd: cmp dword ptr [esi + 0x70], 1
  { uint32_t a=R32((uint32_t)(esi+0x70u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d0c1: jne 0x40d0d3
  if ((fa!=fb)) goto L_0040d0d3;
  // 0x40d0c3: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d0c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d0c7: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d0cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d0cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d0d0: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d0d3:;
  // 0x40d0d3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d0d5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d0d7: call dword ptr [eax + 0xa0]
  { uint32_t t=R32((uint32_t)(eax+0xa0u)); esp-=4; W32(esp,0x40d0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d0dd: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d0e0: jne 0x40d0fa
  if ((fa!=fb)) goto L_0040d0fa;
  // 0x40d0e2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40d0e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d0e8: je 0x40d0fa
  if ((fr==0)) goto L_0040d0fa;
L_0040d0ea:;
  // 0x40d0ea: mov ecx, dword ptr [esi + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d0ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d0ee: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d0f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d0f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d0f7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d0fa:;
  // 0x40d0fa: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d0fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d0fe: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x40d104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d104: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40d109: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d10a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d110: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d116: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d118: push 0x688b98
  { uint32_t v=0x688b98u; esp-=4; W32(esp,v); }
  // 0x40d11d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d11e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d125: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d126: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d127: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d128: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40d12c: lea ebx, [edi + 0x70]
  ebx=(uint32_t)((uint32_t)(edi+0x70u));
  // 0x40d12f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d130: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x40d134: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d13au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d13a: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x40d13d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d13f: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40d147: je 0x40d1ba
  if ((fr==0)) goto L_0040d1ba;
  // 0x40d149: mov eax, dword ptr [edi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x6cu)));
  // 0x40d14c: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40d14f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d151: jne 0x40d15c
  if ((fr!=0)) goto L_0040d15c;
  // 0x40d153: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x40d15a: jmp 0x40d1ba
  goto L_0040d1ba;
L_0040d15c:;
  // 0x40d15c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d15d: call 0x409030
  esp-=4; W32(esp,0x40d162u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00409030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d162: mov ecx, dword ptr [edi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6cu)));
  // 0x40d165: mov eax, dword ptr [ecx + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x9cu)));
  // 0x40d16b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d16d: je 0x40d175
  if ((fr==0)) goto L_0040d175;
  // 0x40d16f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d171: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d172: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x40d175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d175:;
  // 0x40d175: lea esi, [edi - 0xc]
  esi=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x40d178: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d17a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d17c: call 0x40ba00
  esp-=4; W32(esp,0x40d181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d181: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d183: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d185: call dword ptr [eax + 0x80]
  { uint32_t t=R32((uint32_t)(eax+0x80u)); esp-=4; W32(esp,0x40d18bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d18b: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d18d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d18f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d191: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x40d194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d194: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d196: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d198: call dword ptr [eax + 0x64]
  { uint32_t t=R32((uint32_t)(eax+0x64u)); esp-=4; W32(esp,0x40d19bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d19b: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d19d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d19f: call dword ptr [edx + 0x6c]
  { uint32_t t=R32((uint32_t)(edx+0x6cu)); esp-=4; W32(esp,0x40d1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d1a2: mov eax, dword ptr [edi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(edi+0x50u)));
  // 0x40d1a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d1a6: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d1acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d1ac: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d1ae: call 0x40b3b0
  esp-=4; W32(esp,0x40d1b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d1b3: mov dword ptr [edi + 0x54], 0
  W32((uint32_t)(edi+0x54u),0x0u);
L_0040d1ba:;
  // 0x40d1ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d1bb: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d1c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d1c1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40d1c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d1c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d1c7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d1c9: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d1d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d1d1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d1d4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d1e0: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d1e6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d1e8: push 0x688bb8
  { uint32_t v=0x688bb8u; esp-=4; W32(esp,v); }
  // 0x40d1ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d1ee: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d1f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d1f6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d1f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d1f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d1f9: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40d1fd: lea ebx, [edi + 0x70]
  ebx=(uint32_t)((uint32_t)(edi+0x70u));
  // 0x40d200: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d201: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x40d205: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d20bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d20b: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x40d20e: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d211: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x40d219: jne 0x40d227
  if ((fa!=fb)) goto L_0040d227;
  // 0x40d21b: mov eax, dword ptr [edi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff4u)));
  // 0x40d21e: lea ecx, [edi - 0xc]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x40d221: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d222: call dword ptr [eax + 0x30]
  { uint32_t t=R32((uint32_t)(eax+0x30u)); esp-=4; W32(esp,0x40d225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d225: jmp 0x40d2a4
  goto L_0040d2a4;
L_0040d227:;
  // 0x40d227: mov ecx, dword ptr [edi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6cu)));
  // 0x40d22a: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x40d22d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d22f: jne 0x40d242
  if ((fr!=0)) goto L_0040d242;
  // 0x40d231: mov edx, dword ptr [edi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffff4u)));
  // 0x40d234: lea ecx, [edi - 0xc]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x40d237: mov dword ptr [edi + 8], 1
  W32((uint32_t)(edi+0x8u),0x1u);
  // 0x40d23e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d240: jmp 0x40d2a1
  goto L_0040d2a1;
L_0040d242:;
  // 0x40d242: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d243: call 0x4090e0
  esp-=4; W32(esp,0x40d248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004090e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d248: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40d24a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d24c: jl 0x40d2a6
  if ((((fr>>31)&1u))) goto L_0040d2a6;
  // 0x40d24e: lea esi, [edi - 0xc]
  esi=(uint32_t)((uint32_t)(edi+0xfffffff4u));
  // 0x40d251: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d253: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d255: call 0x40ba00
  esp-=4; W32(esp,0x40d25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d25a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d25c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d25e: call dword ptr [eax + 0x80]
  { uint32_t t=R32((uint32_t)(eax+0x80u)); esp-=4; W32(esp,0x40d264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d264: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d266: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d268: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d26a: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x40d26du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d26d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d26f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d271: call dword ptr [eax + 0x6c]
  { uint32_t t=R32((uint32_t)(eax+0x6cu)); esp-=4; W32(esp,0x40d274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d274: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d276: call 0x40b8c0
  esp-=4; W32(esp,0x40d27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d27b: mov ecx, dword ptr [edi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x6cu)));
  // 0x40d27e: mov eax, dword ptr [ecx + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x9cu)));
  // 0x40d284: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d286: je 0x40d28e
  if ((fr==0)) goto L_0040d28e;
  // 0x40d288: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d28a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d28b: call dword ptr [edx + 0x14]
  { uint32_t t=R32((uint32_t)(edx+0x14u)); esp-=4; W32(esp,0x40d28eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d28e:;
  // 0x40d28e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d290: jne 0x40d29c
  if ((fr!=0)) goto L_0040d29c;
  // 0x40d292: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d294: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d296: mov dword ptr [edi + 0x54], ebp
  W32((uint32_t)(edi+0x54u),ebp);
  // 0x40d299: call dword ptr [eax + 0x70]
  { uint32_t t=R32((uint32_t)(eax+0x70u)); esp-=4; W32(esp,0x40d29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d29c:;
  // 0x40d29c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d29e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d29f: mov ecx, esi
  ecx=(uint32_t)(esi);
L_0040d2a1:;
  // 0x40d2a1: call dword ptr [edx + 0x30]
  { uint32_t t=R32((uint32_t)(edx+0x30u)); esp-=4; W32(esp,0x40d2a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d2a4:;
  // 0x40d2a4: mov esi, eax
  esi=(uint32_t)(eax);
L_0040d2a6:;
  // 0x40d2a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d2a7: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d2adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d2ad: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40d2b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d2b2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40d2b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d2b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40d2b6: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d2bd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d2be: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d2c1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d2d0: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d2d6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d2d8: push 0x688bd8
  { uint32_t v=0x688bd8u; esp-=4; W32(esp,v); }
  // 0x40d2dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d2de: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d2e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d2e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d2e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d2e8: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40d2ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d2ed: lea ebx, [esi + 0x70]
  ebx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x40d2f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d2f1: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x40d2f5: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d2fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d2fb: mov ebp, dword ptr [esi + 8]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40d2fe: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d301: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x40d309: je 0x40d332
  if ((fa==fb)) goto L_0040d332;
  // 0x40d30b: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40d30e: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40d311: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d313: jne 0x40d33d
  if ((fr!=0)) goto L_0040d33d;
  // 0x40d315: lea eax, [esi - 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x40d318: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d31a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40d31c: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d31e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d31f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d321: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d323: lea ecx, [esi - 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x40d326: call 0x405f90
  esp-=4; W32(esp,0x40d32bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d32b: mov dword ptr [esi + 8], 2
  W32((uint32_t)(esi+0x8u),0x2u);
L_0040d332:;
  // 0x40d332: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d333: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d339: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d33b: jmp 0x40d3b1
  goto L_0040d3b1;
L_0040d33d:;
  // 0x40d33d: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40d340: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d341: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d347u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d347: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40d34b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40d34f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d350: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d351: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d352: call 0x409190
  esp-=4; W32(esp,0x40d357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00409190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d357: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40d359: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d35b: jge 0x40d368
  if ((!((fr>>31)&1u))) goto L_0040d368;
  // 0x40d35d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d35e: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d364: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40d366: jmp 0x40d3b1
  goto L_0040d3b1;
L_0040d368:;
  // 0x40d368: mov edx, dword ptr [esi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x40d36b: lea edi, [esi - 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x40d36e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d370: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40d372: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x40d375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d375: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d377: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40d379: call 0x40ba00
  esp-=4; W32(esp,0x40d37eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d37e: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40d381: mov eax, dword ptr [eax + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
  // 0x40d387: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d389: je 0x40d391
  if ((fr==0)) goto L_0040d391;
  // 0x40d38b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d38d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d38e: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x40d391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d391:;
  // 0x40d391: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d393: jne 0x40d39f
  if ((fr!=0)) goto L_0040d39f;
  // 0x40d395: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40d397: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40d399: mov dword ptr [esi + 0x54], ebp
  W32((uint32_t)(esi+0x54u),ebp);
  // 0x40d39c: call dword ptr [edx + 0x70]
  { uint32_t t=R32((uint32_t)(edx+0x70u)); esp-=4; W32(esp,0x40d39fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d39f:;
  // 0x40d39f: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40d3a1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40d3a3: call dword ptr [eax + 0x7c]
  { uint32_t t=R32((uint32_t)(eax+0x7cu)); esp-=4; W32(esp,0x40d3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d3a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d3a7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40d3a9: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d3afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d3af: mov eax, esi
  eax=(uint32_t)(esi);
L_0040d3b1:;
  // 0x40d3b1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40d3b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d3b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d3b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40d3b8: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d3bf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d3c0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d3c3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d3d0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d3d2: push 0x688c03
  { uint32_t v=0x688c03u; esp-=4; W32(esp,v); }
  // 0x40d3d7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d3dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d3de: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d3e5: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d3e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d3e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d3ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d3eb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d3ed: lea edi, [esi + 0xc4]
  edi=(uint32_t)((uint32_t)(esi+0xc4u));
  // 0x40d3f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d3f4: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x40d3f8: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d3fe: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40d402: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40d404: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d406: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x40d40a: jne 0x40d462
  if ((fa!=fb)) goto L_0040d462;
  // 0x40d40c: cmp dword ptr [esi + 0x78], ebx
  { uint32_t a=R32((uint32_t)(esi+0x78u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d40f: jne 0x40d47f
  if ((fa!=fb)) goto L_0040d47f;
  // 0x40d411: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x40d416: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x40d41a: call 0x662062
  esp-=4; W32(esp,0x40d41fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d41f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d422: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x40d426: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d428: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x40d42d: je 0x40d443
  if ((fa==fb)) goto L_0040d443;
  // 0x40d42f: push 0x68e174
  { uint32_t v=0x68e174u; esp-=4; W32(esp,v); }
  // 0x40d434: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x40d438: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d439: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d43a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40d43c: call 0x40baa0
  esp-=4; W32(esp,0x40d441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d441: jmp 0x40d445
  goto L_0040d445;
L_0040d443:;
  // 0x40d443: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040d445:;
  // 0x40d445: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d447: mov byte ptr [esp + 0x1c], bl
  W8((uint32_t)(esp+0x1cu),(ebx&0xffu));
  // 0x40d44b: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x40d44e: je 0x40d462
  if ((fa==fb)) goto L_0040d462;
  // 0x40d450: cmp dword ptr [esp + 0x24], ebx
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d454: jge 0x40d47f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040d47f;
  // 0x40d456: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d458: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d45a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40d45c: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x40d45fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d45f: mov dword ptr [esi + 0x78], ebx
  W32((uint32_t)(esi+0x78u),ebx);
L_0040d462:;
  // 0x40d462: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d463: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d469: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d46a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d46b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d46d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d46e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40d472: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d479: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d47c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d47f:;
  // 0x40d47f: mov esi, dword ptr [esi + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d482: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d483: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d489: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40d48d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d48e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40d490: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d491: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d492: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d499: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d49c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d4a1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d4a3: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40d4a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d4a8: je 0x40d4d0
  if ((fr==0)) goto L_0040d4d0;
  // 0x40d4aa: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40d4ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d4af: mov dword ptr [esi + 0x70], 1
  W32((uint32_t)(esi+0x70u),0x1u);
  // 0x40d4b6: jne 0x40d4d0
  if ((fr!=0)) goto L_0040d4d0;
  // 0x40d4b8: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d4bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d4bc: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d4c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d4c2: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40d4c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d4c7: je 0x40d4d0
  if ((fr==0)) goto L_0040d4d0;
  // 0x40d4c9: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d4cb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d4cd: call dword ptr [edx + 0x60]
  { uint32_t t=R32((uint32_t)(edx+0x60u)); esp-=4; W32(esp,0x40d4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d4d0:;
  // 0x40d4d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d4d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d4d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d4e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d4e1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d4e3: cmp dword ptr [esi + 0x14], 1
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d4e7: jne 0x40d4f3
  if ((fa!=fb)) goto L_0040d4f3;
  // 0x40d4e9: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d4ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d4ed: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x40d4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040d4f3:;
  // 0x40d4f3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d4f5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d4f7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d4f9: call dword ptr [edx + 0x28]
  { uint32_t t=R32((uint32_t)(edx+0x28u)); esp-=4; W32(esp,0x40d4fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d4fc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d4fe: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d500: call dword ptr [eax + 0x6c]
  { uint32_t t=R32((uint32_t)(eax+0x6cu)); esp-=4; W32(esp,0x40d503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d503: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d505: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d507: call dword ptr [edx + 0x70]
  { uint32_t t=R32((uint32_t)(edx+0x70u)); esp-=4; W32(esp,0x40d50au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d50a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d50c: call 0x40b3b0
  esp-=4; W32(esp,0x40d511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d511: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d513: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d514: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d520: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d521: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d523: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
  // 0x40d52a: call 0x40b420
  esp-=4; W32(esp,0x40d52fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d52f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d532: jne 0x40d54c
  if ((fa!=fb)) goto L_0040d54c;
  // 0x40d534: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d536: call dword ptr [eax + 0x7c]
  { uint32_t t=R32((uint32_t)(eax+0x7cu)); esp-=4; W32(esp,0x40d539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d539: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d53b: jl 0x40d555
  if ((((fr>>31)&1u))) goto L_0040d555;
  // 0x40d53d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d53f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d541: call 0x40ba00
  esp-=4; W32(esp,0x40d546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d546: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d548: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d549: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d54c:;
  // 0x40d54c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d54e: call 0x40ba00
  esp-=4; W32(esp,0x40d553u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d553: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040d555:;
  // 0x40d555: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d556: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d560: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d561: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d563: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x40d569: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d56b: je 0x40d57d
  if ((fr==0)) goto L_0040d57d;
  // 0x40d56d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d56f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d570: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40d573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d573: mov dword ptr [esi + 0xac], 0
  W32((uint32_t)(esi+0xacu),0x0u);
L_0040d57d:;
  // 0x40d57d: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d580: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40d583: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d585: jne 0x40d58e
  if ((fr!=0)) goto L_0040d58e;
  // 0x40d587: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40d58c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d58d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d58e:;
  // 0x40d58e: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40d591: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d593: je 0x40d5a3
  if ((fr==0)) goto L_0040d5a3;
  // 0x40d595: mov cl, byte ptr [eax + 0x25]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x25u)))&0xffu);
  // 0x40d598: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40d59a: jne 0x40d5a3
  if ((fr!=0)) goto L_0040d5a3;
  // 0x40d59c: mov eax, 0x80040224
  eax=(uint32_t)(0x80040224u);
  // 0x40d5a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d5a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d5a3:;
  // 0x40d5a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d5a5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d5a7: call 0x40ba00
  esp-=4; W32(esp,0x40d5acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d5ac: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d5ae: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d5b0: call dword ptr [edx + 0x64]
  { uint32_t t=R32((uint32_t)(edx+0x64u)); esp-=4; W32(esp,0x40d5b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d5b3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d5b5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d5b7: call dword ptr [eax + 0x70]
  { uint32_t t=R32((uint32_t)(eax+0x70u)); esp-=4; W32(esp,0x40d5bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d5ba: cmp dword ptr [esi + 0x14], 2
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d5be: mov dword ptr [esi + 0x60], 0
  W32((uint32_t)(esi+0x60u),0x0u);
  // 0x40d5c5: jne 0x40d5d1
  if ((fa!=fb)) goto L_0040d5d1;
  // 0x40d5c7: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d5c9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d5cb: call dword ptr [edx + 0x80]
  { uint32_t t=R32((uint32_t)(edx+0x80u)); esp-=4; W32(esp,0x40d5d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d5d1:;
  // 0x40d5d1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d5d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d5d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d5e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d5e0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d5e2: push 0x688c20
  { uint32_t v=0x688c20u; esp-=4; W32(esp,v); }
  // 0x40d5e7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d5ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d5ee: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d5f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d5f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d5f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d5f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d5f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d5fa: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d5fc: lea edi, [esi + 0x7c]
  edi=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40d5ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d600: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40d604: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d60au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d60a: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d60d: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40d611: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d612: add eax, 0x98
  { uint32_t a=eax, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40d617: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x40d619: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d61a: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x40d61e: mov dword ptr [esi + 0xb4], 1
  W32((uint32_t)(esi+0xb4u),0x1u);
  // 0x40d628: call 0x407160
  esp-=4; W32(esp,0x40d62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00407160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d62d: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d62f: je 0x40d648
  if ((fa==fb)) goto L_0040d648;
  // 0x40d631: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d632: mov dword ptr [esi + 0xb4], ebp
  W32((uint32_t)(esi+0xb4u),ebp);
  // 0x40d638: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d63eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d63e: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x40d643: jmp 0x40d74d
  goto L_0040d74d;
L_0040d648:;
  // 0x40d648: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d64b: mov eax, dword ptr [ecx + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xccu)));
  // 0x40d651: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d653: je 0x40d679
  if ((fa==fb)) goto L_0040d679;
  // 0x40d655: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40d657: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d658: call dword ptr [edx + 0x24]
  { uint32_t t=R32((uint32_t)(edx+0x24u)); esp-=4; W32(esp,0x40d65bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d65b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40d65d: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d65f: jge 0x40d679
  if ((!((fr>>31)&1u))) goto L_0040d679;
  // 0x40d661: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d662: mov dword ptr [esi + 0xb4], 0
  W32((uint32_t)(esi+0xb4u),0x0u);
  // 0x40d66c: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d672: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40d674: jmp 0x40d74d
  goto L_0040d74d;
L_0040d679:;
  // 0x40d679: lea ebp, [esi + 0x94]
  ebp=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40d67f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d680: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x40d684: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d68au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d68a: mov eax, dword ptr [esi + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40d68d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d68f: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x40d694: jne 0x40d728
  if ((fr!=0)) goto L_0040d728;
  // 0x40d69a: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x40d69d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d69f: jne 0x40d728
  if ((fr!=0)) goto L_0040d728;
  // 0x40d6a5: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x40d6a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d6aa: jne 0x40d728
  if ((fr!=0)) goto L_0040d728;
  // 0x40d6ac: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x40d6af: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d6b1: je 0x40d6b9
  if ((fr==0)) goto L_0040d6b9;
  // 0x40d6b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d6b4: call 0x4103a0
  esp-=4; W32(esp,0x40d6b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004103a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040d6b9:;
  // 0x40d6b9: cmp dword ptr [esi + 0x64], 1
  { uint32_t a=R32((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d6bd: jne 0x40d6e4
  if ((fa!=fb)) goto L_0040d6e4;
  // 0x40d6bf: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d6c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d6c2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d6c4: call dword ptr [eax + 0x54]
  { uint32_t t=R32((uint32_t)(eax+0x54u)); esp-=4; W32(esp,0x40d6c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d6c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d6c9: jne 0x40d6e4
  if ((fr!=0)) goto L_0040d6e4;
  // 0x40d6cb: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x40d6d1: mov esi, dword ptr [0x68a114]
  esi=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40d6d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d6d8: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d6dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d6da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d6db: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d6ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d6dd: mov eax, 0x8004022b
  eax=(uint32_t)(0x8004022bu);
  // 0x40d6e2: jmp 0x40d74d
  goto L_0040d74d;
L_0040d6e4:;
  // 0x40d6e4: mov ecx, dword ptr [esi + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40d6e7: mov edx, dword ptr [ecx + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xc0u)));
  // 0x40d6ed: mov dword ptr [esi + 0xb8], edx
  W32((uint32_t)(esi+0xb8u),edx);
  // 0x40d6f3: mov eax, dword ptr [ecx + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xc4u)));
  // 0x40d6f9: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x40d6ff: mov dword ptr [esi + 0x6c], ebx
  W32((uint32_t)(esi+0x6cu),ebx);
  // 0x40d702: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40d704: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d705: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40d708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d708: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x40d70b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d70d: jne 0x40d718
  if ((fr!=0)) goto L_0040d718;
  // 0x40d70f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40d711: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d713: call 0x40ba00
  esp-=4; W32(esp,0x40d718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040d718:;
  // 0x40d718: mov esi, dword ptr [0x68a114]
  esi=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40d71e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d71f: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d721: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d722: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d724: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d726: jmp 0x40d74d
  goto L_0040d74d;
L_0040d728:;
  // 0x40d728: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d72b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d72c: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d732: mov dword ptr [esi + 0xb4], 0
  W32((uint32_t)(esi+0xb4u),0x0u);
  // 0x40d73c: mov esi, dword ptr [0x68a114]
  esi=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40d742: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d743: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d745: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d746: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x40d748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d748: mov eax, 0x8000ffff
  eax=(uint32_t)(0x8000ffffu);
L_0040d74d:;
  // 0x40d74d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40d751: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d752: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d753: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40d754: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d755: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d75c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d75f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d770: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d776: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d778: push 0x688c50
  { uint32_t v=0x688c50u; esp-=4; W32(esp,v); }
  // 0x40d77d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d77e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d785: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d788: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d789: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d78b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40d78f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d791: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d792: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d793: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d795: call dword ptr [eax + 0x98]
  { uint32_t t=R32((uint32_t)(eax+0x98u)); esp-=4; W32(esp,0x40d79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d79b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40d79d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d79f: jge 0x40d7c1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040d7c1;
  // 0x40d7a1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40d7a3: cmp eax, 0x8004022b
  { uint32_t a=eax, b=0x8004022bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d7a8: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x40d7ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d7ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d7ad: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40d7ae: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d7b0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40d7b4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d7bb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d7be: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d7c1:;
  // 0x40d7c1: cmp dword ptr [esi + 0x14], 1
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d7c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d7c6: mov ebx, dword ptr [0x68a110]
  ebx=(uint32_t)(R32((uint32_t)(0x68a110u)));
  // 0x40d7cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40d7cd: mov ebp, dword ptr [0x68a114]
  ebp=(uint32_t)(R32((uint32_t)(0x68a114u)));
  // 0x40d7d3: jne 0x40d849
  if ((fa!=fb)) goto L_0040d849;
  // 0x40d7d5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d7d7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d7d9: call dword ptr [eax + 0x50]
  { uint32_t t=R32((uint32_t)(eax+0x50u)); esp-=4; W32(esp,0x40d7dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d7dc: mov dword ptr [esi + 0xb4], edi
  W32((uint32_t)(esi+0xb4u),edi);
  // 0x40d7e2: lea edi, [esi + 0x7c]
  edi=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40d7e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d7e6: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40d7ea: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40d7ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d7ec: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40d7ef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d7f1: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x40d7f9: jne 0x40d803
  if ((fr!=0)) goto L_0040d803;
  // 0x40d7fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d7fc: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40d7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d7fe: jmp 0x40d8c4
  goto L_0040d8c4;
L_0040d803:;
  // 0x40d803: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40d809: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d80a: mov dword ptr [esi + 0xb4], 1
  W32((uint32_t)(esi+0xb4u),0x1u);
  // 0x40d814: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x40d818: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40d81au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d81a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40d81e: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d820: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d821: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d823: mov byte ptr [esp + 0x24], 1
  W8((uint32_t)(esp+0x24u),0x1u);
  // 0x40d828: call dword ptr [edx + 0x34]
  { uint32_t t=R32((uint32_t)(edx+0x34u)); esp-=4; W32(esp,0x40d82bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d82b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d82c: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40d82eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d82e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40d832: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d833: mov dword ptr [esp + 0x24], 0xffffffff
  W32((uint32_t)(esp+0x24u),0xffffffffu);
  // 0x40d83b: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40d83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d83d: mov edx, dword ptr [esi + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x40d840: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d841: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40d847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d847: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0040d849:;
  // 0x40d849: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d84b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d84d: call dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,0x40d850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d850: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d852: jge 0x40d85c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040d85c;
  // 0x40d854: mov dword ptr [esi + 0xb4], edi
  W32((uint32_t)(esi+0xb4u),edi);
  // 0x40d85a: jmp 0x40d8c4
  goto L_0040d8c4;
L_0040d85c:;
  // 0x40d85c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d85e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d860: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x40d863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d863: mov dword ptr [esi + 0xb4], edi
  W32((uint32_t)(esi+0xb4u),edi);
  // 0x40d869: lea edi, [esi + 0x7c]
  edi=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x40d86c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d86d: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x40d871: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40d873u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d873: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40d876: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d878: mov dword ptr [esp + 0x20], 2
  W32((uint32_t)(esp+0x20u),0x2u);
  // 0x40d880: jne 0x40d885
  if ((fr!=0)) goto L_0040d885;
  // 0x40d882: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d883: jmp 0x40d8c2
  goto L_0040d8c2;
L_0040d885:;
  // 0x40d885: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40d88b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d88c: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x40d890: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40d892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d892: mov ecx, dword ptr [esi + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x40d895: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d897: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d898: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d89a: mov byte ptr [esp + 0x24], 3
  W8((uint32_t)(esp+0x24u),0x3u);
  // 0x40d89f: call dword ptr [eax + 0xa8]
  { uint32_t t=R32((uint32_t)(eax+0xa8u)); esp-=4; W32(esp,0x40d8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d8a5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d8a7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d8a9: call dword ptr [edx + 0x70]
  { uint32_t t=R32((uint32_t)(edx+0x70u)); esp-=4; W32(esp,0x40d8acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d8ac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d8ae: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d8b0: call dword ptr [eax + 0x60]
  { uint32_t t=R32((uint32_t)(eax+0x60u)); esp-=4; W32(esp,0x40d8b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d8b3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40d8b5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d8b7: call dword ptr [edx + 0x6c]
  { uint32_t t=R32((uint32_t)(edx+0x6cu)); esp-=4; W32(esp,0x40d8bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d8ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d8bb: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40d8bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d8bd: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x40d8c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0040d8c2:;
  // 0x40d8c2: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x40d8c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040d8c4:;
  // 0x40d8c4: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40d8c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40d8c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d8ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d8cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d8cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d8ce: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40d8d5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d8d8: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d8e0: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40d8e4: call 0x40b7c0
  esp-=4; W32(esp,0x40d8e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d8e9: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d8f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d8f0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d8f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d8f4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d8f6: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x40d8f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d8fb: je 0x40d986
  if ((fr==0)) goto L_0040d986;
  // 0x40d901: mov eax, dword ptr [esi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x40d904: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d906: jne 0x40d986
  if ((fr!=0)) goto L_0040d986;
  // 0x40d908: mov eax, dword ptr [esi + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc0u)));
  // 0x40d90e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d910: jne 0x40d986
  if ((fr!=0)) goto L_0040d986;
  // 0x40d912: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x40d915: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d917: je 0x40d97a
  if ((fr==0)) goto L_0040d97a;
  // 0x40d919: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x40d91c: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x40d91f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d920: mov ebx, dword ptr [esi + 0xbc]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x40d926: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d927: mov edi, dword ptr [esi + 0xb8]
  edi=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x40d92d: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40d92f: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40d933: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40d934: adc ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40d936: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40d938: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d939: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x40d93cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40d93c: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40d940: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40d944: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d946: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40d948: push 0x2710
  { uint32_t v=0x2710u; esp-=4; W32(esp,v); }
  // 0x40d94d: sbb ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40d94f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40d950: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d951: call 0x662d00
  esp-=4; W32(esp,0x40d956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d956: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40d959: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d95a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40d95b: jl 0x40d97a
  if (((int32_t)fa<(int32_t)fb)) goto L_0040d97a;
  // 0x40d95d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40d95f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d960: push 0x40d8e0
  { uint32_t v=0x40d8e0u; esp-=4; W32(esp,v); }
  // 0x40d965: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x40d967: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d968: call 0x40e960
  esp-=4; W32(esp,0x40d96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040e960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d96d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d970: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40d972: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x40d978: jne 0x40d986
  if ((fr!=0)) goto L_0040d986;
L_0040d97a:;
  // 0x40d97a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40d97c: call 0x40b820
  esp-=4; W32(esp,0x40d981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d981: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d982: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d985: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040d986:;
  // 0x40d986: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d988: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d989: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40d98c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d992: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d994: call 0x40b8c0
  esp-=4; W32(esp,0x40d999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d999: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40d99f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d9a0: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d9a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d9a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d9a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d9a9: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x40d9ac: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x40d9af: mov dword ptr [esi + 0xb8], eax
  W32((uint32_t)(esi+0xb8u),eax);
  // 0x40d9b5: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x40d9bb: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40d9c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d9c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40d9c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40d9c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40d9c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040d9d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40d9d0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40d9d2: push 0x688c68
  { uint32_t v=0x688c68u; esp-=4; W32(esp,v); }
  // 0x40d9d7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40d9dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40d9de: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40d9e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40d9e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40d9e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d9e8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40d9ea: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40d9f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40d9f1: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40d9f5: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40d9fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40d9fb: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x40d9fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40da00: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40da08: jne 0x40da4e
  if ((fr!=0)) goto L_0040da4e;
  // 0x40da0a: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40da0d: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40da10: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40da12: je 0x40da4e
  if ((fr==0)) goto L_0040da4e;
  // 0x40da14: mov cl, byte ptr [eax + 0xa1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xa1u)))&0xffu);
  // 0x40da1a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40da1c: jne 0x40da4e
  if ((fr!=0)) goto L_0040da4e;
  // 0x40da1e: mov ecx, dword ptr [esi + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x40da21: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40da23: jne 0x40da4e
  if ((fr!=0)) goto L_0040da4e;
  // 0x40da25: cmp dword ptr [esi + 0xb0], 1
  { uint32_t a=R32((uint32_t)(esi+0xb0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40da2c: jne 0x40da4e
  if ((fa!=fb)) goto L_0040da4e;
  // 0x40da2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40da30: je 0x40da37
  if ((fr==0)) goto L_0040da37;
  // 0x40da32: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40da35: jmp 0x40da39
  goto L_0040da39;
L_0040da37:;
  // 0x40da37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040da39:;
  // 0x40da39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40da3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40da3c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x40da3e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40da40: call 0x405f90
  esp-=4; W32(esp,0x40da45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40da45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40da47: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40da49: call 0x40ba00
  esp-=4; W32(esp,0x40da4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ba00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040da4e:;
  // 0x40da4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40da4f: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40da55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40da55: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40da59: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40da5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40da5b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40da62: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40da65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040da70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40da70: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40da72: push 0x688c88
  { uint32_t v=0x688c88u; esp-=4; W32(esp,v); }
  // 0x40da77: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40da7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40da7e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40da85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40da86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40da87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40da88: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40da8a: lea edi, [esi + 0x94]
  edi=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x40da90: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40da91: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x40da95: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40da9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40da9b: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40da9e: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x40daa1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40daa3: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40daab: jne 0x40dac7
  if ((fr!=0)) goto L_0040dac7;
  // 0x40daad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40daae: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40dab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dab4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40dab5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40dab7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dab8: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40dabc: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40dac3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40dac6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040dac7:;
  // 0x40dac7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dac9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40daca: je 0x40dad1
  if ((fr==0)) goto L_0040dad1;
  // 0x40dacc: lea ebx, [eax + 0xc]
  ebx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x40dacf: jmp 0x40dad3
  goto L_0040dad3;
L_0040dad1:;
  // 0x40dad1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0040dad3:;
  // 0x40dad3: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x40dad6: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40dad9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40dada: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40daddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40dadd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40dadf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40dae0: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x40dae2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40dae4: call 0x405f90
  esp-=4; W32(esp,0x40dae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dae9: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40daeb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40daed: mov dword ptr [esi + 0x60], 1
  W32((uint32_t)(esi+0x60u),0x1u);
  // 0x40daf4: call dword ptr [edx + 0x70]
  { uint32_t t=R32((uint32_t)(edx+0x70u)); esp-=4; W32(esp,0x40daf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40daf7: mov esi, dword ptr [esi + 0x78]
  esi=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x40dafa: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x40dafd: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x40db00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40db01: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40db04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40db04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40db05: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40db0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40db0b: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40db0f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40db10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40db11: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40db16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40db17: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40db1e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40db21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040db30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40db30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40db31: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40db33: call 0x40db50
  esp-=4; W32(esp,0x40db38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040db50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40db38: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40db3d: je 0x40db48
  if ((fr==0)) goto L_0040db48;
  // 0x40db3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40db40: call 0x66205d
  esp-=4; W32(esp,0x40db45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40db45: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040db48:;
  // 0x40db48: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40db4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40db4b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040db60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40db60: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40db66: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40db6a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40db6c: push 0x688cb0
  { uint32_t v=0x688cb0u; esp-=4; W32(esp,v); }
  // 0x40db71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40db72: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40db79: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40db7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40db7b: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40db7f: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40db82: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40db84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40db85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40db86: call dword ptr [eax + 0x9c]
  { uint32_t t=R32((uint32_t)(eax+0x9cu)); esp-=4; W32(esp,0x40db8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40db8c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40db8e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40db90: jge 0x40dc1f
  if ((!((fr>>31)&1u))) goto L_0040dc1f;
  // 0x40db96: mov edi, dword ptr [esi + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40db99: add edi, 0x7c
  { uint32_t a=edi, b=0x7cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40db9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40db9d: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x40dba1: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40dba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dba7: mov eax, dword ptr [esi - 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffff90u)));
  // 0x40dbaa: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x40dbad: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dbaf: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x40dbb7: je 0x40dc18
  if ((fr==0)) goto L_0040dc18;
  // 0x40dbb9: mov al, byte ptr [esi + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x40dbbc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40dbbe: jne 0x40dc18
  if ((fr!=0)) goto L_0040dc18;
  // 0x40dbc0: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40dbc3: mov eax, dword ptr [ecx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x40dbc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dbc8: jne 0x40dc18
  if ((fr!=0)) goto L_0040dc18;
  // 0x40dbca: mov al, byte ptr [esi - 0x74]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xffffff8cu)))&0xffu);
  // 0x40dbcd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40dbcf: jne 0x40dc18
  if ((fr!=0)) goto L_0040dc18;
  // 0x40dbd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40dbd3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40dbd4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x40dbd6: call 0x405f90
  esp-=4; W32(esp,0x40dbdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00405f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dbdb: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40dbde: add ecx, 0x94
  { uint32_t a=ecx, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40dbe4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40dbe5: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x40dbe9: call 0x404cc0
  esp-=4; W32(esp,0x40dbeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00404cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dbee: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40dbf1: mov eax, dword ptr [ecx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x40dbf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dbf6: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
  // 0x40dbfb: je 0x40dc09
  if ((fr==0)) goto L_0040dc09;
  // 0x40dbfd: mov eax, dword ptr [ecx + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x74u)));
  // 0x40dc00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dc02: jne 0x40dc09
  if ((fr!=0)) goto L_0040dc09;
  // 0x40dc04: call 0x40b820
  esp-=4; W32(esp,0x40dc09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040dc09:;
  // 0x40dc09: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40dc0d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40dc0e: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40dc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dc14: mov byte ptr [esi - 0x74], 1
  W8((uint32_t)(esi+0xffffff8cu),0x1u);
L_0040dc18:;
  // 0x40dc18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40dc19: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40dc1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040dc1f:;
  // 0x40dc1f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40dc23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40dc24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dc25: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x40dc27: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40dc2e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40dc2f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40dc32: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dc50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dc50: mov dword ptr [ecx], 0x68e3d0
  W32((uint32_t)(ecx),0x68e3d0u);
  // 0x40dc56: mov dword ptr [ecx + 0xc], 0x68e390
  W32((uint32_t)(ecx+0xcu),0x68e390u);
  // 0x40dc5d: mov dword ptr [ecx + 0x10], 0x68e37c
  W32((uint32_t)(ecx+0x10u),0x68e37cu);
  // 0x40dc64: mov dword ptr [ecx + 0xe0], 0x68e358
  W32((uint32_t)(ecx+0xe0u),0x68e358u);
  // 0x40dc6e: mov dword ptr [ecx + 0xe4], 0x68e344
  W32((uint32_t)(ecx+0xe4u),0x68e344u);
  // 0x40dc78: jmp 0x40cdb0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040cdb0(c); return;
}

void F_0040dc80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dc80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dc81: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40dc83: call 0x40cdb0
  esp-=4; W32(esp,0x40dc88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040cdb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dc88: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40dc8d: je 0x40dc98
  if ((fr==0)) goto L_0040dc98;
  // 0x40dc8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dc90: call 0x66205d
  esp-=4; W32(esp,0x40dc95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dc95: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040dc98:;
  // 0x40dc98: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40dc9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dc9b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dca0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40dca4: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40dca8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dca9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40dcaa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40dcae: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40dcb0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40dcb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40dcb5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40dcb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40dcb7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40dcb9: call 0x40cc70
  esp-=4; W32(esp,0x40dcbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040cc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dcbe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40dcc0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40dcc2: mov dword ptr [esi], 0x68e3d0
  W32((uint32_t)(esi),0x68e3d0u);
  // 0x40dcc8: mov dword ptr [esi + 0xc], 0x68e390
  W32((uint32_t)(esi+0xcu),0x68e390u);
  // 0x40dccf: mov dword ptr [esi + 0x10], 0x68e37c
  W32((uint32_t)(esi+0x10u),0x68e37cu);
  // 0x40dcd6: mov dword ptr [esi + 0xe0], 0x68e358
  W32((uint32_t)(esi+0xe0u),0x68e358u);
  // 0x40dce0: mov dword ptr [esi + 0xe4], 0x68e344
  W32((uint32_t)(esi+0xe4u),0x68e344u);
  // 0x40dcea: mov dword ptr [esi + 0xec], eax
  W32((uint32_t)(esi+0xecu),eax);
  // 0x40dcf0: mov dword ptr [esi + 0x120], eax
  W32((uint32_t)(esi+0x120u),eax);
  // 0x40dcf6: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x40dcfc: call 0x40be10
  esp-=4; W32(esp,0x40dd01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040be10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dd01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40dd03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dd04: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dd10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dd10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dd11: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40dd13: call 0x40dc50
  esp-=4; W32(esp,0x40dd18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dd18: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40dd1d: je 0x40dd28
  if ((fr==0)) goto L_0040dd28;
  // 0x40dd1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dd20: call 0x66205d
  esp-=4; W32(esp,0x40dd25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dd25: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0040dd28:;
  // 0x40dd28: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40dd2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dd2b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dd30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dd30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40dd31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x40dd33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40dd34: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40dd37: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40dd3a: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x40dd3d: div dword ptr [ebp + 0x10]
  { uint32_t d=R32((uint32_t)(ebp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40dd3du); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x40dd40: or ecx, ecx
  { uint32_t r=ecx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40dd42: je 0x40dd46
  if ((fr==0)) goto L_0040dd46;
  // 0x40dd44: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_0040dd46:;
  // 0x40dd46: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x40dd49: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x40dd4c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x40dd4e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40dd4f: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dd60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40dd64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dd65: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40dd67: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40dd69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40dd6a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40dd6c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40dd6e: call dword ptr [0x68a130]
  esp-=4; W32(esp,0x40dd74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateEventA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40dd74: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40dd76: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40dd78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40dd79: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dd80: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40dd82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40dd84: je 0x40dd8d
  if ((fr==0)) goto L_0040dd8d;
  // 0x40dd86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40dd87: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x40dd8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040dd8d:;
  // 0x40dd8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040de50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40de50: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40de54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40de55: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40de59: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40de5b: jmp 0x40de60
  goto L_0040de60;
L_0040de60:;
  // 0x40de60: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x40de63: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x40de66: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40de69: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40de6c: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x40de6f: jne 0x40de60
  if ((fr!=0)) goto L_0040de60;
  // 0x40de71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40de72: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040de80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40de80: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40de84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40de85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40de86: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40de8a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40de8c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40de8e: je 0x40deb2
  if ((fr==0)) goto L_0040deb2;
  // 0x40de90: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0040de94:;
  // 0x40de94: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40de95: je 0x40dead
  if (zf) goto L_0040dead;
  // 0x40de97: mov cx, word ptr [esi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x40de9a: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x40de9d: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40dea0: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40dea3: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x40dea6: jne 0x40de94
  if ((fr!=0)) goto L_0040de94;
  // 0x40dea8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40dea9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40deaa: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040dead:;
  // 0x40dead: mov word ptr [edx], 0
  W16((uint32_t)(edx),0x0u);
L_0040deb2:;
  // 0x40deb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40deb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40deb4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040dec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40dec0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40dec4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40dec5: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40dec9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0040ded0:;
  // 0x40ded0: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x40ded3: mov cx, word ptr [edx]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx)))&0xffffu);
  // 0x40ded6: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40ded9: jne 0x40def1
  if ((fa!=fb)) goto L_0040def1;
  // 0x40dedb: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40dede: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x40dee1: je 0x40deeb
  if ((fr==0)) goto L_0040deeb;
  // 0x40dee3: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40dee6: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x40dee9: jne 0x40ded0
  if ((fr!=0)) goto L_0040ded0;
L_0040deeb:;
  // 0x40deeb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40deed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40deee: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040def1:;
  // 0x40def1: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x40def4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x40def7: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40def9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40defa: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040df90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40df90: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40df94: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040df97:;
  // 0x40df97: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40df98: cmp word ptr [ecx + eax*2], 0
  { uint32_t a=R16((uint32_t)(ecx+eax*2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40df9d: jne 0x40df97
  if ((fa!=fb)) goto L_0040df97;
  // 0x40df9f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e0d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e0d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e0d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x40e0d3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40e0d6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e0d9: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e0db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e0dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e0dd: jbe 0x40e101
  if ((fa<=fb)) goto L_0040e101;
  // 0x40e0df: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e0e2: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e0e4: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e0e6: jae 0x40e101
  if ((fa>=fb)) goto L_0040e101;
  // 0x40e0e8: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e0eb: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40e0ee: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e0f1: std 
  c->df=1;
  // 0x40e0f2: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e0f4: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e0f6: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x40e0f7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e0f8: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x40e0fa: cld 
  c->df=0;
  // 0x40e0fb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e0fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e0fd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e0fe: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e101:;
  // 0x40e101: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e104: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40e107: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e10a: cld 
  c->df=0;
  // 0x40e10b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x40e10d: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40e110: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x40e113: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x40e115: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e117: je 0x40e11b
  if ((fr==0)) goto L_0040e11b;
  // 0x40e119: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0040e11b:;
  // 0x40e11b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e11c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e11d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e11e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e130: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e133: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e134: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40e138: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e13a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e13b: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x40e13f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e140: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e141: jl 0x40e151
  if ((((fr>>31)&1u))) goto L_0040e151;
  // 0x40e143: jg 0x40e149
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e149;
  // 0x40e145: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e147: jb 0x40e151
  if ((0)) goto L_0040e151;
L_0040e149:;
  // 0x40e149: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x40e14b: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x40e14f: jmp 0x40e160
  goto L_0040e160;
L_0040e151:;
  // 0x40e151: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x40e153: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e155: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x40e157: adc eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e15a: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e15c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_0040e160:;
  // 0x40e160: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e164: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e166: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40e16a: jl 0x40e17c
  if ((((fr>>31)&1u))) goto L_0040e17c;
  // 0x40e16c: jg 0x40e172
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e172;
  // 0x40e16e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e170: jb 0x40e17c
  if ((0)) goto L_0040e17c;
L_0040e172:;
  // 0x40e172: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x40e176: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x40e17a: jmp 0x40e18f
  goto L_0040e18f;
L_0040e17c:;
  // 0x40e17c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40e17e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e180: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x40e184: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40e186: adc eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e189: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e18b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_0040e18f:;
  // 0x40e18f: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x40e193: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e195: jl 0x40e1a7
  if ((((fr>>31)&1u))) goto L_0040e1a7;
  // 0x40e197: jg 0x40e1a1
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e1a1;
  // 0x40e199: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x40e19d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e19f: jb 0x40e1a7
  if ((0)) goto L_0040e1a7;
L_0040e1a1:;
  // 0x40e1a1: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x40e1a5: jmp 0x40e1b2
  goto L_0040e1b2;
L_0040e1a7:;
  // 0x40e1a7: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x40e1ab: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e1ad: adc eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e1b0: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040e1b2:;
  // 0x40e1b2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e1b4: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x40e1b8: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x40e1bc: jg 0x40e1cb
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e1cb;
  // 0x40e1be: jl 0x40e1c4
  if ((((fr>>31)&1u))) goto L_0040e1c4;
  // 0x40e1c0: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e1c2: jae 0x40e1cb
  if ((1)) goto L_0040e1cb;
L_0040e1c4:;
  // 0x40e1c4: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x40e1c9: jmp 0x40e1cd
  goto L_0040e1cd;
L_0040e1cb:;
  // 0x40e1cb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040e1cd:;
  // 0x40e1cd: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e1cf: jg 0x40e1de
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e1de;
  // 0x40e1d1: jl 0x40e1d7
  if ((((fr>>31)&1u))) goto L_0040e1d7;
  // 0x40e1d3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e1d5: jae 0x40e1de
  if ((1)) goto L_0040e1de;
L_0040e1d7:;
  // 0x40e1d7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40e1dc: jmp 0x40e1e0
  goto L_0040e1e0;
L_0040e1de:;
  // 0x40e1de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040e1e0:;
  // 0x40e1e0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40e1e4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40e1e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e1e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e1e8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x40e1ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e1eb: xor eax, ecx
  { uint32_t r=eax^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e1ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e1ee: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x40e1f2: call 0x662ec0
  esp-=4; W32(esp,0x40e1f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e1f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e1f8: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x40e1fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e1fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e1fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e1fe: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40e202: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e203: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x40e207: call 0x662ec0
  esp-=4; W32(esp,0x40e20cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e20c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40e210: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e211: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e212: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x40e214: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40e218: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e219: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e21a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40e21c: call 0x662ec0
  esp-=4; W32(esp,0x40e221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e221: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40e225: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e227: adc edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e229: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40e22d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e22e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e231: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e233: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40e237: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e238: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e239: adc edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e23b: call 0x662ec0
  esp-=4; W32(esp,0x40e240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e240: mov ebx, dword ptr [esp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x40e244: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e246: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e248: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x40e24c: adc edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e24e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40e250: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e252: je 0x40e305
  if ((fr==0)) goto L_0040e305;
  // 0x40e258: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e25c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e25e: je 0x40e27e
  if ((fr==0)) goto L_0040e27e;
  // 0x40e260: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40e262: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e264: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x40e268: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40e26a: adc ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e26d: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e26f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e271: jl 0x40e293
  if ((((fr>>31)&1u))) goto L_0040e293;
  // 0x40e273: jg 0x40e279
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e279;
  // 0x40e275: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e277: jbe 0x40e293
  if ((fr==0)) goto L_0040e293;
L_0040e279:;
  // 0x40e279: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e27c: jmp 0x40e295
  goto L_0040e295;
L_0040e27e:;
  // 0x40e27e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e280: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x40e284: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40e286: jg 0x40e293
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e293;
  // 0x40e288: jl 0x40e28e
  if ((((fr>>31)&1u))) goto L_0040e28e;
  // 0x40e28a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e28c: jae 0x40e293
  if ((1)) goto L_0040e293;
L_0040e28e:;
  // 0x40e28e: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e291: jmp 0x40e295
  goto L_0040e295;
L_0040e293:;
  // 0x40e293: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0040e295:;
  // 0x40e295: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40e297: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x40e29b: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x40e29f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e2a1: add ebp, dword ptr [esp + 0x18]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x40e2a5: mov dword ptr [esp + 0x58], ebx
  W32((uint32_t)(esp+0x58u),ebx);
  // 0x40e2a9: adc edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e2ab: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x40e2af: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e2b1: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e2b3: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x40e2b7: adc edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e2b9: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e2bb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40e2bd: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40e2c1: adc ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e2c3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e2c5: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e2c7: adc edi, dword ptr [esp + 0x24]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x24u)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e2cb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e2cd: adc edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e2cf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e2d1: jge 0x40e305
  if ((!((fr>>31)&1u))) goto L_0040e305;
  // 0x40e2d3: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e2d7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e2d9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e2db: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x40e2de: not ebp
  ebp=(uint32_t)(~ebp);
  // 0x40e2e0: add ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x40e2e3: not esi
  esi=(uint32_t)(~esi);
  // 0x40e2e5: adc esi, 0
  { uint32_t a=esi, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e2e8: not eax
  eax=(uint32_t)(~eax);
  // 0x40e2ea: not edx
  edx=(uint32_t)(~edx);
  // 0x40e2ec: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x40e2f0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x40e2f2: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e2f4: jne 0x40e2fd
  if ((fr!=0)) goto L_0040e2fd;
  // 0x40e2f6: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x40e2fb: jmp 0x40e2ff
  goto L_0040e2ff;
L_0040e2fd:;
  // 0x40e2fd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040e2ff:;
  // 0x40e2ff: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e301: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e303: adc edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0040e305:;
  // 0x40e305: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x40e309: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e30b: jg 0x40e326
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e326;
  // 0x40e30d: jl 0x40e317
  if ((((fr>>31)&1u))) goto L_0040e317;
  // 0x40e30f: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x40e313: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e315: jae 0x40e326
  if ((1)) goto L_0040e326;
L_0040e317:;
  // 0x40e317: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e31b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e31d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e31f: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x40e322: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
L_0040e326:;
  // 0x40e326: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e32a: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e32c: ja 0x40e363
  if ((fa>fb)) goto L_0040e363;
  // 0x40e32e: jb 0x40e338
  if ((fa<fb)) goto L_0040e338;
  // 0x40e330: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40e334: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e336: ja 0x40e367
  if ((fa>fb)) goto L_0040e367;
L_0040e338:;
  // 0x40e338: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e33c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e33e: je 0x40e351
  if ((fr==0)) goto L_0040e351;
  // 0x40e340: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e341: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e342: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e343: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e345: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x40e34a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e34b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e34e: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e351:;
  // 0x40e351: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e352: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e353: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e354: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e357: mov edx, 0x7fffffff
  edx=(uint32_t)(0x7fffffffu);
  // 0x40e35c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e35d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e360: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e363:;
  // 0x40e363: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_0040e367:;
  // 0x40e367: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x40e369: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40e36b: jne 0x40e393
  if ((fr!=0)) goto L_0040e393;
  // 0x40e36d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e36e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e36f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e370: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e371: call 0x662e50
  esp-=4; W32(esp,0x40e376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e376: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e37a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e37c: je 0x40e433
  if ((fr==0)) goto L_0040e433;
  // 0x40e382: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e383: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e385: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e386: adc edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e389: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e38a: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40e38c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e38d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e390: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e393:;
  // 0x40e393: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e395: jne 0x40e3d9
  if ((fr!=0)) goto L_0040e3d9;
  // 0x40e397: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e398: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e39a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e39b: call 0x662db0
  esp-=4; W32(esp,0x40e3a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e3a0: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x40e3a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e3a5: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x40e3a9: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e3ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e3ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e3af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e3b0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40e3b2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40e3b4: call 0x662e50
  esp-=4; W32(esp,0x40e3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e3b9: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40e3bb: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e3bf: adc esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e3c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e3c3: je 0x40e3cb
  if ((fr==0)) goto L_0040e3cb;
  // 0x40e3c5: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40e3c7: adc esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e3c9: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0040e3cb:;
  // 0x40e3cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e3cc: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x40e3ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e3cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e3d0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x40e3d2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e3d3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e3d6: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e3d9:;
  // 0x40e3d9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e3db: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e3dd: mov dword ptr [esp + 0x4c], 0x40
  W32((uint32_t)(esp+0x4cu),0x40u);
L_0040e3e5:;
  // 0x40e3e5: shld ecx, edi, 1
  { uint32_t n=(0x1u)&31u, d=ecx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x40e3e9: shld edx, eax, 1
  { uint32_t n=(0x1u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x40e3ed: shl edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x40e3ef: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40e3f1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e3f3: jns 0x40e3f6
  if ((!((fr>>31)&1u))) goto L_0040e3f6;
  // 0x40e3f5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040e3f6:;
  // 0x40e3f6: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e3fa: shld esi, ebp, 1
  { uint32_t n=(0x1u)&31u, d=esi, s=ebp, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x40e3fe: shl ebp, 1
  { uint32_t n=0x1u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x40e400: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e402: ja 0x40e41a
  if ((fa>fb)) goto L_0040e41a;
  // 0x40e404: jb 0x40e40c
  if ((fa<fb)) goto L_0040e40c;
  // 0x40e406: cmp dword ptr [esp + 0x44], eax
  { uint32_t a=R32((uint32_t)(esp+0x44u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e40a: ja 0x40e41a
  if ((fa>fb)) goto L_0040e41a;
L_0040e40c:;
  // 0x40e40c: sub eax, dword ptr [esp + 0x44]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x44u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e410: sbb edx, dword ptr [esp + 0x48]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x48u)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e414: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e417: adc ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0040e41a:;
  // 0x40e41a: dec dword ptr [esp + 0x4c]
  { uint32_t a=R32((uint32_t)(esp+0x4cu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x4cu),r); }
  // 0x40e41e: jne 0x40e3e5
  if (!zf) goto L_0040e3e5;
  // 0x40e420: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x40e424: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e426: je 0x40e42f
  if ((fr==0)) goto L_0040e42f;
  // 0x40e428: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e42a: adc ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e42d: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040e42f:;
  // 0x40e42f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40e431: mov edx, ecx
  edx=(uint32_t)(ecx);
L_0040e433:;
  // 0x40e433: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e434: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e435: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e436: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e437: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e43a: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e440: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e441: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x40e443: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e446: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e449: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e44b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e44c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e44d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40e450: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e451: jl 0x40e45f
  if ((((fr>>31)&1u))) goto L_0040e45f;
  // 0x40e453: jg 0x40e459
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e459;
  // 0x40e455: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e457: jb 0x40e45f
  if ((0)) goto L_0040e45f;
L_0040e459:;
  // 0x40e459: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40e45b: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x40e45d: jmp 0x40e46a
  goto L_0040e46a;
L_0040e45f:;
  // 0x40e45f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40e461: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e463: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x40e465: adc ebx, 0
  { uint32_t a=ebx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40e468: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0040e46a:;
  // 0x40e46a: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e46d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e46f: jl 0x40e476
  if ((((fr>>31)&1u))) goto L_0040e476;
  // 0x40e471: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x40e474: jmp 0x40e47d
  goto L_0040e47d;
L_0040e476:;
  // 0x40e476: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40e478: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e47a: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
L_0040e47d:;
  // 0x40e47d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x40e480: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e482: jge 0x40e486
  if ((!((fr>>31)&1u))) goto L_0040e486;
  // 0x40e484: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0040e486:;
  // 0x40e486: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e488: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x40e48b: jg 0x40e49a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0040e49a;
  // 0x40e48d: jl 0x40e493
  if ((((fr>>31)&1u))) goto L_0040e493;
  // 0x40e48f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e491: jae 0x40e49a
  if ((1)) goto L_0040e49a;
L_0040e493:;
  // 0x40e493: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x40e498: jmp 0x40e49c
  goto L_0040e49c;
L_0040e49a:;
  // 0x40e49a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0040e49c:;
  // 0x40e49c: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e49f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e4a1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e4a3: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x40e4a6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e4a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e4a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e4aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e4ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e4ac: xor ecx, esi
  { uint32_t r=ecx^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e4ae: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x40e4b1: call 0x662ec0
  esp-=4; W32(esp,0x40e4b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e4b6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e4b8: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x40e4ba: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x40e4bd: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x40e4c0: je 0x40e4dd
  if ((fr==0)) goto L_0040e4dd;
  // 0x40e4c2: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e4c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e4c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e4c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e4c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e4c9: call 0x662ec0
  esp-=4; W32(esp,0x40e4ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e4ce: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e4d0: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e4d2: adc edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e4d4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40e4d6: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x40e4d9: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x40e4db: jmp 0x40e4df
  goto L_0040e4df;
L_0040e4dd:;
  // 0x40e4dd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0040e4df:;
  // 0x40e4df: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x40e4e2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e4e4: je 0x40e574
  if ((fr==0)) goto L_0040e574;
  // 0x40e4ea: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e4ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e4ef: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40e4f1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x40e4f2: je 0x40e50b
  if ((fr==0)) goto L_0040e50b;
  // 0x40e4f4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e4f6: adc edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e4f9: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x40e4fc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e4fe: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40e500: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e502: setle al
  eax=(eax&0xffffff00u)|((uint32_t)((((fr==0||((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x40e505: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e506: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x40e509: jmp 0x40e519
  goto L_0040e519;
L_0040e50b:;
  // 0x40e50b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e50d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e50f: setge cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x40e512: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x40e515: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e516: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
L_0040e519:;
  // 0x40e519: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x40e51c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e51e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x40e520: add ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e523: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x40e526: adc edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e528: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x40e52b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e52d: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x40e52f: adc ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e531: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e533: adc eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e535: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x40e538: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e53a: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x40e53c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x40e53e: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x40e541: jns 0x40e574
  if (!sf) goto L_0040e574;
  // 0x40e543: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e546: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40e548: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e54a: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x40e54d: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x40e550: not eax
  eax=(uint32_t)(~eax);
  // 0x40e552: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40e555: not esi
  esi=(uint32_t)(~esi);
  // 0x40e557: adc esi, 0
  { uint32_t a=esi, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e55a: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x40e55d: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e55f: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x40e562: not ebx
  ebx=(uint32_t)(~ebx);
  // 0x40e564: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x40e567: jne 0x40e570
  if ((fr!=0)) goto L_0040e570;
  // 0x40e569: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40e56e: jmp 0x40e572
  goto L_0040e572;
L_0040e570:;
  // 0x40e570: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040e572:;
  // 0x40e572: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0040e574:;
  // 0x40e574: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x40e577: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e579: jge 0x40e588
  if ((!((fr>>31)&1u))) goto L_0040e588;
  // 0x40e57b: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e57e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e580: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e582: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x40e585: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_0040e588:;
  // 0x40e588: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x40e58b: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e58d: ja 0x40e5b7
  if ((fa>fb)) goto L_0040e5b7;
  // 0x40e58f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e592: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e594: je 0x40e5a6
  if ((fr==0)) goto L_0040e5a6;
  // 0x40e596: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e597: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e598: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e59a: mov edx, 0x80000000
  edx=(uint32_t)(0x80000000u);
  // 0x40e59f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e5a0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x40e5a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e5a3: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e5a6:;
  // 0x40e5a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e5a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e5a8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e5ab: mov edx, 0x7fffffff
  edx=(uint32_t)(0x7fffffffu);
  // 0x40e5b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e5b1: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x40e5b3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e5b4: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e5b7:;
  // 0x40e5b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e5b9: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e5bb: mov dword ptr [ebp + 0x14], ecx
  W32((uint32_t)(ebp+0x14u),ecx);
  // 0x40e5be: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x40e5c1: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x40e5c4: jb 0x40e5ef
  if ((fa<fb)) goto L_0040e5ef;
  // 0x40e5c6: ja 0x40e5cc
  if ((fa>fb)) goto L_0040e5cc;
  // 0x40e5c8: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e5ca: jb 0x40e5ef
  if ((fa<fb)) goto L_0040e5ef;
L_0040e5cc:;
  // 0x40e5cc: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x40e5cf: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x40e5d2: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x40e5d5: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x40e5d8: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x40e5db: div dword ptr [ebp + 0x14]
  { uint32_t d=R32((uint32_t)(ebp+0x14u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40e5dbu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x40e5de: or ecx, ecx
  { uint32_t r=ecx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e5e0: je 0x40e5e4
  if ((fr==0)) goto L_0040e5e4;
  // 0x40e5e2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_0040e5e4:;
  // 0x40e5e4: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x40e5e7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e5ea: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x40e5ed: jmp 0x40e5f1
  goto L_0040e5f1;
L_0040e5ef:;
  // 0x40e5ef: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0040e5f1:;
  // 0x40e5f1: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x40e5f4: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x40e5f7: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x40e5fa: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x40e5fd: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x40e600: mov ecx, 0
  ecx=(uint32_t)(0x0u);
  // 0x40e605: div dword ptr [ebp + 0x14]
  { uint32_t d=R32((uint32_t)(ebp+0x14u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x40e605u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x40e608: or ecx, ecx
  { uint32_t r=ecx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e60a: je 0x40e60e
  if ((fr==0)) goto L_0040e60e;
  // 0x40e60c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_0040e60e:;
  // 0x40e60e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x40e611: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x40e614: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e616: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x40e619: je 0x40e622
  if ((fr==0)) goto L_0040e622;
  // 0x40e61b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e61d: adc edi, 0
  { uint32_t a=edi, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x40e620: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0040e622:;
  // 0x40e622: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x40e624: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e625: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e626: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e627: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x40e629: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e62a: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
