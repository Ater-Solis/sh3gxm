#include "x86rt.h"
#include "x86_funcs.h"

void F_006731b8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6731b8: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x6731bc: call dword ptr [0x68a108]
  esp-=4; W32(esp,0x6731c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InitializeCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731c2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6731c4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6731c5: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006731c8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6731c8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6731ca: push 0x6a9f88
  { uint32_t v=0x6a9f88u; esp-=4; W32(esp,v); }
  // 0x6731cf: call 0x6695c0
  esp-=4; W32(esp,0x6731d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731d4: mov eax, dword ptr [0x70e9ac8]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ac8u)));
  // 0x6731d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6731db: jne 0x673214
  if ((fr!=0)) goto L_00673214;
  // 0x6731dd: cmp dword ptr [0x70e9784], 1
  { uint32_t a=R32((uint32_t)(0x70e9784u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6731e4: je 0x67320a
  if ((fa==fb)) goto L_0067320a;
  // 0x6731e6: push 0x6a9f74
  { uint32_t v=0x6a9f74u; esp-=4; W32(esp,v); }
  // 0x6731eb: call dword ptr [0x68a168]
  esp-=4; W32(esp,0x6731f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleHandleA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6731f3: je 0x67320a
  if ((fr==0)) goto L_0067320a;
  // 0x6731f5: push 0x6a9f4c
  { uint32_t v=0x6a9f4cu; esp-=4; W32(esp,v); }
  // 0x6731fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6731fb: call dword ptr [0x68a164]
  esp-=4; W32(esp,0x673201u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcAddress(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673201: mov dword ptr [0x70e9ac8], eax
  W32((uint32_t)(0x70e9ac8u),eax);
  // 0x673206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673208: jne 0x673214
  if ((fr!=0)) goto L_00673214;
L_0067320a:;
  // 0x67320a: mov eax, 0x6731b8
  eax=(uint32_t)(0x6731b8u);
  // 0x67320f: mov dword ptr [0x70e9ac8], eax
  W32((uint32_t)(0x70e9ac8u),eax);
L_00673214:;
  // 0x673214: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x673218: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67321b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67321e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x673220u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673220: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x673223: jmp 0x673249
  goto L_00673249;
L_00673249:;
  // 0x673249: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67324d: call 0x6695fb
  esp-=4; W32(esp,0x673252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673252: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673225(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673225: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x673228: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67322a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x67322c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x67322f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673231: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673232: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673233(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673233: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x673236: cmp dword ptr [ebp - 0x20], 0xc0000017
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0xc0000017u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67323d: jne 0x673247
  if ((fa!=fb)) goto L_00673247;
  // 0x67323f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x673241: call dword ptr [0x68a18c]
  esp-=4; W32(esp,0x673247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00673247:;
  // 0x673247: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673249: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67324d: call 0x6695fb
  esp-=4; W32(esp,0x673252u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673252: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067325b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67325b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67325c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67325e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67325f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673260: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673263: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673264: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673267: cmp dword ptr [esi + 0x14], 0
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67326b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67326c: je 0x67330f
  if ((fa==fb)) goto L_0067330f;
  // 0x673272: cmp dword ptr [esi + 0x24], 0
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673276: je 0x673281
  if ((fa==fb)) goto L_00673281;
  // 0x673278: cmp ebx, 0x7f
  { uint32_t a=ebx, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67327b: jbe 0x67330f
  if ((fa<=fb)) goto L_0067330f;
L_00673281:;
  // 0x673281: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x673283: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x673284: cmp ebx, 0x100
  { uint32_t a=ebx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67328a: jae 0x6732ab
  if ((fa>=fb)) goto L_006732ab;
  // 0x67328c: cmp dword ptr [esi + 0x28], edi
  { uint32_t a=R32((uint32_t)(esi+0x28u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67328f: jle 0x67329e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067329e;
  // 0x673291: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673292: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673293: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673294: call 0x66e3c9
  esp-=4; W32(esp,0x673299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e3c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673299: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67329c: jmp 0x6732a7
  goto L_006732a7;
L_0067329e:;
  // 0x67329e: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6732a1: movzx eax, byte ptr [eax + ebx*2]
  eax=(uint32_t)(R8((uint32_t)(eax+ebx*2u)));
  // 0x6732a5: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006732a7:;
  // 0x6732a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6732a9: je 0x67331c
  if ((fr==0)) goto L_0067331c;
L_006732ab:;
  // 0x6732ab: mov edx, dword ptr [esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6732ae: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6732b0: sar eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6732b3: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x6732b6: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6732bb: je 0x6732cc
  if ((fr==0)) goto L_006732cc;
  // 0x6732bd: and byte ptr [ebp + 0xa], 0
  { uint32_t r=R8((uint32_t)(ebp+0xau))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xau),r); }
  // 0x6732c1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6732c3: mov byte ptr [ebp + 8], al
  W8((uint32_t)(ebp+0x8u),(eax&0xffu));
  // 0x6732c6: mov byte ptr [ebp + 9], bl
  W8((uint32_t)(ebp+0x9u),(ebx&0xffu));
  // 0x6732c9: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6732ca: jmp 0x6732d5
  goto L_006732d5;
L_006732cc:;
  // 0x6732cc: and byte ptr [ebp + 9], 0
  { uint32_t r=R8((uint32_t)(ebp+0x9u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x9u),r); }
  // 0x6732d0: mov byte ptr [ebp + 8], bl
  W8((uint32_t)(ebp+0x8u),(ebx&0xffu));
  // 0x6732d3: mov eax, edi
  eax=(uint32_t)(edi);
L_006732d5:;
  // 0x6732d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6732d6: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x6732d9: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6732dc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6732de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6732df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6732e0: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6732e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6732e4: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x6732e9: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x6732ec: call 0x67500c
  esp-=4; W32(esp,0x6732f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6732f1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6732f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6732f6: je 0x67331c
  if ((fr==0)) goto L_0067331c;
  // 0x6732f8: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6732fa: jne 0x673302
  if ((fa!=fb)) goto L_00673302;
  // 0x6732fc: movzx eax, byte ptr [ebp - 4]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)));
  // 0x673300: jmp 0x67331e
  goto L_0067331e;
L_00673302:;
  // 0x673302: movzx ecx, byte ptr [ebp - 3]
  ecx=(uint32_t)(R8((uint32_t)(ebp+0xfffffffdu)));
  // 0x673306: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673308: mov ah, byte ptr [ebp - 4]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffu)<<8);
  // 0x67330b: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67330d: jmp 0x67331e
  goto L_0067331e;
L_0067330f:;
  // 0x67330f: cmp ebx, 0x41
  { uint32_t a=ebx, b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673312: jl 0x67331c
  if (((int32_t)fa<(int32_t)fb)) goto L_0067331c;
  // 0x673314: cmp ebx, 0x5a
  { uint32_t a=ebx, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673317: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x67331a: jle 0x67331e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067331e;
L_0067331c:;
  // 0x67331c: mov eax, ebx
  eax=(uint32_t)(ebx);
L_0067331e:;
  // 0x67331e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67331f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673320: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673321: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673322: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673323(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673323: call 0x667a7f
  esp-=4; W32(esp,0x673328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673328: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x67332b: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673331: je 0x673338
  if ((fa==fb)) goto L_00673338;
  // 0x673333: call 0x66649c
  esp-=4; W32(esp,0x673338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00673338:;
  // 0x673338: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x67333c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67333d: call 0x67325b
  esp-=4; W32(esp,0x673342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067325b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673342: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673343: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673344: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673345: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x673349: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x67334b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67334c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67334d: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x67334du); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x67334f: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x673351: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673352: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673354: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x673357: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x673359: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67335d: not edx
  edx=(uint32_t)(~edx);
  // 0x67335f: test dword ptr [ecx + eax*4], edx
  { uint32_t r=R32((uint32_t)(ecx+eax*4u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673362: je 0x67336d
  if ((fr==0)) goto L_0067336d;
L_00673364:;
  // 0x673364: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673366: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00673367:;
  // 0x673367: cmp dword ptr [ecx + eax*4], 0
  { uint32_t a=R32((uint32_t)(ecx+eax*4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67336b: jne 0x673364
  if ((fa!=fb)) goto L_00673364;
L_0067336d:;
  // 0x67336d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67336e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673371: jl 0x673367
  if (((int32_t)fa<(int32_t)fb)) goto L_00673367;
  // 0x673373: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673375: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673376: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673377(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673377: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67337b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67337c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67337d: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x67337f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673380: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x673381: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x673381u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x673383: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x673387: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x673389: lea eax, [edi + esi*4]
  eax=(uint32_t)((uint32_t)(edi+esi*4u));
  // 0x67338c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67338d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x67338f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673390: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673392: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x673394: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x673395: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x673397: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x673398: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x67339a: call 0x676799
  esp-=4; W32(esp,0x67339fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67339f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6733a2: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6733a3: js 0x6733c1
  if (sf) goto L_006733c1;
  // 0x6733a5: lea edi, [edi + esi*4]
  edi=(uint32_t)((uint32_t)(edi+esi*4u));
L_006733a8:;
  // 0x6733a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6733aa: je 0x6733c1
  if ((fr==0)) goto L_006733c1;
  // 0x6733ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6733ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6733af: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x6733b1: call 0x676799
  esp-=4; W32(esp,0x6733b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676799(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6733b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6733b9: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6733ba: sub edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6733bd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6733bf: jge 0x6733a8
  if ((!((fr>>31)&1u))) goto L_006733a8;
L_006733c1:;
  // 0x6733c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6733c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6733c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006733c4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6733c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6733c5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6733c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6733c8: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6733cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6733cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6733ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6733cf: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6733d2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6733d3: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x6733d5: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x6733d8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6733d9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6733da: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6733dau); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6733dc: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x6733de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6733df: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6733e1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6733e3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6733e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6733e6: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6733e8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6733ea: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6733ed: test dword ptr [eax + ebx*4], edx
  { uint32_t r=R32((uint32_t)(eax+ebx*4u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6733f0: je 0x673413
  if ((fr==0)) goto L_00673413;
  // 0x6733f2: lea ecx, [edi + 1]
  ecx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x6733f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6733f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6733f7: call 0x673345
  esp-=4; W32(esp,0x6733fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673345(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6733fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6733fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6733ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673400: jne 0x673410
  if ((fr!=0)) goto L_00673410;
  // 0x673402: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673403: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x673406: call 0x673377
  esp-=4; W32(esp,0x67340bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673377(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67340b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67340c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67340d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00673410:;
  // 0x673410: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00673413:;
  // 0x673413: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x673416: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x673418: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67341a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x67341c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67341d: and dword ptr [eax + ebx*4], edx
  { uint32_t r=R32((uint32_t)(eax+ebx*4u))&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+ebx*4u),r); }
  // 0x673420: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673421: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673423: jge 0x67342e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067342e;
  // 0x673425: lea edi, [eax + ebx*4]
  edi=(uint32_t)((uint32_t)(eax+ebx*4u));
  // 0x673428: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67342a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67342c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_0067342e:;
  // 0x67342e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x673431: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673432: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673433: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673434: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673435: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673436(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673436: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x67343a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67343e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x673440: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x673441: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673443: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00673444:;
  // 0x673444: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x673446: mov dword ptr [ecx + eax], esi
  W32((uint32_t)(ecx+eax),esi);
  // 0x673449: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67344c: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67344d: jne 0x673444
  if (!zf) goto L_00673444;
  // 0x67344f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673450: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673451(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673451: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673452: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x673456: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673458: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x673459: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x67345a: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x67345b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67345c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067345d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67345d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067345f:;
  // 0x67345f: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x673463: cmp dword ptr [ecx + eax*4], 0
  { uint32_t a=R32((uint32_t)(ecx+eax*4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673467: jne 0x673473
  if ((fa!=fb)) goto L_00673473;
  // 0x673469: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67346a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67346d: jl 0x67345f
  if (((int32_t)fa<(int32_t)fb)) goto L_0067345f;
  // 0x67346f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673471: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673472: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00673473:;
  // 0x673473: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673475: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673476(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673476: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673477: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673479: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67347c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67347f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673481: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673482: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x673484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673485: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x673486: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x673488: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x673488u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x67348a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67348d: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x673490: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x673493: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x673495: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x673497: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x67349a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67349c: sub dword ptr [ebp + 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x67349f: not edi
  edi=(uint32_t)(~edi);
  // 0x6734a1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006734a4:;
  // 0x6734a4: mov esi, dword ptr [ebx + eax*4]
  esi=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
  // 0x6734a7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6734a9: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6734ab: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6734ae: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6734b0: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6734b2: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6734b5: or esi, dword ptr [ebp - 4]
  { uint32_t r=esi|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6734b8: mov dword ptr [ebx + eax*4], esi
  W32((uint32_t)(ebx+eax*4u),esi);
  // 0x6734bb: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6734be: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6734c0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6734c1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6734c4: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x6734c7: jl 0x6734a4
  if (((int32_t)fa<(int32_t)fb)) goto L_006734a4;
  // 0x6734c9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6734cb: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6734cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6734ce: sub ecx, dword ptr [ebp - 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6734d1: lea ecx, [ebx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ebx+ecx*4u));
L_006734d4:;
  // 0x6734d4: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6734d7: jl 0x6734e0
  if (((int32_t)fa<(int32_t)fb)) goto L_006734e0;
  // 0x6734d9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6734db: mov dword ptr [ebx + eax*4], edx
  W32((uint32_t)(ebx+eax*4u),edx);
  // 0x6734de: jmp 0x6734e4
  goto L_006734e4;
L_006734e0:;
  // 0x6734e0: and dword ptr [ebx + eax*4], 0
  { uint32_t r=R32((uint32_t)(ebx+eax*4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+eax*4u),r); }
L_006734e4:;
  // 0x6734e4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6734e5: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6734e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6734ea: jge 0x6734d4
  if ((!((fr>>31)&1u))) goto L_006734d4;
  // 0x6734ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6734ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6734ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6734ef: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6734f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006734f1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6734f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6734f2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6734f4: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6734f7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6734fa: movzx ecx, word ptr [eax + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(eax+0xau)));
  // 0x6734fe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6734ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673500: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x673503: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673504: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x673506: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67350c: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x67350f: mov ecx, dword ptr [eax + 6]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6u)));
  // 0x673512: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x673515: mov ecx, dword ptr [eax + 2]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2u)));
  // 0x673518: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x67351b: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67351e: and edi, 0x7fff
  { uint32_t r=edi&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x673524: sub edi, 0x3fff
  { uint32_t a=edi, b=0x3fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67352a: cmp edi, 0xffffc001
  { uint32_t a=edi, b=0xffffc001u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673530: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673533: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x673536: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x673539: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67353a: jne 0x67355a
  if ((fa!=fb)) goto L_0067355a;
  // 0x67353c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67353e: call 0x67345d
  esp-=4; W32(esp,0x673543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067345d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673543: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673545: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673546: jne 0x673609
  if ((fr!=0)) goto L_00673609;
  // 0x67354c: lea edi, [ebp - 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x67354f: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x673550: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x673551: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
L_00673552:;
  // 0x673552: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x673554: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x673555: jmp 0x67360b
  goto L_0067360b;
L_0067355a:;
  // 0x67355a: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x67355d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67355e: call 0x673436
  esp-=4; W32(esp,0x673563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673436(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673563: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x673566: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x673569: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67356a: call 0x6733c4
  esp-=4; W32(esp,0x67356fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006733c4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67356f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673572: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673574: je 0x673577
  if ((fr==0)) goto L_00673577;
  // 0x673576: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00673577:;
  // 0x673577: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x67357a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67357c: sub ecx, dword ptr [esi + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67357f: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673581: jge 0x67358d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0067358d;
  // 0x673583: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673585: lea edi, [ebp - 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x673588: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x673589: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x67358a: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x67358b: jmp 0x6735c9
  goto L_006735c9;
L_0067358d:;
  // 0x67358d: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67358f: jg 0x6735cd
  if (((int32_t)fa>(int32_t)fb)) goto L_006735cd;
  // 0x673591: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x673593: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x673595: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x673598: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673599: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x67359c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67359d: call 0x673436
  esp-=4; W32(esp,0x6735a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673436(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6735a2: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6735a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6735a7: call 0x673476
  esp-=4; W32(esp,0x6735acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673476(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6735ac: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x6735af: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6735b3: call 0x6733c4
  esp-=4; W32(esp,0x6735b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006733c4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6735b8: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x6735bb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6735bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6735bd: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6735c1: call 0x673476
  esp-=4; W32(esp,0x6735c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673476(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6735c6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006735c9:;
  // 0x6735c9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6735cb: jmp 0x673552
  goto L_00673552;
L_006735cd:;
  // 0x6735cd: cmp edi, dword ptr [esi]
  { uint32_t a=edi, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6735cf: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x6735d2: jl 0x6735f5
  if (((int32_t)fa<(int32_t)fb)) goto L_006735f5;
  // 0x6735d4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6735d6: lea edi, [ebp - 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735d9: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6735da: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6735db: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x6735dc: or byte ptr [ebp - 9], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff7u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff7u),r); }
  // 0x6735e0: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6735e4: call 0x673476
  esp-=4; W32(esp,0x6735e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673476(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6735e9: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6735ec: add ebx, dword ptr [esi]
  { uint32_t a=ebx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6735ee: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6735ef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6735f1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6735f2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6735f3: jmp 0x67360b
  goto L_0067360b;
L_006735f5:;
  // 0x6735f5: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6735f8: and byte ptr [ebp - 9], 0x7f
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff7u))&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff7u),r); }
  // 0x6735fc: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6735ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673600: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x673602: call 0x673476
  esp-=4; W32(esp,0x673607u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673476(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673607: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673608: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00673609:;
  // 0x673609: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067360b:;
  // 0x67360b: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x67360d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67360e: sub ecx, dword ptr [esi + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673611: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x673614: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x673616: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673619: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67361b: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67361d: and ecx, 0x80000000
  { uint32_t r=ecx&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673623: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673625: or ebx, dword ptr [ebp - 0xc]
  { uint32_t r=ebx|R32((uint32_t)(ebp+0xfffffff4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673628: cmp esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67362b: jne 0x67363a
  if ((fa!=fb)) goto L_0067363a;
  // 0x67362d: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673630: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x673633: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x673636: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x673638: jmp 0x673644
  goto L_00673644;
L_0067363a:;
  // 0x67363a: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67363d: jne 0x673644
  if ((fa!=fb)) goto L_00673644;
  // 0x67363f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673642: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
L_00673644:;
  // 0x673644: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673645: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673646: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673647: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673648: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673649(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673649: push 0x72a280
  { uint32_t v=0x72a280u; esp-=4; W32(esp,v); }
  // 0x67364e: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673652: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673656: call 0x6734f1
  esp-=4; W32(esp,0x67365bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006734f1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67365b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67365e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067365f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67365f: push 0x72a298
  { uint32_t v=0x72a298u; esp-=4; W32(esp,v); }
  // 0x673664: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673668: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67366c: call 0x6734f1
  esp-=4; W32(esp,0x673671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006734f1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673671: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673674: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673675(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673675: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673676: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673678: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67367b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67367e: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x673682: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673684: mov cx, word ptr [eax + 0xa]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xau)))&0xffffu);
  // 0x673688: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673689: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67368a: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x67368c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x67368e: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673694: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x673696: mov ecx, dword ptr [eax + 6]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6u)));
  // 0x673699: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x67369c: mov ecx, dword ptr [eax + 2]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2u)));
  // 0x67369f: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6736a2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6736a5: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6736a8: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6736ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6736ac: and esi, 0x7fff
  { uint32_t r=esi&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6736b2: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6736b5: call 0x6733c4
  esp-=4; W32(esp,0x6736bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006733c4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6736ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6736bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6736bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6736be: je 0x6736c8
  if ((fr==0)) goto L_006736c8;
  // 0x6736c0: mov ecx, 0x80000000
  ecx=(uint32_t)(0x80000000u);
  // 0x6736c5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6736c6: jmp 0x6736cb
  goto L_006736cb;
L_006736c8:;
  // 0x6736c8: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_006736cb:;
  // 0x6736cb: cmp si, 0x7fff
  { uint32_t a=(esi&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6736d0: jne 0x6736d9
  if ((fa!=fb)) goto L_006736d9;
  // 0x6736d2: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
L_006736d9:;
  // 0x6736d9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6736dc: or edi, esi
  { uint32_t r=edi|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6736de: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6736e1: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6736e4: mov word ptr [eax + 8], di
  W16((uint32_t)(eax+0x8u),(edi&0xffffu));
  // 0x6736e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6736e9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6736eb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6736ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6736ef: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6736f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006736f1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6736f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6736f2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6736f4: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6736f7: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6736fc: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6736ff: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673702: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673704: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673705: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673706: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673707: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673708: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67370b: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x67370e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67370f: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x673712: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673713: call 0x674350
  esp-=4; W32(esp,0x673718u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673718: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67371b: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x67371e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67371f: call 0x673649
  esp-=4; W32(esp,0x673724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673649(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673724: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x673727: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67372a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67372d: call 0x662ce6
  esp-=4; W32(esp,0x673732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673732: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673733: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673734(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673734: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673735: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673737: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67373a: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x67373f: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673742: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673745: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673747: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673748: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673749: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67374a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67374c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67374f: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x673752: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673753: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x673756: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673757: call 0x674350
  esp-=4; W32(esp,0x67375cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67375c: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67375f: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x673762: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673763: call 0x673675
  esp-=4; W32(esp,0x673768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673675(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673768: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67376b: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67376e: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673771: call 0x662ce6
  esp-=4; W32(esp,0x673776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673776: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673778(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673778: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673779: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67377b: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67377e: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x673783: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673786: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673789: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67378b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67378c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67378d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67378e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67378f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673792: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x673795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673796: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x673799: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67379a: call 0x674350
  esp-=4; W32(esp,0x67379fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67379f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6737a2: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6737a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6737a6: call 0x67365f
  esp-=4; W32(esp,0x6737abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067365f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6737ab: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6737ae: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6737b1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6737b4: call 0x662ce6
  esp-=4; W32(esp,0x6737b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6737b9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6737ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006737bb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6737bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6737bc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6737be: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6737c1: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x6737c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6737c5: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6737c8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6737ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6737cb: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6737ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6737cf: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x6737d2: mov byte ptr [esi], 0x30
  W8((uint32_t)(esi),0x30u);
  // 0x6737d5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6737d7: jle 0x6737f8
  if (((fr==0||((fr>>31)&1u)))) goto L_006737f8;
  // 0x6737d9: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x6737dc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_006737de:;
  // 0x6737de: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6737e0: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6737e2: je 0x6737ea
  if ((fr==0)) goto L_006737ea;
  // 0x6737e4: movsx edx, dl
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x6737e7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6737e8: jmp 0x6737ed
  goto L_006737ed;
L_006737ea:;
  // 0x6737ea: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x6737ec: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_006737ed:;
  // 0x6737ed: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x6737ef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6737f0: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6737f3: jne 0x6737de
  if (!zf) goto L_006737de;
  // 0x6737f5: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_006737f8:;
  // 0x6737f8: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x6737fb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6737fd: jl 0x673811
  if ((((fr>>31)&1u))) goto L_00673811;
  // 0x6737ff: cmp byte ptr [ecx], 0x35
  { uint32_t a=R8((uint32_t)(ecx)), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673802: jl 0x673811
  if (((int8_t)fa<(int8_t)fb)) goto L_00673811;
  // 0x673804: jmp 0x673809
  goto L_00673809;
L_00673806:;
  // 0x673806: mov byte ptr [eax], 0x30
  W8((uint32_t)(eax),0x30u);
L_00673809:;
  // 0x673809: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67380a: cmp byte ptr [eax], 0x39
  { uint32_t a=R8((uint32_t)(eax)), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67380d: je 0x673806
  if ((fa==fb)) goto L_00673806;
  // 0x67380f: inc byte ptr [eax]
  { uint32_t r=(R8((uint32_t)(eax))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00673811:;
  // 0x673811: cmp byte ptr [esi], 0x31
  { uint32_t a=R8((uint32_t)(esi)), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673814: jne 0x67381b
  if ((fa!=fb)) goto L_0067381b;
  // 0x673816: inc dword ptr [edx + 4]
  { uint32_t r=(R32((uint32_t)(edx+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx+0x4u),r); }
  // 0x673819: jmp 0x67382d
  goto L_0067382d;
L_0067381b:;
  // 0x67381b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67381c: call 0x667e30
  esp-=4; W32(esp,0x673821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673821: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673823: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673824: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673825: call 0x661d20
  esp-=4; W32(esp,0x67382au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67382a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067382d:;
  // 0x67382d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67382e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67382f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673830: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673831: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673832(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673832: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673833: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673835: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673836: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673839: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67383b: mov ax, word ptr [edx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x6u)))&0xffffu);
  // 0x67383f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673840: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673841: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673842: mov edi, 0x7ff
  edi=(uint32_t)(0x7ffu);
  // 0x673847: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
  // 0x67384c: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x67384f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x673851: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x673854: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673859: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67385b: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x67385e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x673861: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x673863: movzx ebx, cx
  ebx=(uint32_t)((ecx&0xffffu));
  // 0x673866: and eax, 0xfffff
  { uint32_t r=eax&0xfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67386b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67386d: je 0x673882
  if ((fr==0)) goto L_00673882;
  // 0x67386f: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673871: je 0x67387b
  if ((fa==fb)) goto L_0067387b;
  // 0x673873: lea edi, [ecx + 0x3c00]
  edi=(uint32_t)((uint32_t)(ecx+0x3c00u));
  // 0x673879: jmp 0x6738a3
  goto L_006738a3;
L_0067387b:;
  // 0x67387b: mov edi, 0x7fff
  edi=(uint32_t)(0x7fffu);
  // 0x673880: jmp 0x6738a3
  goto L_006738a3;
L_00673882:;
  // 0x673882: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673884: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673886: jne 0x67389a
  if ((fa!=fb)) goto L_0067389a;
  // 0x673888: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67388a: jne 0x67389a
  if ((fa!=fb)) goto L_0067389a;
  // 0x67388c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67388f: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x673892: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x673894: mov word ptr [eax + 8], bx
  W16((uint32_t)(eax+0x8u),(ebx&0xffffu));
  // 0x673898: jmp 0x6738e7
  goto L_006738e7;
L_0067389a:;
  // 0x67389a: lea edi, [ecx + 0x3c01]
  edi=(uint32_t)((uint32_t)(ecx+0x3c01u));
  // 0x6738a0: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
L_006738a3:;
  // 0x6738a3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6738a5: shr ecx, 0x15
  { uint32_t n=0x15u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6738a8: shl eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6738ab: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6738ad: or ecx, dword ptr [ebp - 4]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6738b0: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6738b3: shl edx, 0xb
  { uint32_t n=0xbu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6738b6: test esi, ecx
  { uint32_t r=esi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6738b8: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6738bb: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6738bd: jne 0x6738de
  if ((fr!=0)) goto L_006738de;
L_006738bf:;
  // 0x6738bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6738c1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6738c4: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x6738c6: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6738c8: shr ebx, 0x1f
  { uint32_t n=0x1fu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6738cb: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6738cd: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6738cf: add edi, 0xffff
  { uint32_t a=edi, b=0xffffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6738d5: test esi, edx
  { uint32_t r=esi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6738d7: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x6738da: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6738dc: je 0x6738bf
  if ((fr==0)) goto L_006738bf;
L_006738de:;
  // 0x6738de: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6738e1: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6738e3: mov word ptr [eax + 8], cx
  W16((uint32_t)(eax+0x8u),(ecx&0xffffu));
L_006738e7:;
  // 0x6738e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6738e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6738e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6738ea: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6738eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006738ec(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6738ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6738ed: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6738ef: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6738f2: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6738f7: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6738fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6738fb: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6738fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6738ff: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x673902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673903: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x673906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673907: call 0x673832
  esp-=4; W32(esp,0x67390cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67390c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67390d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67390e: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x673911: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673912: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x673914: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x673916: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673919: lea esi, [ebp - 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x67391c: mov edi, esp
  edi=(uint32_t)(esp);
  // 0x67391e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x67391f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x673920: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x673922: call 0x676957
  esp-=4; W32(esp,0x673927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676957(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673927: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67392a: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x67392d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x673930: movsx eax, byte ptr [ebp - 0x2a]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xffffffd6u)));
  // 0x673934: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x673936: movsx eax, word ptr [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0xffffffd4u)));
  // 0x67393a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x67393d: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x673940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673941: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673942: call 0x667d30
  esp-=4; W32(esp,0x673947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673947: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67394a: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67394d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673950: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x673953: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x673955: call 0x662ce6
  esp-=4; W32(esp,0x67395au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67395a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67395b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67395c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x67395d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067395e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67395e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x673960: call 0x6629cf
  esp-=4; W32(esp,0x673965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006629cf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673965: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673966: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673992(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673992: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673994: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673997: je 0x67399c
  if ((fr==0)) goto L_0067399c;
  // 0x673999: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x67399b: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0067399c:;
  // 0x67399c: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67399f: je 0x6739a4
  if ((fr==0)) goto L_006739a4;
  // 0x6739a1: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006739a4:;
  // 0x6739a4: test bl, 8
  { uint32_t r=(ebx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6739a7: je 0x6739ac
  if ((fr==0)) goto L_006739ac;
  // 0x6739a9: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006739ac:;
  // 0x6739ac: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6739af: je 0x6739b4
  if ((fr==0)) goto L_006739b4;
  // 0x6739b1: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006739b4:;
  // 0x6739b4: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6739b7: je 0x6739bc
  if ((fr==0)) goto L_006739bc;
  // 0x6739b9: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006739bc:;
  // 0x6739bc: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6739bf: je 0x6739c6
  if ((fr==0)) goto L_006739c6;
  // 0x6739c1: or eax, 0x80000
  { uint32_t r=eax|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006739c6:;
  // 0x6739c6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6739c7: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x6739ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6739cb: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6739cd: mov esi, 0xc00
  esi=(uint32_t)(0xc00u);
  // 0x6739d2: and ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6739d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6739d5: mov edi, 0x300
  edi=(uint32_t)(0x300u);
  // 0x6739da: mov ebp, 0x200
  ebp=(uint32_t)(0x200u);
  // 0x6739df: je 0x673a02
  if ((fr==0)) goto L_00673a02;
  // 0x6739e1: cmp ecx, 0x400
  { uint32_t a=ecx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6739e7: je 0x6739fd
  if ((fa==fb)) goto L_006739fd;
  // 0x6739e9: cmp ecx, 0x800
  { uint32_t a=ecx, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6739ef: je 0x6739f9
  if ((fa==fb)) goto L_006739f9;
  // 0x6739f1: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6739f3: jne 0x673a02
  if ((fa!=fb)) goto L_00673a02;
  // 0x6739f5: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6739f7: jmp 0x673a02
  goto L_00673a02;
L_006739f9:;
  // 0x6739f9: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6739fb: jmp 0x673a02
  goto L_00673a02;
L_006739fd:;
  // 0x6739fd: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a02:;
  // 0x673a02: and edx, edi
  { uint32_t r=edx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x673a04: je 0x673a11
  if ((fr==0)) goto L_00673a11;
  // 0x673a06: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673a08: jne 0x673a16
  if ((fa!=fb)) goto L_00673a16;
  // 0x673a0a: or eax, 0x10000
  { uint32_t r=eax|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673a0f: jmp 0x673a16
  goto L_00673a16;
L_00673a11:;
  // 0x673a11: or eax, 0x20000
  { uint32_t r=eax|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a16:;
  // 0x673a16: test bh, 0x10
  { uint32_t r=((ebx>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673a1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673a1b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673a1c: je 0x673a23
  if ((fr==0)) goto L_00673a23;
  // 0x673a1e: or eax, 0x40000
  { uint32_t r=eax|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a23:;
  // 0x673a23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673a24(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673a24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673a26: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a29: je 0x673a2c
  if ((fr==0)) goto L_00673a2c;
  // 0x673a2b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a2c:;
  // 0x673a2c: test bl, 8
  { uint32_t r=(ebx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a2f: je 0x673a34
  if ((fr==0)) goto L_00673a34;
  // 0x673a31: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a34:;
  // 0x673a34: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a37: je 0x673a3c
  if ((fr==0)) goto L_00673a3c;
  // 0x673a39: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a3c:;
  // 0x673a3c: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a3f: je 0x673a44
  if ((fr==0)) goto L_00673a44;
  // 0x673a41: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a44:;
  // 0x673a44: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673a47: je 0x673a4c
  if ((fr==0)) goto L_00673a4c;
  // 0x673a49: or eax, 0x20
  { uint32_t r=eax|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a4c:;
  // 0x673a4c: test ebx, 0x80000
  { uint32_t r=ebx&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673a52: je 0x673a57
  if ((fr==0)) goto L_00673a57;
  // 0x673a54: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a57:;
  // 0x673a57: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x673a59: mov edx, 0x300
  edx=(uint32_t)(0x300u);
  // 0x673a5e: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673a60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673a61: mov esi, 0x200
  esi=(uint32_t)(0x200u);
  // 0x673a66: je 0x673a8b
  if ((fr==0)) goto L_00673a8b;
  // 0x673a68: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673a6e: je 0x673a86
  if ((fa==fb)) goto L_00673a86;
  // 0x673a70: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673a72: je 0x673a7f
  if ((fa==fb)) goto L_00673a7f;
  // 0x673a74: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673a76: jne 0x673a8b
  if ((fa!=fb)) goto L_00673a8b;
  // 0x673a78: or eax, 0xc00
  { uint32_t r=eax|0xc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673a7d: jmp 0x673a8b
  goto L_00673a8b;
L_00673a7f:;
  // 0x673a7f: or eax, 0x800
  { uint32_t r=eax|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673a84: jmp 0x673a8b
  goto L_00673a8b;
L_00673a86:;
  // 0x673a86: or eax, 0x400
  { uint32_t r=eax|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673a8b:;
  // 0x673a8b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x673a8d: and ecx, 0x30000
  { uint32_t r=ecx&0x30000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673a93: je 0x673aa1
  if ((fr==0)) goto L_00673aa1;
  // 0x673a95: cmp ecx, 0x10000
  { uint32_t a=ecx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673a9b: jne 0x673aa3
  if ((fa!=fb)) goto L_00673aa3;
  // 0x673a9d: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673a9f: jmp 0x673aa3
  goto L_00673aa3;
L_00673aa1:;
  // 0x673aa1: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673aa3:;
  // 0x673aa3: test ebx, 0x40000
  { uint32_t r=ebx&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673aa9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673aaa: je 0x673ab1
  if ((fr==0)) goto L_00673ab1;
  // 0x673aac: or eax, 0x1000
  { uint32_t r=eax|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673ab1:;
  // 0x673ab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673b10(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673b10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673b11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673b13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673b14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673b15: wait 
  // 0x673b16: fnstcw word ptr [ebp - 4]
  W16((uint32_t)(ebp+0xfffffffcu), c->fcw);
  // 0x673b19: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x673b1c: call 0x673992
  esp-=4; W32(esp,0x673b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00673992(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x673b21: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x673b23: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673b26: not eax
  eax=(uint32_t)(~eax);
  // 0x673b28: and ebx, eax
  { uint32_t r=ebx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673b2a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673b2d: and eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673b30: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673b32: call 0x673a24
  esp-=4; W32(esp,0x673b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00673a24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x673b37: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x673b3a: fldcw word ptr [ebp + 0xc]
  c->fcw=R16((uint32_t)(ebp+0xcu));
  // 0x673b3d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x673b3f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673b40: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673b41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00673b42(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673b42: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x673b46: and eax, 0xfff7ffff
  { uint32_t r=eax&0xfff7ffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673b4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673b4c: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x673b50: call 0x673b10
  esp-=4; W32(esp,0x673b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673b55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673b56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673b57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673b60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673b60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673b61: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673b63: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673b66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673b67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673b68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673b69: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673b6a: cld 
  c->df=0;
  // 0x673b6b: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673b6e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673b71: test dword ptr [eax + 4], 6
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673b78: jne 0x673c00
  if ((fr!=0)) goto L_00673c00;
  // 0x673b7e: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x673b81: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x673b84: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673b87: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x673b8a: mov dword ptr [ebx - 4], eax
  W32((uint32_t)(ebx+0xfffffffcu),eax);
  // 0x673b8d: mov esi, dword ptr [ebx + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x673b90: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
L_00673b93:;
  // 0x673b93: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673b96: je 0x673bf9
  if ((fa==fb)) goto L_00673bf9;
  // 0x673b98: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x673b9b: cmp dword ptr [edi + ecx*4 + 4], 0
  { uint32_t a=R32((uint32_t)(edi+ecx*4u+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673ba0: je 0x673be7
  if ((fa==fb)) goto L_00673be7;
  // 0x673ba2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673ba3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673ba4: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x673ba7: call dword ptr [edi + ecx*4 + 4]
  { uint32_t t=R32((uint32_t)(edi+ecx*4u+0x4u)); esp-=4; W32(esp,0x673babu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673bab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673bac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673bad: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673bb0: or eax, eax
  { uint32_t r=eax|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673bb2: je 0x673be7
  if ((fr==0)) goto L_00673be7;
  // 0x673bb4: js 0x673bf2
  if ((((fr>>31)&1u))) goto L_00673bf2;
  // 0x673bb6: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x673bb9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673bba: call 0x662438
  esp-=4; W32(esp,0x673bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662438(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673bbf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673bc2: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x673bc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673bc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673bc7: call 0x66247a
  esp-=4; W32(esp,0x673bccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066247a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673bcc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673bcf: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x673bd2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x673bd4: mov eax, dword ptr [edi + ecx*4 + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+ecx*4u+0x8u)));
  // 0x673bd8: call 0x66250e
  esp-=4; W32(esp,0x673bddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066250e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673bdd: mov eax, dword ptr [edi + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x673be0: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x673be3: call dword ptr [edi + ecx*4 + 8]
  { uint32_t t=R32((uint32_t)(edi+ecx*4u+0x8u)); esp-=4; W32(esp,0x673be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00673be7:;
  // 0x673be7: mov edi, dword ptr [ebx + 8]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x673bea: lea ecx, [esi + esi*2]
  ecx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x673bed: mov esi, dword ptr [edi + ecx*4]
  esi=(uint32_t)(R32((uint32_t)(edi+ecx*4u)));
  // 0x673bf0: jmp 0x673b93
  goto L_00673b93;
L_00673bf2:;
  // 0x673bf2: mov eax, 0
  eax=(uint32_t)(0x0u);
  // 0x673bf7: jmp 0x673c15
  goto L_00673c15;
L_00673bf9:;
  // 0x673bf9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x673bfe: jmp 0x673c15
  goto L_00673c15;
L_00673c00:;
  // 0x673c00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673c01: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x673c04: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x673c06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673c07: call 0x66247a
  esp-=4; W32(esp,0x673c0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066247a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673c0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673c0f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673c10: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00673c15:;
  // 0x673c15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673c16: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673c17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673c18: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673c19: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x673c1b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673c1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673c1d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673c1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673c1e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x673c22: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x673c24: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x673c27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673c28: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x673c2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673c2c: call 0x66247a
  esp-=4; W32(esp,0x673c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066247a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673c31: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673c34: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673c35: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673c38(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673c38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673c39: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x673c3d: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673c40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673c41: je 0x673c84
  if ((fa==fb)) goto L_00673c84;
  // 0x673c43: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x673c47: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x673c4a: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673c4c: jne 0x673c56
  if ((fr!=0)) goto L_00673c56;
  // 0x673c4e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673c50: jns 0x673c84
  if ((!((fr>>7)&1u))) goto L_00673c84;
  // 0x673c52: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673c54: jne 0x673c84
  if ((fr!=0)) goto L_00673c84;
L_00673c56:;
  // 0x673c56: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673c5a: jne 0x673c63
  if ((fa!=fb)) goto L_00673c63;
  // 0x673c5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673c5d: call 0x6741c0
  esp-=4; W32(esp,0x673c62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006741c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673c62: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00673c63:;
  // 0x673c63: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x673c65: cmp eax, dword ptr [esi + 8]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673c68: jne 0x673c73
  if ((fa!=fb)) goto L_00673c73;
  // 0x673c6a: cmp dword ptr [esi + 4], 0
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673c6e: jne 0x673c84
  if ((fa!=fb)) goto L_00673c84;
  // 0x673c70: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673c71: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_00673c73:;
  // 0x673c73: dec dword ptr [esi]
  { uint32_t a=R32((uint32_t)(esi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x673c75: test byte ptr [esi + 0xc], 0x40
  { uint32_t r=R8((uint32_t)(esi+0xcu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673c79: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x673c7b: je 0x673c8a
  if ((fr==0)) goto L_00673c8a;
  // 0x673c7d: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673c7f: je 0x673c8c
  if ((fa==fb)) goto L_00673c8c;
  // 0x673c81: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673c82: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_00673c84:;
  // 0x673c84: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673c87:;
  // 0x673c87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673c88: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673c89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00673c8a:;
  // 0x673c8a: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_00673c8c:;
  // 0x673c8c: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x673c8f: inc dword ptr [esi + 4]
  { uint32_t r=(R32((uint32_t)(esi+0x4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x673c92: and eax, 0xffffffef
  { uint32_t r=eax&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673c95: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673c98: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x673c9b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x673c9d: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673ca2: jmp 0x673c87
  goto L_00673c87;
}

void F_00673cdf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673cdf: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673ce2: call 0x66e2c5
  esp-=4; W32(esp,0x673ce7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2c5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673ce7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673ce8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673ce9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673ce9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673cea: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673cec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673ced: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673cee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673cef: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x673cf2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673cf4: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673cf6: je 0x673d0d
  if ((fa==fb)) goto L_00673d0d;
  // 0x673cf8: cmp dword ptr [ebp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673cfb: je 0x673d0d
  if ((fa==fb)) goto L_00673d0d;
  // 0x673cfd: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x673cff: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d01: jne 0x673d14
  if ((fa!=fb)) goto L_00673d14;
  // 0x673d03: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673d06: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d08: je 0x673d0d
  if ((fa==fb)) goto L_00673d0d;
  // 0x673d0a: mov word ptr [eax], bx
  W16((uint32_t)(eax),(ebx&0xffffu));
L_00673d0d:;
  // 0x673d0d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673d0f:;
  // 0x673d0f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673d10: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673d11: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673d12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x673d13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00673d14:;
  // 0x673d14: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673d17: cmp dword ptr [esi + 0x14], ebx
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d1a: jne 0x673d2f
  if ((fa!=fb)) goto L_00673d2f;
  // 0x673d1c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673d1f: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d21: je 0x673d2a
  if ((fa==fb)) goto L_00673d2a;
  // 0x673d23: movzx ax, al
  eax=(eax&0xffff0000u)|((uint32_t)((eax&0xffu))&0xffffu);
  // 0x673d27: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
L_00673d2a:;
  // 0x673d2a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673d2c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673d2d: jmp 0x673d0f
  goto L_00673d0f;
L_00673d2f:;
  // 0x673d2f: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x673d32: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x673d35: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673d3a: je 0x673d78
  if ((fr==0)) goto L_00673d78;
  // 0x673d3c: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x673d3f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d42: jle 0x673d66
  if (((int32_t)fa<=(int32_t)fb)) goto L_00673d66;
  // 0x673d44: cmp dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d47: jl 0x673d66
  if (((int32_t)fa<(int32_t)fb)) goto L_00673d66;
  // 0x673d49: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673d4b: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d4e: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x673d51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673d52: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673d55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673d56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673d57: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x673d59: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x673d5c: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x673d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673d62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673d64: jne 0x673d73
  if ((fr!=0)) goto L_00673d73;
L_00673d66:;
  // 0x673d66: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x673d69: cmp eax, dword ptr [esi + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d6c: jb 0x673d96
  if ((fa<fb)) goto L_00673d96;
  // 0x673d6e: cmp byte ptr [edi + 1], bl
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d71: je 0x673d96
  if ((fa==fb)) goto L_00673d96;
L_00673d73:;
  // 0x673d73: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x673d76: jmp 0x673d0f
  goto L_00673d0f;
L_00673d78:;
  // 0x673d78: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673d7a: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673d7d: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x673d80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673d81: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673d84: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x673d86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673d87: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x673d89: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x673d8c: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x673d92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673d92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673d94: jne 0x673d2a
  if ((fr!=0)) goto L_00673d2a;
L_00673d96:;
  // 0x673d96: call 0x66ea4d
  esp-=4; W32(esp,0x673d9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673d9b: mov dword ptr [eax], 0x2a
  W32((uint32_t)(eax),0x2au);
  // 0x673da1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673da4: jmp 0x673d0f
  goto L_00673d0f;
}

void F_00673da9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673da9: call 0x667a7f
  esp-=4; W32(esp,0x673daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673dae: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x673db1: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673db7: je 0x673dbe
  if ((fa==fb)) goto L_00673dbe;
  // 0x673db9: call 0x66649c
  esp-=4; W32(esp,0x673dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00673dbe:;
  // 0x673dbe: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673dc2: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673dc6: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673dca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673dcb: call 0x673ce9
  esp-=4; W32(esp,0x673dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673ce9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673dd0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673dd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673dd4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673dd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673dd5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673dd7: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673dda: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673ddb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673ddc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673ddd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x673ddf: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x673de0: call 0x663d50
  esp-=4; W32(esp,0x673de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673de5: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x673de7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x673de9: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x673dec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673ded: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673dee: call dword ptr [0x68a0b8]
  esp-=4; W32(esp,0x673df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualQuery(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673df4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673df6: je 0x673e69
  if ((fr==0)) goto L_00673e69;
  // 0x673df8: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x673dfb: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x673dfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673dff: call dword ptr [0x68a140]
  esp-=4; W32(esp,0x673e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetSystemInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673e05: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x673e08: lea esi, [eax - 1]
  esi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x673e0b: not esi
  esi=(uint32_t)(~esi);
  // 0x673e0d: and esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x673e0f: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x673e11: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x673e14: mov eax, dword ptr [0x70e9784]
  eax=(uint32_t)(R32((uint32_t)(0x70e9784u)));
  // 0x673e19: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x673e1b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673e1c: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673e1e: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673e20: and ecx, 0xffff1000
  { uint32_t r=ecx&0xffff1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x673e26: add ecx, 0x11000
  { uint32_t a=ecx, b=0x11000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673e2c: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x673e2e: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673e30: jb 0x673e69
  if ((fa<fb)) goto L_00673e69;
  // 0x673e32: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673e35: je 0x673e81
  if ((fa==fb)) goto L_00673e81;
  // 0x673e37: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x673e39: mov edi, 0x1000
  edi=(uint32_t)(0x1000u);
L_00673e3e:;
  // 0x673e3e: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x673e40: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x673e43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673e44: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673e45: call dword ptr [0x68a0b8]
  esp-=4; W32(esp,0x673e4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualQuery(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673e4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673e4d: je 0x673e69
  if ((fr==0)) goto L_00673e69;
  // 0x673e4f: add ebx, dword ptr [ebp - 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x673e52: test dword ptr [ebp - 0x14], edi
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673e55: je 0x673e3e
  if ((fr==0)) goto L_00673e3e;
  // 0x673e57: test byte ptr [ebp - 0xf], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff1u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673e5b: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x673e5e: je 0x673e65
  if ((fr==0)) goto L_00673e65;
  // 0x673e60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e62: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e63: jmp 0x673e9d
  goto L_00673e9d;
L_00673e65:;
  // 0x673e65: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673e67: jae 0x673e6d
  if ((fa>=fb)) goto L_00673e6d;
L_00673e69:;
  // 0x673e69: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e6b: jmp 0x673e9d
  goto L_00673e9d;
L_00673e6d:;
  // 0x673e6d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x673e6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673e70: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x673e73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673e74: call dword ptr [0x68a154]
  esp-=4; W32(esp,0x673e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673e7a: mov eax, dword ptr [0x70e9784]
  eax=(uint32_t)(R32((uint32_t)(0x70e9784u)));
  // 0x673e7f: jmp 0x673e83
  goto L_00673e83;
L_00673e81:;
  // 0x673e81: mov ebx, esi
  ebx=(uint32_t)(esi);
L_00673e83:;
  // 0x673e83: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e84: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e86: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x673e88: and eax, 0x103
  { uint32_t r=eax&0x103u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e8d: lea ecx, [ebp - 8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x673e90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673e91: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673e92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673e93: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x673e96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673e97: call dword ptr [0x68a0bc]
  esp-=4; W32(esp,0x673e9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_VirtualProtect(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00673e9d:;
  // 0x673e9d: lea esp, [ebp - 0x54]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x673ea0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673ea1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673ea2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673ea3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673ea4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673ea5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673ea5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673ea6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673ea8: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x673eab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673eac: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x673eae: cmp dword ptr [0x70e9acc], ebx
  { uint32_t a=R32((uint32_t)(0x70e9accu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673eb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673eb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673eb6: jne 0x673f25
  if ((fa!=fb)) goto L_00673f25;
  // 0x673eb8: push 0x6aa008
  { uint32_t v=0x6aa008u; esp-=4; W32(esp,v); }
  // 0x673ebd: call dword ptr [0x68a15c]
  esp-=4; W32(esp,0x673ec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LoadLibraryA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673ec3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x673ec5: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673ec7: je 0x673f60
  if ((fa==fb)) goto L_00673f60;
  // 0x673ecd: mov esi, dword ptr [0x68a164]
  esi=(uint32_t)(R32((uint32_t)(0x68a164u)));
  // 0x673ed3: push 0x6a9ffc
  { uint32_t v=0x6a9ffcu; esp-=4; W32(esp,v); }
  // 0x673ed8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673ed9: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x673edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673edb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673edd: mov dword ptr [0x70e9acc], eax
  W32((uint32_t)(0x70e9accu),eax);
  // 0x673ee2: je 0x673f60
  if ((fr==0)) goto L_00673f60;
  // 0x673ee4: push 0x6a9fec
  { uint32_t v=0x6a9fecu; esp-=4; W32(esp,v); }
  // 0x673ee9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673eea: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x673eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673eec: push 0x6a9fd8
  { uint32_t v=0x6a9fd8u; esp-=4; W32(esp,v); }
  // 0x673ef1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673ef2: mov dword ptr [0x70e9ad0], eax
  W32((uint32_t)(0x70e9ad0u),eax);
  // 0x673ef7: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x673ef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673ef9: cmp dword ptr [0x70e9784], 2
  { uint32_t a=R32((uint32_t)(0x70e9784u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673f00: mov dword ptr [0x70e9ad4], eax
  W32((uint32_t)(0x70e9ad4u),eax);
  // 0x673f05: jne 0x673f25
  if ((fa!=fb)) goto L_00673f25;
  // 0x673f07: push 0x6a9fbc
  { uint32_t v=0x6a9fbcu; esp-=4; W32(esp,v); }
  // 0x673f0c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673f0d: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x673f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f0f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f11: mov dword ptr [0x70e9adc], eax
  W32((uint32_t)(0x70e9adcu),eax);
  // 0x673f16: je 0x673f25
  if ((fr==0)) goto L_00673f25;
  // 0x673f18: push 0x6a9fa4
  { uint32_t v=0x6a9fa4u; esp-=4; W32(esp,v); }
  // 0x673f1d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673f1e: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x673f20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f20: mov dword ptr [0x70e9ad8], eax
  W32((uint32_t)(0x70e9ad8u),eax);
L_00673f25:;
  // 0x673f25: mov eax, dword ptr [0x70e9ad8]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ad8u)));
  // 0x673f2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f2c: je 0x673f6a
  if ((fr==0)) goto L_00673f6a;
  // 0x673f2e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x673f30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f32: je 0x673f51
  if ((fr==0)) goto L_00673f51;
  // 0x673f34: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x673f37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673f38: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x673f3a: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x673f3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x673f3e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x673f40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673f41: call dword ptr [0x70e9adc]
  { uint32_t t=R32((uint32_t)(0x70e9adcu)); esp-=4; W32(esp,0x673f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f49: je 0x673f51
  if ((fr==0)) goto L_00673f51;
  // 0x673f4b: test byte ptr [ebp - 8], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673f4f: jne 0x673f6a
  if ((fr!=0)) goto L_00673f6a;
L_00673f51:;
  // 0x673f51: cmp dword ptr [0x70e9790], 4
  { uint32_t a=R32((uint32_t)(0x70e9790u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673f58: jb 0x673f64
  if ((fa<fb)) goto L_00673f64;
  // 0x673f5a: or byte ptr [ebp + 0x12], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0x12u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x12u),r); }
  // 0x673f5e: jmp 0x673f89
  goto L_00673f89;
L_00673f60:;
  // 0x673f60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673f62: jmp 0x673f99
  goto L_00673f99;
L_00673f64:;
  // 0x673f64: or byte ptr [ebp + 0x12], 4
  { uint32_t r=R8((uint32_t)(ebp+0x12u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x12u),r); }
  // 0x673f68: jmp 0x673f89
  goto L_00673f89;
L_00673f6a:;
  // 0x673f6a: mov eax, dword ptr [0x70e9ad0]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ad0u)));
  // 0x673f6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f71: je 0x673f89
  if ((fr==0)) goto L_00673f89;
  // 0x673f73: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x673f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f75: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x673f77: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f79: je 0x673f89
  if ((fr==0)) goto L_00673f89;
  // 0x673f7b: mov eax, dword ptr [0x70e9ad4]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ad4u)));
  // 0x673f80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673f82: je 0x673f89
  if ((fr==0)) goto L_00673f89;
  // 0x673f84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673f85: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x673f87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x673f87: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00673f89:;
  // 0x673f89: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x673f8c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673f8f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x673f92: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673f93: call dword ptr [0x70e9acc]
  { uint32_t t=R32((uint32_t)(0x70e9accu)); esp-=4; W32(esp,0x673f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00673f99:;
  // 0x673f99: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x673f9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673f9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x673f9c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x673f9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673f9e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673f9e: movzx eax, byte ptr [esp + 4]
  eax=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x673fa3: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x673fa7: test byte ptr [eax + 0x7178901], cl
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x673fad: jne 0x673fcb
  if ((fr!=0)) goto L_00673fcb;
  // 0x673faf: cmp dword ptr [esp + 8], 0
  { uint32_t a=R32((uint32_t)(esp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673fb4: je 0x673fc4
  if ((fa==fb)) goto L_00673fc4;
  // 0x673fb6: movzx eax, word ptr [eax*2 + 0x6a8b42]
  eax=(uint32_t)(R16((uint32_t)(eax*2u+0x6a8b42u)));
  // 0x673fbe: and eax, dword ptr [esp + 8]
  { uint32_t r=eax&R32((uint32_t)(esp+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673fc2: jmp 0x673fc6
  goto L_00673fc6;
L_00673fc4:;
  // 0x673fc4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00673fc6:;
  // 0x673fc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673fc8: jne 0x673fcb
  if ((fr!=0)) goto L_00673fcb;
  // 0x673fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00673fcb:;
  // 0x673fcb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673fcd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673fce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674063(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674063: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x674065: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x674067: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67406b: call 0x673f9e
  esp-=4; W32(esp,0x674070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673f9e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674070: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674073: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006740ac(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6740ac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6740ad: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6740af: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x6740b2: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6740b8: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6740bd: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6740c1: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x6740c8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6740cb: movzx ecx, word ptr [eax]
  ecx=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6740ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6740cf: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6740d2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6740d4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6740d6: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x6740da: je 0x674107
  if (zf) goto L_00674107;
  // 0x6740dc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740dd: je 0x674103
  if (zf) goto L_00674103;
  // 0x6740df: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740e0: je 0x6740ff
  if (zf) goto L_006740ff;
  // 0x6740e2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740e3: je 0x6740fb
  if (zf) goto L_006740fb;
  // 0x6740e5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740e6: je 0x674107
  if (zf) goto L_00674107;
  // 0x6740e8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740ea: je 0x6740f3
  if (zf) goto L_006740f3;
  // 0x6740ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6740ed: jne 0x674163
  if (!zf) goto L_00674163;
  // 0x6740ef: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6740f1: jmp 0x674109
  goto L_00674109;
L_006740f3:;
  // 0x6740f3: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x6740f9: jmp 0x674163
  goto L_00674163;
L_006740fb:;
  // 0x6740fb: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x6740fd: jmp 0x674109
  goto L_00674109;
L_006740ff:;
  // 0x6740ff: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x674101: jmp 0x674109
  goto L_00674109;
L_00674103:;
  // 0x674103: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x674105: jmp 0x674109
  goto L_00674109;
L_00674107:;
  // 0x674107: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
L_00674109:;
  // 0x674109: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67410a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67410b: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x67410e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67410f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674110: call 0x6706a6
  esp-=4; W32(esp,0x674115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006706a6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x674115: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674118: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67411a: jne 0x674163
  if ((fr!=0)) goto L_00674163;
  // 0x67411c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x67411f: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674122: je 0x674135
  if ((fa==fb)) goto L_00674135;
  // 0x674124: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674127: je 0x674135
  if ((fa==fb)) goto L_00674135;
  // 0x674129: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67412c: je 0x674135
  if ((fa==fb)) goto L_00674135;
  // 0x67412e: and dword ptr [esp + 0x50], 0xfffffffe
  { uint32_t r=R32((uint32_t)(esp+0x50u))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x50u),r); }
  // 0x674133: jmp 0x67414a
  goto L_0067414a;
L_00674135:;
  // 0x674135: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x674139: fld qword ptr [esi + 0x10]
  y1=(rt_f64(R64((uint32_t)(esi+0x10u))));
  // 0x67413c: and ecx, 0xffffffe3
  { uint32_t r=ecx&0xffffffe3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67413f: fstp qword ptr [esp + 0x40]
  W64((uint32_t)(esp+0x40u), rt_u64f(y1)); (void)0;
  // 0x674143: or ecx, 3
  { uint32_t r=ecx|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x674146: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
L_0067414a:;
  // 0x67414a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67414b: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x67414e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67414f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674150: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674151: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x674155: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674156: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x67415a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67415b: call 0x670401
  esp-=4; W32(esp,0x674160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670401(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x674160: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00674163:;
  // 0x674163: push 0xffff
  { uint32_t v=0xffffu; esp-=4; W32(esp,v); }
  // 0x674168: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x67416c: call 0x670c35
  esp-=4; W32(esp,0x674171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x674171: cmp dword ptr [esi], 8
  { uint32_t a=R32((uint32_t)(esi)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674174: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674175: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674176: je 0x67418c
  if ((fa==fb)) goto L_0067418c;
  // 0x674178: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67417f: jne 0x67418c
  if ((fa!=fb)) goto L_0067418c;
  // 0x674181: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674182: call 0x6741aa
  esp-=4; W32(esp,0x674187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006741aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x674187: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674189: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67418a: jne 0x674194
  if ((fr!=0)) goto L_00674194;
L_0067418c:;
  // 0x67418c: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x67418e: call 0x6708c8
  esp-=4; W32(esp,0x674193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006708c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x674193: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00674194:;
  // 0x674194: mov ecx, dword ptr [esp + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x67419b: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67419e: call 0x662ce6
  esp-=4; W32(esp,0x6741a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6741a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6741a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6741a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6741a6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x6741a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6741a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006741aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6741aa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6741ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006741ad(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6741ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6741ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6741af: fld qword ptr [esp + 0xc]
  y1=(rt_f64(R64((uint32_t)(esp+0xcu))));
  // 0x6741b3: frndint 
  y1=rt_fround(c, y1);
  // 0x6741b5: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x6741b9: fld qword ptr [esp]
  y1=(rt_f64(R64((uint32_t)(esp))));
  // 0x6741bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6741be: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6741bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_006741c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6741c0: inc dword ptr [0x70e9a40]
  { uint32_t r=(R32((uint32_t)(0x70e9a40u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a40u),r); }
  // 0x6741c6: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x6741cb: call 0x662f9b
  esp-=4; W32(esp,0x6741d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6741d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6741d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6741d3: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6741d7: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x6741da: je 0x6741e9
  if ((fr==0)) goto L_006741e9;
  // 0x6741dc: or dword ptr [ecx + 0xc], 8
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
  // 0x6741e0: mov dword ptr [ecx + 0x18], 0x1000
  W32((uint32_t)(ecx+0x18u),0x1000u);
  // 0x6741e7: jmp 0x6741fa
  goto L_006741fa;
L_006741e9:;
  // 0x6741e9: or dword ptr [ecx + 0xc], 4
  { uint32_t r=R32((uint32_t)(ecx+0xcu))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xcu),r); }
  // 0x6741ed: lea eax, [ecx + 0x14]
  eax=(uint32_t)((uint32_t)(ecx+0x14u));
  // 0x6741f0: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x6741f3: mov dword ptr [ecx + 0x18], 2
  W32((uint32_t)(ecx+0x18u),0x2u);
L_006741fa:;
  // 0x6741fa: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x6741fd: and dword ptr [ecx + 4], 0
  { uint32_t r=R32((uint32_t)(ecx+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x674201: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x674203: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674204(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674204: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x674208: cmp eax, dword ptr [0x7179b4c]
  { uint32_t a=eax, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67420e: jb 0x674213
  if ((fa<fb)) goto L_00674213;
  // 0x674210: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674212: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00674213:;
  // 0x674213: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x674215: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674218: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67421b: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x674222: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x674225: movsx eax, byte ptr [ecx + eax*4 + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+eax*4u+0x4u)));
  // 0x67422a: and eax, 0x40
  { uint32_t r=eax&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67422d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067422e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67422e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67422f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x674231: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x674234: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674235: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674237: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674239: jne 0x67423f
  if ((fa!=fb)) goto L_0067423f;
  // 0x67423b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67423d: jmp 0x67428b
  goto L_0067428b;
L_0067423f:;
  // 0x67423f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x674242: cmp dword ptr [eax + 0x14], esi
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674245: jne 0x674258
  if ((fa!=fb)) goto L_00674258;
  // 0x674247: mov ax, word ptr [ebp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x10u)))&0xffffu);
  // 0x67424b: cmp ax, 0xff
  { uint32_t a=(eax&0xffffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67424f: ja 0x67427d
  if ((fa>fb)) goto L_0067427d;
  // 0x674251: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x674253: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674255: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674256: jmp 0x67428b
  goto L_0067428b;
L_00674258:;
  // 0x674258: lea edx, [ebp + 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x67425b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67425c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67425d: push dword ptr [eax + 0x28]
  { uint32_t v=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,v); }
  // 0x674260: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x674263: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x674264: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x674266: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x674269: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67426a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67426b: push dword ptr [eax + 4]
  { uint32_t v=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x67426e: call dword ptr [0x68a170]
  esp-=4; W32(esp,0x674274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WideCharToMultiByte(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674274: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674276: je 0x67427d
  if ((fa==fb)) goto L_0067427d;
  // 0x674278: cmp dword ptr [ebp + 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67427b: je 0x67428b
  if ((fa==fb)) goto L_0067428b;
L_0067427d:;
  // 0x67427d: call 0x66ea4d
  esp-=4; W32(esp,0x674282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674282: mov dword ptr [eax], 0x2a
  W32((uint32_t)(eax),0x2au);
  // 0x674288: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067428b:;
  // 0x67428b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67428c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67428d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067428e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67428e: call 0x667a7f
  esp-=4; W32(esp,0x674293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674293: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x674296: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67429c: je 0x6742a3
  if ((fa==fb)) goto L_006742a3;
  // 0x67429e: call 0x66649c
  esp-=4; W32(esp,0x6742a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006742a3:;
  // 0x6742a3: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6742a7: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6742ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6742ac: call 0x67422e
  esp-=4; W32(esp,0x6742b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067422e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6742b1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6742b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006742b5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6742b5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6742b7: push 0x6aa018
  { uint32_t v=0x6aa018u; esp-=4; W32(esp,v); }
  // 0x6742bc: call 0x6695c0
  esp-=4; W32(esp,0x6742c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6742c1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6742c3: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x6742c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6742c8: call 0x668005
  esp-=4; W32(esp,0x6742cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6742cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6742ce: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x6742d1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6742d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006742d4:;
  // 0x6742d4: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x6742d7: cmp edi, dword ptr [0x7179b40]
  { uint32_t a=edi, b=R32((uint32_t)(0x7179b40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6742dd: jge 0x674335
  if (((int32_t)fa>=(int32_t)fb)) goto L_00674335;
  // 0x6742df: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x6742e1: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6742e4: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x6742e9: mov eax, dword ptr [esi + eax]
  eax=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x6742ec: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6742ee: je 0x674332
  if ((fa==fb)) goto L_00674332;
  // 0x6742f0: test byte ptr [eax + 0xc], 0x83
  { uint32_t r=R8((uint32_t)(eax+0xcu))&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6742f4: je 0x674305
  if ((fr==0)) goto L_00674305;
  // 0x6742f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6742f7: call 0x6647fe
  esp-=4; W32(esp,0x6742fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006647fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6742fc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6742fd: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674300: je 0x674305
  if ((fa==fb)) goto L_00674305;
  // 0x674302: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00674305:;
  // 0x674305: cmp edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674308: jl 0x674332
  if (((int32_t)fa<(int32_t)fb)) goto L_00674332;
  // 0x67430a: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x67430f: mov eax, dword ptr [esi + eax]
  eax=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x674312: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674315: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674316: call dword ptr [0x68a10c]
  esp-=4; W32(esp,0x67431cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_DeleteCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67431c: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x674321: push dword ptr [esi + eax]
  { uint32_t v=R32((uint32_t)(esi+eax)); esp-=4; W32(esp,v); }
  // 0x674324: call 0x662832
  esp-=4; W32(esp,0x674329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674329: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67432a: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x67432f: mov dword ptr [esi + eax], ebx
  W32((uint32_t)(esi+eax),ebx);
L_00674332:;
  // 0x674332: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x674333: jmp 0x6742d4
  goto L_006742d4;
L_00674335:;
  // 0x674335: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x674339: call 0x674347
  esp-=4; W32(esp,0x67433eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67433e: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x674341: call 0x6695fb
  esp-=4; W32(esp,0x674346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674346: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674347(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674347: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x674349: call 0x667f59
  esp-=4; W32(esp,0x67434eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67434e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67434f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674350: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x674351: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x674353: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674356: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x67435b: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67435e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67435f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674360: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x674363: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674365: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674366: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x674369: lea esi, [ebp - 0x58]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x67436c: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x67436f: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x674372: mov dword ptr [ebp - 0x1c], 1
  W32((uint32_t)(ebp+0xffffffe4u),0x1u);
  // 0x674379: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x67437c: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x67437f: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x674382: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x674385: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x674388: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x67438b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x67438e: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
L_00674391:;
  // 0x674391: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x674393: cmp cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674396: je 0x6743a7
  if ((fa==fb)) goto L_006743a7;
  // 0x674398: cmp cl, 9
  { uint32_t a=(ecx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67439b: je 0x6743a7
  if ((fa==fb)) goto L_006743a7;
  // 0x67439d: cmp cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743a0: je 0x6743a7
  if ((fa==fb)) goto L_006743a7;
  // 0x6743a2: cmp cl, 0xd
  { uint32_t a=(ecx&0xffu), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743a5: jne 0x6743aa
  if ((fa!=fb)) goto L_006743aa;
L_006743a7:;
  // 0x6743a7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6743a8: jmp 0x674391
  goto L_00674391;
L_006743aa:;
  // 0x6743aa: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6743ac: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6743ad: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743b0: ja 0x674629
  if ((fa>fb)) goto L_00674629;
  // 0x6743b6: jmp dword ptr [eax*4 + 0x67475a]
  { uint32_t t=R32((uint32_t)(eax*4u+0x67475au)); switch (t) { case 0x6743bdu: goto L_006743bd; case 0x674410u: goto L_00674410; case 0x674471u: goto L_00674471; case 0x67449cu: goto L_0067449c; case 0x6744d7u: goto L_006744d7; case 0x67452fu: goto L_0067452f; case 0x67454fu: goto L_0067454f; case 0x674587u: goto L_00674587; case 0x6745dcu: goto L_006745dc; case 0x6745f9u: goto L_006745f9; case 0x674629u: goto L_00674629; case 0x674641u: goto L_00674641; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_006743bd:;
  // 0x6743bd: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743c0: jl 0x6743ce
  if (((int8_t)fa<(int8_t)fb)) goto L_006743ce;
  // 0x6743c2: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743c5: jg 0x6743ce
  if (((int8_t)fa>(int8_t)fb)) goto L_006743ce;
L_006743c7:;
  // 0x6743c7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6743c9: jmp 0x6745e8
  goto L_006745e8;
L_006743ce:;
  // 0x6743ce: cmp bl, byte ptr [0x72a034]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(0x72a034u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6743d4: jne 0x6743dd
  if ((fa!=fb)) goto L_006743dd;
L_006743d6:;
  // 0x6743d6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x6743d8: jmp 0x67461f
  goto L_0067461f;
L_006743dd:;
  // 0x6743dd: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x6743e0: sub eax, 0x2b
  { uint32_t a=eax, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6743e3: je 0x674407
  if ((fa==fb)) goto L_00674407;
  // 0x6743e5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6743e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6743e7: je 0x6743fb
  if (zf) goto L_006743fb;
  // 0x6743e9: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6743ec: je 0x674494
  if ((fa==fb)) goto L_00674494;
  // 0x6743f2: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x6743f5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6743f6: jmp 0x6745a6
  goto L_006745a6;
L_006743fb:;
  // 0x6743fb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x6743fd: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6743fe: mov dword ptr [ebp - 0x2c], 0x8000
  W32((uint32_t)(ebp+0xffffffd4u),0x8000u);
  // 0x674405: jmp 0x6743aa
  goto L_006743aa;
L_00674407:;
  // 0x674407: and dword ptr [ebp - 0x2c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x67440b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67440d: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x67440e: jmp 0x6743aa
  goto L_006743aa;
L_00674410:;
  // 0x674410: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674412: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674413: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674416: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x674419: jl 0x674420
  if (((int8_t)fa<(int8_t)fb)) goto L_00674420;
  // 0x67441b: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67441e: jle 0x6743c7
  if (((int8_t)fa<=(int8_t)fb)) goto L_006743c7;
L_00674420:;
  // 0x674420: cmp bl, byte ptr [0x72a034]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(0x72a034u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674426: jne 0x67442f
  if ((fa!=fb)) goto L_0067442f;
L_00674428:;
  // 0x674428: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67442a: jmp 0x67461f
  goto L_0067461f;
L_0067442f:;
  // 0x67442f: cmp bl, 0x2b
  { uint32_t a=(ebx&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674432: je 0x674469
  if ((fa==fb)) goto L_00674469;
  // 0x674434: cmp bl, 0x2d
  { uint32_t a=(ebx&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674437: je 0x674469
  if ((fa==fb)) goto L_00674469;
  // 0x674439: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67443c: je 0x6743aa
  if ((fa==fb)) goto L_006743aa;
L_00674442:;
  // 0x674442: cmp bl, 0x43
  { uint32_t a=(ebx&0xffu), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674445: jle 0x6745a2
  if (((int8_t)fa<=(int8_t)fb)) goto L_006745a2;
  // 0x67444b: cmp bl, 0x45
  { uint32_t a=(ebx&0xffu), b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67444e: jle 0x674462
  if (((int8_t)fa<=(int8_t)fb)) goto L_00674462;
  // 0x674450: cmp bl, 0x63
  { uint32_t a=(ebx&0xffu), b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674453: jle 0x6745a2
  if (((int8_t)fa<=(int8_t)fb)) goto L_006745a2;
  // 0x674459: cmp bl, 0x65
  { uint32_t a=(ebx&0xffu), b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67445c: jg 0x6745a2
  if (((int8_t)fa>(int8_t)fb)) goto L_006745a2;
L_00674462:;
  // 0x674462: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x674464: jmp 0x67461f
  goto L_0067461f;
L_00674469:;
  // 0x674469: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67446a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x67446c: jmp 0x67461f
  goto L_0067461f;
L_00674471:;
  // 0x674471: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674474: jl 0x67447f
  if (((int8_t)fa<(int8_t)fb)) goto L_0067447f;
  // 0x674476: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674479: jle 0x6743c7
  if (((int8_t)fa<=(int8_t)fb)) goto L_006743c7;
L_0067447f:;
  // 0x67447f: cmp bl, byte ptr [0x72a034]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(0x72a034u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674485: je 0x6743d6
  if ((fa==fb)) goto L_006743d6;
  // 0x67448b: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67448e: jne 0x6745f4
  if ((fa!=fb)) goto L_006745f4;
L_00674494:;
  // 0x674494: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674496: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674497: jmp 0x6743aa
  goto L_006743aa;
L_0067449c:;
  // 0x67449c: mov dword ptr [ebp - 0x14], 1
  W32((uint32_t)(ebp+0xffffffecu),0x1u);
  // 0x6744a3: jmp 0x6744bc
  goto L_006744bc;
L_006744a5:;
  // 0x6744a5: cmp dword ptr [ebp - 0xc], 0x19
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6744a9: jae 0x6744b6
  if ((fa>=fb)) goto L_006744b6;
  // 0x6744ab: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6744ae: sub bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6744b1: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x6744b3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6744b4: jmp 0x6744b9
  goto L_006744b9;
L_006744b6:;
  // 0x6744b6: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_006744b9:;
  // 0x6744b9: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6744bb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006744bc:;
  // 0x6744bc: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x6744bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6744c0: call 0x664133
  esp-=4; W32(esp,0x6744c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6744c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6744c7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6744c8: jne 0x6744a5
  if ((fr!=0)) goto L_006744a5;
  // 0x6744ca: cmp bl, byte ptr [0x72a034]
  { uint32_t a=(ebx&0xffu), b=R8((uint32_t)(0x72a034u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6744d0: jne 0x674518
  if ((fa!=fb)) goto L_00674518;
  // 0x6744d2: jmp 0x674428
  goto L_00674428;
L_006744d7:;
  // 0x6744d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6744d9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6744da: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6744de: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6744e1: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6744e4: jne 0x67450a
  if ((fa!=fb)) goto L_0067450a;
  // 0x6744e6: jmp 0x6744ee
  goto L_006744ee;
L_006744e8:;
  // 0x6744e8: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6744eb: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6744ed: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006744ee:;
  // 0x6744ee: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6744f1: je 0x6744e8
  if ((fa==fb)) goto L_006744e8;
  // 0x6744f3: jmp 0x67450a
  goto L_0067450a;
L_006744f5:;
  // 0x6744f5: cmp dword ptr [ebp - 0xc], 0x19
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6744f9: jae 0x674507
  if ((fa>=fb)) goto L_00674507;
  // 0x6744fb: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6744fe: sub bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x674501: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x674503: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674504: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_00674507:;
  // 0x674507: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x674509: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0067450a:;
  // 0x67450a: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x67450d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67450e: call 0x664133
  esp-=4; W32(esp,0x674513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674513: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674515: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674516: jne 0x6744f5
  if ((fr!=0)) goto L_006744f5;
L_00674518:;
  // 0x674518: cmp bl, 0x2b
  { uint32_t a=(ebx&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67451b: je 0x674469
  if ((fa==fb)) goto L_00674469;
  // 0x674521: cmp bl, 0x2d
  { uint32_t a=(ebx&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674524: je 0x674469
  if ((fa==fb)) goto L_00674469;
  // 0x67452a: jmp 0x674442
  goto L_00674442;
L_0067452f:;
  // 0x67452f: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x674532: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674533: mov dword ptr [ebp - 0x28], 1
  W32((uint32_t)(ebp+0xffffffd8u),0x1u);
  // 0x67453a: call 0x664133
  esp-=4; W32(esp,0x67453fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67453f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674541: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674542: je 0x6745f4
  if ((fr==0)) goto L_006745f4;
  // 0x674548: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67454a: jmp 0x6745e8
  goto L_006745e8;
L_0067454f:;
  // 0x67454f: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674552: lea ecx, [edi - 2]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffffeu));
  // 0x674555: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x674558: jl 0x674563
  if (((int8_t)fa<(int8_t)fb)) goto L_00674563;
  // 0x67455a: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67455d: jle 0x6745e6
  if (((int8_t)fa<=(int8_t)fb)) goto L_006745e6;
L_00674563:;
  // 0x674563: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x674566: sub eax, 0x2b
  { uint32_t a=eax, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674569: je 0x67461d
  if ((fa==fb)) goto L_0067461d;
  // 0x67456f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674570: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674571: je 0x674611
  if (zf) goto L_00674611;
  // 0x674577: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67457a: jne 0x674637
  if ((fa!=fb)) goto L_00674637;
L_00674580:;
  // 0x674580: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x674582: jmp 0x67461f
  goto L_0067461f;
L_00674587:;
  // 0x674587: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
  // 0x67458e: jmp 0x674593
  goto L_00674593;
L_00674590:;
  // 0x674590: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x674592: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00674593:;
  // 0x674593: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674596: je 0x674590
  if ((fa==fb)) goto L_00674590;
  // 0x674598: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67459b: jl 0x6745a2
  if (((int8_t)fa<(int8_t)fb)) goto L_006745a2;
  // 0x67459d: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745a0: jle 0x6745e6
  if (((int8_t)fa<=(int8_t)fb)) goto L_006745e6;
L_006745a2:;
  // 0x6745a2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006745a3:;
  // 0x6745a3: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
L_006745a6:;
  // 0x6745a6: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745aa: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6745ad: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x6745af: je 0x674705
  if ((fa==fb)) goto L_00674705;
  // 0x6745b5: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x6745b7: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6745b8: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745bb: jbe 0x6745cd
  if ((fa<=fb)) goto L_006745cd;
  // 0x6745bd: cmp byte ptr [ebp - 0x41], 5
  { uint32_t a=R8((uint32_t)(ebp+0xffffffbfu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745c1: jl 0x6745c6
  if (((int8_t)fa<(int8_t)fb)) goto L_006745c6;
  // 0x6745c3: inc byte ptr [ebp - 0x41]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffbfu))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffbfu),r); }
L_006745c6:;
  // 0x6745c6: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6745c7: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6745ca: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_006745cd:;
  // 0x6745cd: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745d1: jbe 0x67472c
  if ((fa<=fb)) goto L_0067472c;
  // 0x6745d7: jmp 0x6746a1
  goto L_006746a1;
L_006745dc:;
  // 0x6745dc: cmp bl, 0x31
  { uint32_t a=(ebx&0xffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745df: jl 0x6745ef
  if (((int8_t)fa<(int8_t)fb)) goto L_006745ef;
  // 0x6745e1: cmp bl, 0x39
  { uint32_t a=(ebx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745e4: jg 0x6745ef
  if (((int8_t)fa>(int8_t)fb)) goto L_006745ef;
L_006745e6:;
  // 0x6745e6: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_006745e8:;
  // 0x6745e8: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6745e9: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6745ea: jmp 0x6743aa
  goto L_006743aa;
L_006745ef:;
  // 0x6745ef: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745f2: je 0x674580
  if ((fa==fb)) goto L_00674580;
L_006745f4:;
  // 0x6745f4: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6745f7: jmp 0x6745a3
  goto L_006745a3;
L_006745f9:;
  // 0x6745f9: cmp dword ptr [ebp + 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6745fd: je 0x674625
  if ((fa==fb)) goto L_00674625;
  // 0x6745ff: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x674602: sub eax, 0x2b
  { uint32_t a=eax, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674605: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x674608: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x67460b: je 0x67461d
  if ((fa==fb)) goto L_0067461d;
  // 0x67460d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67460e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67460f: jne 0x674637
  if (!zf) goto L_00674637;
L_00674611:;
  // 0x674611: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x674615: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x674617: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x674618: jmp 0x6743aa
  goto L_006743aa;
L_0067461d:;
  // 0x67461d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_0067461f:;
  // 0x67461f: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x674620: jmp 0x6743aa
  goto L_006743aa;
L_00674625:;
  // 0x674625: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674627: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x674628: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00674629:;
  // 0x674629: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67462c: jne 0x6743aa
  if ((fa!=fb)) goto L_006743aa;
  // 0x674632: jmp 0x6745a3
  goto L_006745a3;
L_00674637:;
  // 0x674637: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x67463a: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x67463c: jmp 0x6745a6
  goto L_006745a6;
L_00674641:;
  // 0x674641: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x674644: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
  // 0x67464b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67464d: jmp 0x674664
  goto L_00674664;
L_0067464f:;
  // 0x67464f: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x674652: lea eax, [esi + esi*4]
  eax=(uint32_t)((uint32_t)(esi+esi*4u));
  // 0x674655: lea esi, [ecx + eax*2 - 0x30]
  esi=(uint32_t)((uint32_t)(ecx+eax*2u+0xffffffd0u));
  // 0x674659: cmp esi, 0x1450
  { uint32_t a=esi, b=0x1450u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67465f: jg 0x674674
  if (((int32_t)fa>(int32_t)fb)) goto L_00674674;
  // 0x674661: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x674663: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00674664:;
  // 0x674664: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x674667: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674668: call 0x664133
  esp-=4; W32(esp,0x67466du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67466d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67466f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674670: jne 0x67464f
  if ((fr!=0)) goto L_0067464f;
  // 0x674672: jmp 0x674679
  goto L_00674679;
L_00674674:;
  // 0x674674: mov esi, 0x1451
  esi=(uint32_t)(0x1451u);
L_00674679:;
  // 0x674679: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x67467c: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x67467f: jmp 0x674687
  goto L_00674687;
L_00674681:;
  // 0x674681: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x674683: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x674684: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
L_00674687:;
  // 0x674687: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674688: call 0x664133
  esp-=4; W32(esp,0x67468du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67468d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67468f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674690: jne 0x674681
  if ((fr!=0)) goto L_00674681;
  // 0x674692: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x674695: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x674696: jmp 0x6745a6
  goto L_006745a6;
L_0067469b:;
  // 0x67469b: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x67469e: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_006746a1:;
  // 0x6746a1: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6746a2: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746a5: je 0x67469b
  if ((fa==fb)) goto L_0067469b;
  // 0x6746a7: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x6746aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6746ab: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x6746ae: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x6746b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6746b2: call 0x676873
  esp-=4; W32(esp,0x6746b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676873(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6746b7: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6746ba: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6746bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6746bf: cmp dword ptr [ebp - 0x1c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746c2: jge 0x6746c6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006746c6;
  // 0x6746c4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006746c6:;
  // 0x6746c6: add eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6746c9: cmp dword ptr [ebp - 0x24], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746cc: jne 0x6746d1
  if ((fa!=fb)) goto L_006746d1;
  // 0x6746ce: add eax, dword ptr [ebp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006746d1:;
  // 0x6746d1: cmp dword ptr [ebp - 0x28], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746d4: jne 0x6746d9
  if ((fa!=fb)) goto L_006746d9;
  // 0x6746d6: sub eax, dword ptr [ebp + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006746d9:;
  // 0x6746d9: cmp eax, 0x1450
  { uint32_t a=eax, b=0x1450u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746de: jg 0x67470e
  if (((int32_t)fa>(int32_t)fb)) goto L_0067470e;
  // 0x6746e0: cmp eax, 0xffffebb0
  { uint32_t a=eax, b=0xffffebb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6746e5: jl 0x674725
  if (((int32_t)fa<(int32_t)fb)) goto L_00674725;
  // 0x6746e7: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6746ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6746eb: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x6746ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6746ef: call 0x676e23
  esp-=4; W32(esp,0x6746f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676e23(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6746f4: mov edx, dword ptr [ebp - 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6746f7: mov ebx, dword ptr [ebp - 0x3a]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc6u)));
  // 0x6746fa: mov esi, dword ptr [ebp - 0x36]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffcau)));
  // 0x6746fd: mov eax, dword ptr [ebp - 0x32]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffceu)));
  // 0x674700: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674703: jmp 0x674734
  goto L_00674734;
L_00674705:;
  // 0x674705: mov dword ptr [ebp - 0x18], 4
  W32((uint32_t)(ebp+0xffffffe8u),0x4u);
  // 0x67470c: jmp 0x67472c
  goto L_0067472c;
L_0067470e:;
  // 0x67470e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x674710: mov eax, 0x7fff
  eax=(uint32_t)(0x7fffu);
  // 0x674715: mov esi, 0x80000000
  esi=(uint32_t)(0x80000000u);
  // 0x67471a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67471c: mov dword ptr [ebp - 0x18], 2
  W32((uint32_t)(ebp+0xffffffe8u),0x2u);
  // 0x674723: jmp 0x674734
  goto L_00674734;
L_00674725:;
  // 0x674725: mov dword ptr [ebp - 0x18], 1
  W32((uint32_t)(ebp+0xffffffe8u),0x1u);
L_0067472c:;
  // 0x67472c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67472e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674730: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674732: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00674734:;
  // 0x674734: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x674737: or eax, dword ptr [ebp - 0x2c]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffd4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67473a: mov dword ptr [ecx + 2], ebx
  W32((uint32_t)(ecx+0x2u),ebx);
  // 0x67473d: mov dword ptr [ecx + 6], esi
  W32((uint32_t)(ecx+0x6u),esi);
  // 0x674740: mov word ptr [ecx + 0xa], ax
  W16((uint32_t)(ecx+0xau),(eax&0xffffu));
  // 0x674744: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x674747: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x67474a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67474d: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x674750: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x674751: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x674752: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x674753: call 0x662ce6
  esp-=4; W32(esp,0x674758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674758: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x674759: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067478a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67478a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67478b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67478d: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674790: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x674795: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674798: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674799: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67479c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67479e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67479f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6747a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6747a1: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6747a4: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6747a7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6747aa: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6747ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6747ae: call 0x674350
  esp-=4; W32(esp,0x6747b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6747b3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6747b6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6747b8: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6747bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6747bc: call 0x673675
  esp-=4; W32(esp,0x6747c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673675(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6747c1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6747c4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6747c7: jne 0x6747cc
  if ((fa!=fb)) goto L_006747cc;
  // 0x6747c9: or esi, 2
  { uint32_t r=esi|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006747cc:;
  // 0x6747cc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6747cf: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6747d2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6747d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6747d5: call 0x662ce6
  esp-=4; W32(esp,0x6747dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6747da: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6747db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006747dc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6747dc: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6747e0: cmp ecx, dword ptr [0x7179b4c]
  { uint32_t a=ecx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6747e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6747e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6747e8: jae 0x67483f
  if ((fa>=fb)) goto L_0067483f;
  // 0x6747ea: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6747ec: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6747ef: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x6747f6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6747f8: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6747fb: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6747fe: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x674800: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x674803: cmp dword ptr [esi + eax], -1
  { uint32_t a=R32((uint32_t)(esi+eax)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674807: jne 0x67483f
  if ((fa!=fb)) goto L_0067483f;
  // 0x674809: cmp dword ptr [0x729448], 1
  { uint32_t a=R32((uint32_t)(0x729448u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674811: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x674815: jne 0x674835
  if ((fa!=fb)) goto L_00674835;
  // 0x674817: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67481a: je 0x67482c
  if ((fa==fb)) goto L_0067482c;
  // 0x67481c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67481d: je 0x674827
  if (zf) goto L_00674827;
  // 0x67481f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x674820: jne 0x674835
  if (!zf) goto L_00674835;
  // 0x674822: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674823: push -0xc
  { uint32_t v=0xfffffff4u; esp-=4; W32(esp,v); }
  // 0x674825: jmp 0x67482f
  goto L_0067482f;
L_00674827:;
  // 0x674827: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674828: push -0xb
  { uint32_t v=0xfffffff5u; esp-=4; W32(esp,v); }
  // 0x67482a: jmp 0x67482f
  goto L_0067482f;
L_0067482c:;
  // 0x67482c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67482d: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
L_0067482f:;
  // 0x67482f: call dword ptr [0x68a0b4]
  esp-=4; W32(esp,0x674835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetStdHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00674835:;
  // 0x674835: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x674837: mov dword ptr [esi + eax], ebx
  W32((uint32_t)(esi+eax),ebx);
  // 0x67483a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67483c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67483d: jmp 0x674855
  goto L_00674855;
L_0067483f:;
  // 0x67483f: call 0x66ea4d
  esp-=4; W32(esp,0x674844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674844: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67484a: call 0x66ea56
  esp-=4; W32(esp,0x67484fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67484f: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x674852: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00674855:;
  // 0x674855: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x674856: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x674857: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674858(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674858: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67485c: cmp ecx, dword ptr [0x7179b4c]
  { uint32_t a=ecx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674862: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674863: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674864: jae 0x6748be
  if ((fa>=fb)) goto L_006748be;
  // 0x674866: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x674868: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67486b: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x674872: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x674874: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674877: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x67487a: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x67487c: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x67487f: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674881: test byte ptr [eax + 4], 1
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674885: je 0x6748be
  if ((fr==0)) goto L_006748be;
  // 0x674887: cmp dword ptr [eax], -1
  { uint32_t a=R32((uint32_t)(eax)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67488a: je 0x6748be
  if ((fa==fb)) goto L_006748be;
  // 0x67488c: cmp dword ptr [0x729448], 1
  { uint32_t a=R32((uint32_t)(0x729448u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674893: jne 0x6748b4
  if ((fa!=fb)) goto L_006748b4;
  // 0x674895: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674897: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x674899: je 0x6748ab
  if ((fa==fb)) goto L_006748ab;
  // 0x67489b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67489c: je 0x6748a6
  if (zf) goto L_006748a6;
  // 0x67489e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67489f: jne 0x6748b4
  if (!zf) goto L_006748b4;
  // 0x6748a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6748a2: push -0xc
  { uint32_t v=0xfffffff4u; esp-=4; W32(esp,v); }
  // 0x6748a4: jmp 0x6748ae
  goto L_006748ae;
L_006748a6:;
  // 0x6748a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6748a7: push -0xb
  { uint32_t v=0xfffffff5u; esp-=4; W32(esp,v); }
  // 0x6748a9: jmp 0x6748ae
  goto L_006748ae;
L_006748ab:;
  // 0x6748ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6748ac: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
L_006748ae:;
  // 0x6748ae: call dword ptr [0x68a0b4]
  esp-=4; W32(esp,0x6748b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetStdHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006748b4:;
  // 0x6748b4: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6748b6: or dword ptr [esi + eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi+eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+eax),r); }
  // 0x6748ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6748bc: jmp 0x6748d4
  goto L_006748d4;
L_006748be:;
  // 0x6748be: call 0x66ea4d
  esp-=4; W32(esp,0x6748c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6748c3: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x6748c9: call 0x66ea56
  esp-=4; W32(esp,0x6748ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6748ce: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6748d1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006748d4:;
  // 0x6748d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6748d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6748d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006748d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6748d7: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6748db: cmp eax, dword ptr [0x7179b4c]
  { uint32_t a=eax, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6748e1: jae 0x674901
  if ((fa>=fb)) goto L_00674901;
  // 0x6748e3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6748e5: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6748e8: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6748eb: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x6748f2: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6748f5: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6748f8: test byte ptr [eax + 4], 1
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6748fc: je 0x674901
  if ((fr==0)) goto L_00674901;
  // 0x6748fe: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x674900: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00674901:;
  // 0x674901: call 0x66ea4d
  esp-=4; W32(esp,0x674906u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674906: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x67490c: call 0x66ea56
  esp-=4; W32(esp,0x674911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674911: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x674914: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674917: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674918(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674918: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67491c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67491d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67491e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x674920: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x674923: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674926: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674927: lea ebx, [ecx*4 + 0x7179b60]
  ebx=(uint32_t)((uint32_t)(ecx*4u+0x7179b60u));
  // 0x67492e: mov esi, dword ptr [ebx]
  esi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x674930: lea edi, [eax + eax*8]
  edi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x674933: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x674936: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x674938: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67493c: jne 0x674977
  if ((fa!=fb)) goto L_00674977;
  // 0x67493e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674940: call 0x668005
  esp-=4; W32(esp,0x674945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674945: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674949: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67494a: jne 0x67496f
  if ((fa!=fb)) goto L_0067496f;
  // 0x67494c: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x67494f: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x674954: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674955: call 0x6731c8
  esp-=4; W32(esp,0x67495au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67495a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67495c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67495d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67495e: jne 0x67496c
  if ((fr!=0)) goto L_0067496c;
  // 0x674960: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674962: call 0x667f59
  esp-=4; W32(esp,0x674967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674967: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674968: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67496a: jmp 0x674987
  goto L_00674987;
L_0067496c:;
  // 0x67496c: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_0067496f:;
  // 0x67496f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674971: call 0x667f59
  esp-=4; W32(esp,0x674976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674976: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00674977:;
  // 0x674977: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x674979: lea eax, [eax + edi + 0xc]
  eax=(uint32_t)((uint32_t)(eax+edi+0xcu));
  // 0x67497d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67497e: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x674984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674984: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674986: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00674987:;
  // 0x674987: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x674988: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x674989: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67498a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067498b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67498b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x67498f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x674991: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674994: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x674997: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x67499e: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6749a1: lea eax, [ecx + eax*4 + 0xc]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u+0xcu));
  // 0x6749a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6749a6: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x6749acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6749ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006749ad(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6749ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6749ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6749af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6749b0: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x6749b2: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6749b5: call 0x667f86
  esp-=4; W32(esp,0x6749bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f86(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6749ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6749bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6749bd: je 0x674af4
  if ((fr==0)) goto L_00674af4;
  // 0x6749c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6749c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6749c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6749c6: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x6749c8: call 0x668005
  esp-=4; W32(esp,0x6749cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6749cd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6749cf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6749d0: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x6749d4: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x6749d8: mov edi, 0x7179b60
  edi=(uint32_t)(0x7179b60u);
L_006749dd:;
  // 0x6749dd: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6749df: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6749e1: je 0x674a94
  if ((fr==0)) goto L_00674a94;
  // 0x6749e7: lea eax, [esi + 0x480]
  eax=(uint32_t)((uint32_t)(esi+0x480u));
  // 0x6749ed: jmp 0x674a4d
  goto L_00674a4d;
L_006749ef:;
  // 0x6749ef: test byte ptr [esi + 4], 1
  { uint32_t r=R8((uint32_t)(esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6749f3: jne 0x674a43
  if ((fr!=0)) goto L_00674a43;
  // 0x6749f5: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6749f9: jne 0x674a28
  if ((fa!=fb)) goto L_00674a28;
  // 0x6749fb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x6749fd: call 0x668005
  esp-=4; W32(esp,0x674a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a02: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674a06: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674a07: jne 0x674a20
  if ((fa!=fb)) goto L_00674a20;
  // 0x674a09: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x674a0c: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x674a11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674a12: call 0x6731c8
  esp-=4; W32(esp,0x674a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674a19: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674a1a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674a1b: je 0x674a8a
  if ((fr==0)) goto L_00674a8a;
  // 0x674a1d: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_00674a20:;
  // 0x674a20: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674a22: call 0x667f59
  esp-=4; W32(esp,0x674a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a27: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00674a28:;
  // 0x674a28: lea ebx, [esi + 0xc]
  ebx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x674a2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674a2c: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x674a32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a32: test byte ptr [esi + 4], 1
  { uint32_t r=R8((uint32_t)(esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674a36: je 0x674a53
  if ((fr==0)) goto L_00674a53;
  // 0x674a38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674a39: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x674a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a3f: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00674a43:;
  // 0x674a43: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x674a45: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x674a48: add eax, 0x480
  { uint32_t a=eax, b=0x480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00674a4d:;
  // 0x674a4d: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674a4f: jb 0x6749ef
  if ((fa<fb)) goto L_006749ef;
  // 0x674a51: jmp 0x674a6f
  goto L_00674a6f;
L_00674a53:;
  // 0x674a53: or dword ptr [esi], 0xffffffff
  { uint32_t r=R32((uint32_t)(esi))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x674a56: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x674a58: sub eax, dword ptr [edi]
  { uint32_t a=eax, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674a5a: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x674a5c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x674a5d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674a5e: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x674a5eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x674a60: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x674a62: add ebp, dword ptr [esp + 0x14]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x674a66: cmp ebp, -1
  { uint32_t a=ebp, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674a69: jne 0x674ae9
  if ((fa!=fb)) goto L_00674ae9;
  // 0x674a6b: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00674a6f:;
  // 0x674a6f: add dword ptr [esp + 0x14], 0x20
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x14u),r); }
  // 0x674a74: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x674a75: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x674a78: cmp edi, 0x7179c60
  { uint32_t a=edi, b=0x7179c60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674a7e: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x674a82: jl 0x6749dd
  if (((int32_t)fa<(int32_t)fb)) goto L_006749dd;
  // 0x674a88: jmp 0x674ae9
  goto L_00674ae9;
L_00674a8a:;
  // 0x674a8a: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x674a8c: call 0x667f59
  esp-=4; W32(esp,0x674a91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674a92: jmp 0x674ae6
  goto L_00674ae6;
L_00674a94:;
  // 0x674a94: mov esi, 0x480
  esi=(uint32_t)(0x480u);
  // 0x674a99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674a9a: call 0x662f9b
  esp-=4; W32(esp,0x674a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674a9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674aa1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674aa2: je 0x674ae9
  if ((fr==0)) goto L_00674ae9;
  // 0x674aa4: add dword ptr [0x7179b4c], 0x20
  { uint32_t a=R32((uint32_t)(0x7179b4cu)), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x7179b4cu),r); }
  // 0x674aab: lea ecx, [ebx*4 + 0x7179b60]
  ecx=(uint32_t)((uint32_t)(ebx*4u+0x7179b60u));
  // 0x674ab2: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x674ab4: lea edx, [eax + 0x480]
  edx=(uint32_t)((uint32_t)(eax+0x480u));
  // 0x674aba: jmp 0x674ad2
  goto L_00674ad2;
L_00674abc:;
  // 0x674abc: and byte ptr [eax + 4], 0
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x4u),r); }
  // 0x674ac0: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x674ac3: and dword ptr [eax + 8], 0
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x674ac7: mov byte ptr [eax + 5], 0xa
  W8((uint32_t)(eax+0x5u),0xau);
  // 0x674acb: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x674acd: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674ad0: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00674ad2:;
  // 0x674ad2: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674ad4: jb 0x674abc
  if ((fa<fb)) goto L_00674abc;
  // 0x674ad6: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x674ad9: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x674adb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x674adc: call 0x674918
  esp-=4; W32(esp,0x674ae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674ae1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674ae3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674ae4: jne 0x674ae9
  if ((fr!=0)) goto L_00674ae9;
L_00674ae6:;
  // 0x674ae6: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00674ae9:;
  // 0x674ae9: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x674aeb: call 0x667f59
  esp-=4; W32(esp,0x674af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674af0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674af1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x674af2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x674af3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00674af4:;
  // 0x674af4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x674af6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x674af7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674af8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674af9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674afa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674afa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x674afb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x674afd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674afe: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x674b00: test byte ptr [ebp + 0xc], 8
  { uint32_t r=R8((uint32_t)(ebp+0xcu))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674b04: je 0x674b09
  if ((fr==0)) goto L_00674b09;
  // 0x674b06: add bl, 0x20
  { uint32_t a=(ebx&0xffu), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00674b09:;
  // 0x674b09: test byte ptr [ebp + 0xd], 0x40
  { uint32_t r=R8((uint32_t)(ebp+0xdu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674b0d: je 0x674b12
  if ((fr==0)) goto L_00674b12;
  // 0x674b0f: or bl, 0x80
  { uint32_t r=(ebx&0xffu)|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00674b12:;
  // 0x674b12: test byte ptr [ebp + 0xc], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xcu))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674b16: je 0x674b1b
  if ((fr==0)) goto L_00674b1b;
  // 0x674b18: or bl, 0x10
  { uint32_t r=(ebx&0xffu)|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00674b1b:;
  // 0x674b1b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x674b1e: call dword ptr [0x68a298]
  esp-=4; W32(esp,0x674b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFileType(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674b26: jne 0x674b3a
  if ((fr!=0)) goto L_00674b3a;
  // 0x674b28: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x674b2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674b2f: call 0x66ea5f
  esp-=4; W32(esp,0x674b34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b34: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674b35: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674b38: jmp 0x674ba0
  goto L_00674ba0;
L_00674b3a:;
  // 0x674b3a: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674b3d: jne 0x674b44
  if ((fa!=fb)) goto L_00674b44;
  // 0x674b3f: or bl, 0x40
  { uint32_t r=(ebx&0xffu)|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x674b42: jmp 0x674b4c
  goto L_00674b4c;
L_00674b44:;
  // 0x674b44: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674b47: jne 0x674b4c
  if ((fa!=fb)) goto L_00674b4c;
  // 0x674b49: or bl, 8
  { uint32_t r=(ebx&0xffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00674b4c:;
  // 0x674b4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674b4d: call 0x6749ad
  esp-=4; W32(esp,0x674b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006749ad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b52: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x674b54: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674b57: jne 0x674b70
  if ((fa!=fb)) goto L_00674b70;
  // 0x674b59: call 0x66ea4d
  esp-=4; W32(esp,0x674b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b5e: mov dword ptr [eax], 0x18
  W32((uint32_t)(eax),0x18u);
  // 0x674b64: call 0x66ea56
  esp-=4; W32(esp,0x674b69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b69: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x674b6c: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674b6e: jmp 0x674b9f
  goto L_00674b9f;
L_00674b70:;
  // 0x674b70: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x674b73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674b74: call 0x6747dc
  esp-=4; W32(esp,0x674b79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006747dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b79: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x674b7b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x674b7d: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x674b80: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x674b87: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674b8a: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x674b8d: or bl, 1
  { uint32_t r=(ebx&0xffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x674b90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674b91: mov byte ptr [ecx + eax*4 + 4], bl
  W8((uint32_t)(ecx+eax*4u+0x4u),(ebx&0xffu));
  // 0x674b95: call 0x67498b
  esp-=4; W32(esp,0x674b9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674b9a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674b9d: mov eax, esi
  eax=(uint32_t)(esi);
L_00674b9f:;
  // 0x674b9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00674ba0:;
  // 0x674ba0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x674ba1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x674ba2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674ba3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674ba3: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x674ba5: push 0x6aa028
  { uint32_t v=0x6aa028u; esp-=4; W32(esp,v); }
  // 0x674baa: call 0x6695c0
  esp-=4; W32(esp,0x674bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674baf: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x674bb2: cmp ebx, dword ptr [0x7179b4c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674bb8: jae 0x674c4b
  if ((fa>=fb)) goto L_00674c4b;
  // 0x674bbe: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x674bc0: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x674bc3: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x674bca: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x674bcc: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674bcf: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x674bd2: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x674bd5: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x674bd7: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674bdc: je 0x674c4b
  if ((fr==0)) goto L_00674c4b;
  // 0x674bde: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674bdf: call 0x674918
  esp-=4; W32(esp,0x674be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674be4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674be5: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x674be9: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x674beb: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674bf0: je 0x674c23
  if ((fr==0)) goto L_00674c23;
  // 0x674bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674bf3: call 0x6748d7
  esp-=4; W32(esp,0x674bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674bf8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674bf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674bfa: call dword ptr [0x68a09c]
  esp-=4; W32(esp,0x674c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FlushFileBuffers(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674c02: jne 0x674c0f
  if ((fr!=0)) goto L_00674c0f;
  // 0x674c04: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x674c0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c0a: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x674c0d: jmp 0x674c13
  goto L_00674c13;
L_00674c0f:;
  // 0x674c0f: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00674c13:;
  // 0x674c13: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674c17: je 0x674c32
  if ((fa==fb)) goto L_00674c32;
  // 0x674c19: call 0x66ea56
  esp-=4; W32(esp,0x674c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c1e: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x674c21: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00674c23:;
  // 0x674c23: call 0x66ea4d
  esp-=4; W32(esp,0x674c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c28: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x674c2e: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_00674c32:;
  // 0x674c32: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x674c36: call 0x674c43
  esp-=4; W32(esp,0x674c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674c43(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c3b: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x674c3e: jmp 0x674c59
  goto L_00674c59;
L_00674c4b:;
  // 0x674c4b: call 0x66ea4d
  esp-=4; W32(esp,0x674c50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c50: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x674c56: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00674c59:;
  // 0x674c59: call 0x6695fb
  esp-=4; W32(esp,0x674c5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674c40: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674c43(c); return;
}

void F_00674c43(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674c43: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674c44: call 0x67498b
  esp-=4; W32(esp,0x674c49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674c49: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674c4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00674c5f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x674c5f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x674c60: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x674c62: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674c65: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x674c68: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x674c69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674c6a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674c6c: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674c6e: mov dword ptr [ebp - 0x1c], 0xc
  W32((uint32_t)(ebp+0xffffffe4u),0xcu);
  // 0x674c75: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x674c78: jns 0x674c83
  if ((!((fr>>7)&1u))) goto L_00674c83;
  // 0x674c7a: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x674c7d: mov byte ptr [ebp - 1], 0x10
  W8((uint32_t)(ebp+0xffffffffu),0x10u);
  // 0x674c81: jmp 0x674c8e
  goto L_00674c8e;
L_00674c83:;
  // 0x674c83: and byte ptr [ebp - 1], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x674c87: mov dword ptr [ebp - 0x14], 1
  W32((uint32_t)(ebp+0xffffffecu),0x1u);
L_00674c8e:;
  // 0x674c8e: mov eax, 0x8000
  eax=(uint32_t)(0x8000u);
  // 0x674c93: test eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674c95: jne 0x674ca8
  if ((fr!=0)) goto L_00674ca8;
  // 0x674c97: test dh, 0x40
  { uint32_t r=((edx>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674c9a: jne 0x674ca4
  if ((fr!=0)) goto L_00674ca4;
  // 0x674c9c: cmp dword ptr [0x70e9bbc], eax
  { uint32_t a=R32((uint32_t)(0x70e9bbcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674ca2: je 0x674ca8
  if ((fa==fb)) goto L_00674ca8;
L_00674ca4:;
  // 0x674ca4: or byte ptr [ebp - 1], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
L_00674ca8:;
  // 0x674ca8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x674caa: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x674cac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x674cad: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674caf: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x674cb1: je 0x674ccb
  if ((fa==fb)) goto L_00674ccb;
  // 0x674cb3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674cb4: je 0x674cc2
  if (zf) goto L_00674cc2;
  // 0x674cb6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674cb7: jne 0x674ce6
  if (!zf) goto L_00674ce6;
  // 0x674cb9: mov dword ptr [ebp - 0x10], 0xc0000000
  W32((uint32_t)(ebp+0xfffffff0u),0xc0000000u);
  // 0x674cc0: jmp 0x674cd2
  goto L_00674cd2;
L_00674cc2:;
  // 0x674cc2: mov dword ptr [ebp - 0x10], 0x40000000
  W32((uint32_t)(ebp+0xfffffff0u),0x40000000u);
  // 0x674cc9: jmp 0x674cd2
  goto L_00674cd2;
L_00674ccb:;
  // 0x674ccb: mov dword ptr [ebp - 0x10], 0x80000000
  W32((uint32_t)(ebp+0xfffffff0u),0x80000000u);
L_00674cd2:;
  // 0x674cd2: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674cd5: je 0x674d17
  if ((fa==fb)) goto L_00674d17;
  // 0x674cd7: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674cda: je 0x674d0e
  if ((fa==fb)) goto L_00674d0e;
  // 0x674cdc: cmp ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674cdf: je 0x674d05
  if ((fa==fb)) goto L_00674d05;
  // 0x674ce1: cmp ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674ce4: je 0x674d00
  if ((fa==fb)) goto L_00674d00;
L_00674ce6:;
  // 0x674ce6: call 0x66ea4d
  esp-=4; W32(esp,0x674cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674ceb: mov dword ptr [eax], 0x16
  W32((uint32_t)(eax),0x16u);
  // 0x674cf1: call 0x66ea56
  esp-=4; W32(esp,0x674cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674cf6: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x674cf8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674cfb: jmp 0x674ef7
  goto L_00674ef7;
L_00674d00:;
  // 0x674d00: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x674d03: jmp 0x674d1a
  goto L_00674d1a;
L_00674d05:;
  // 0x674d05: mov dword ptr [ebp - 8], 2
  W32((uint32_t)(ebp+0xfffffff8u),0x2u);
  // 0x674d0c: jmp 0x674d1a
  goto L_00674d1a;
L_00674d0e:;
  // 0x674d0e: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x674d15: jmp 0x674d1a
  goto L_00674d1a;
L_00674d17:;
  // 0x674d17: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
L_00674d1a:;
  // 0x674d1a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x674d1c: mov edx, 0x700
  edx=(uint32_t)(0x700u);
  // 0x674d21: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674d23: mov ecx, 0x400
  ecx=(uint32_t)(0x400u);
  // 0x674d28: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d2a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674d2b: mov edi, 0x100
  edi=(uint32_t)(0x100u);
  // 0x674d30: jg 0x674d61
  if (((int32_t)fa>(int32_t)fb)) goto L_00674d61;
  // 0x674d32: je 0x674d5c
  if ((fa==fb)) goto L_00674d5c;
  // 0x674d34: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d36: je 0x674d5c
  if ((fa==fb)) goto L_00674d5c;
  // 0x674d38: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d3a: je 0x674d53
  if ((fa==fb)) goto L_00674d53;
  // 0x674d3c: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d41: je 0x674d8d
  if ((fa==fb)) goto L_00674d8d;
  // 0x674d43: cmp eax, 0x300
  { uint32_t a=eax, b=0x300u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d48: jne 0x674d73
  if ((fa!=fb)) goto L_00674d73;
  // 0x674d4a: mov dword ptr [ebp - 0xc], 2
  W32((uint32_t)(ebp+0xfffffff4u),0x2u);
  // 0x674d51: jmp 0x674d9d
  goto L_00674d9d;
L_00674d53:;
  // 0x674d53: mov dword ptr [ebp - 0xc], 4
  W32((uint32_t)(ebp+0xfffffff4u),0x4u);
  // 0x674d5a: jmp 0x674d9d
  goto L_00674d9d;
L_00674d5c:;
  // 0x674d5c: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x674d5f: jmp 0x674d9d
  goto L_00674d9d;
L_00674d61:;
  // 0x674d61: cmp eax, 0x500
  { uint32_t a=eax, b=0x500u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d66: je 0x674d96
  if ((fa==fb)) goto L_00674d96;
  // 0x674d68: cmp eax, 0x600
  { uint32_t a=eax, b=0x600u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d6d: je 0x674d8d
  if ((fa==fb)) goto L_00674d8d;
  // 0x674d6f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674d71: je 0x674d96
  if ((fa==fb)) goto L_00674d96;
L_00674d73:;
  // 0x674d73: call 0x66ea4d
  esp-=4; W32(esp,0x674d78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674d78: mov dword ptr [eax], 0x16
  W32((uint32_t)(eax),0x16u);
  // 0x674d7e: call 0x66ea56
  esp-=4; W32(esp,0x674d83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674d83: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_00674d85:;
  // 0x674d85: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674d88: jmp 0x674ef6
  goto L_00674ef6;
L_00674d8d:;
  // 0x674d8d: mov dword ptr [ebp - 0xc], 5
  W32((uint32_t)(ebp+0xfffffff4u),0x5u);
  // 0x674d94: jmp 0x674d9d
  goto L_00674d9d;
L_00674d96:;
  // 0x674d96: mov dword ptr [ebp - 0xc], 1
  W32((uint32_t)(ebp+0xfffffff4u),0x1u);
L_00674d9d:;
  // 0x674d9d: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x674da0: test edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674da2: mov esi, 0x80
  esi=(uint32_t)(0x80u);
  // 0x674da7: je 0x674dbb
  if ((fr==0)) goto L_00674dbb;
  // 0x674da9: mov ecx, dword ptr [0x70e9780]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9780u)));
  // 0x674daf: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x674db1: and ecx, dword ptr [ebp + 0x18]
  { uint32_t r=ecx&R32((uint32_t)(ebp+0x18u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x674db4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674db6: js 0x674dbb
  if ((((fr>>7)&1u))) goto L_00674dbb;
  // 0x674db8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674dba: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00674dbb:;
  // 0x674dbb: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674dbd: je 0x674dd6
  if ((fr==0)) goto L_00674dd6;
  // 0x674dbf: or byte ptr [ebp - 0xe], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff2u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff2u),r); }
  // 0x674dc3: or esi, 0x4000000
  { uint32_t r=esi|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674dc9: cmp dword ptr [0x70e9784], 2
  { uint32_t a=R32((uint32_t)(0x70e9784u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674dd0: jne 0x674dd6
  if ((fa!=fb)) goto L_00674dd6;
  // 0x674dd2: or dword ptr [ebp - 8], 4
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00674dd6:;
  // 0x674dd6: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674dd9: je 0x674ddd
  if ((fr==0)) goto L_00674ddd;
  // 0x674ddb: or esi, edi
  { uint32_t r=esi|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00674ddd:;
  // 0x674ddd: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674ddf: je 0x674de9
  if ((fr==0)) goto L_00674de9;
  // 0x674de1: or esi, 0x8000000
  { uint32_t r=esi|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x674de7: jmp 0x674df3
  goto L_00674df3;
L_00674de9:;
  // 0x674de9: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674deb: je 0x674df3
  if ((fr==0)) goto L_00674df3;
  // 0x674ded: or esi, 0x10000000
  { uint32_t r=esi|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00674df3:;
  // 0x674df3: call 0x6749ad
  esp-=4; W32(esp,0x674df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006749ad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674df8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x674dfa: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x674dfd: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674dff: jne 0x674e1b
  if ((fa!=fb)) goto L_00674e1b;
  // 0x674e01: call 0x66ea4d
  esp-=4; W32(esp,0x674e06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e06: mov dword ptr [eax], 0x18
  W32((uint32_t)(eax),0x18u);
  // 0x674e0c: call 0x66ea56
  esp-=4; W32(esp,0x674e11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e11: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00674e14:;
  // 0x674e14: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x674e16: jmp 0x674ef6
  goto L_00674ef6;
L_00674e1b:;
  // 0x674e1b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x674e1e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x674e20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674e21: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x674e24: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x674e2a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x674e2d: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x674e2f: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x674e32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674e33: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x674e36: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x674e39: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x674e3c: call dword ptr [0x68a120]
  esp-=4; W32(esp,0x674e42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CreateFileA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e42: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x674e44: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674e46: je 0x674e5a
  if ((fa==fb)) goto L_00674e5a;
  // 0x674e48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674e49: call dword ptr [0x68a298]
  esp-=4; W32(esp,0x674e4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFileType(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674e51: jne 0x674e69
  if ((fr!=0)) goto L_00674e69;
  // 0x674e53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674e54: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x674e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00674e5a:;
  // 0x674e5a: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x674e60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674e61: call 0x66ea5f
  esp-=4; W32(esp,0x674e66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e66: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674e67: jmp 0x674e14
  goto L_00674e14;
L_00674e69:;
  // 0x674e69: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674e6c: jne 0x674e74
  if ((fa!=fb)) goto L_00674e74;
  // 0x674e6e: or byte ptr [ebp - 1], 0x40
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x674e72: jmp 0x674e7d
  goto L_00674e7d;
L_00674e74:;
  // 0x674e74: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674e77: jne 0x674e7d
  if ((fa!=fb)) goto L_00674e7d;
  // 0x674e79: or byte ptr [ebp - 1], 8
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
L_00674e7d:;
  // 0x674e7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x674e7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674e7f: call 0x6747dc
  esp-=4; W32(esp,0x674e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006747dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674e84: or byte ptr [ebp - 1], 1
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x674e88: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x674e8a: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x674e8d: lea ebx, [eax*4 + 0x7179b60]
  ebx=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x674e94: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x674e96: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x674e99: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x674e9c: mov al, byte ptr [ebp - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffffu)))&0xffu);
  // 0x674e9f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674ea0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674ea1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x674ea3: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x674ea6: mov byte ptr [ebp - 1], al
  W8((uint32_t)(ebp+0xffffffffu),(eax&0xffu));
  // 0x674ea9: and byte ptr [ebp - 1], 0x48
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))&0x48u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffffu),r); }
  // 0x674ead: mov byte ptr [esi + ecx + 4], al
  W8((uint32_t)(esi+ecx+0x4u),(eax&0xffu));
  // 0x674eb1: jne 0x674edf
  if ((fr!=0)) goto L_00674edf;
  // 0x674eb3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674eb5: jns 0x674edf
  if ((!((fr>>7)&1u))) goto L_00674edf;
  // 0x674eb7: test byte ptr [ebp + 0x14], 2
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674ebb: je 0x674edf
  if ((fr==0)) goto L_00674edf;
  // 0x674ebd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x674ebf: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x674ec1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674ec2: call 0x66fcfd
  esp-=4; W32(esp,0x674ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fcfd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674ec7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674eca: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674ecd: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x674ed0: jne 0x674efb
  if ((fa!=fb)) goto L_00674efb;
  // 0x674ed2: call 0x66ea56
  esp-=4; W32(esp,0x674ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674ed7: cmp dword ptr [eax], 0x83
  { uint32_t a=R32((uint32_t)(eax)), b=0x83u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674edd: jne 0x674f3a
  if ((fa!=fb)) goto L_00674f3a;
L_00674edf:;
  // 0x674edf: cmp byte ptr [ebp - 1], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffffu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674ee3: jne 0x674ef4
  if ((fa!=fb)) goto L_00674ef4;
  // 0x674ee5: test byte ptr [ebp + 0x14], 8
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x674ee9: je 0x674ef4
  if ((fr==0)) goto L_00674ef4;
  // 0x674eeb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x674eed: lea eax, [esi + eax + 4]
  eax=(uint32_t)((uint32_t)(esi+eax+0x4u));
  // 0x674ef1: or byte ptr [eax], 0x20
  { uint32_t r=R8((uint32_t)(eax))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00674ef4:;
  // 0x674ef4: mov eax, edi
  eax=(uint32_t)(edi);
L_00674ef6:;
  // 0x674ef6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00674ef7:;
  // 0x674ef7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x674ef8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x674ef9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x674efa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00674efb:;
  // 0x674efb: and byte ptr [ebp - 2], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffeu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffeu),r); }
  // 0x674eff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x674f01: lea eax, [ebp - 2]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x674f04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x674f05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674f06: call 0x66f73a
  esp-=4; W32(esp,0x674f0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f73a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674f0b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674f0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x674f10: jne 0x674f28
  if ((fr!=0)) goto L_00674f28;
  // 0x674f12: cmp byte ptr [ebp - 2], 0x1a
  { uint32_t a=R8((uint32_t)(ebp+0xfffffffeu)), b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674f16: jne 0x674f28
  if ((fa!=fb)) goto L_00674f28;
  // 0x674f18: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x674f1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674f1c: call 0x676eaf
  esp-=4; W32(esp,0x674f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676eaf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674f21: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674f24: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674f25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674f26: je 0x674f3a
  if ((fa==fb)) goto L_00674f3a;
L_00674f28:;
  // 0x674f28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x674f2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x674f2c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674f2d: call 0x66fcfd
  esp-=4; W32(esp,0x674f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fcfd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674f32: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x674f35: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x674f38: jne 0x674edf
  if ((fa!=fb)) goto L_00674edf;
L_00674f3a:;
  // 0x674f3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x674f3b: call 0x66e5e3
  esp-=4; W32(esp,0x674f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e5e3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x674f40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x674f41: jmp 0x674d85
  goto L_00674d85;
}
