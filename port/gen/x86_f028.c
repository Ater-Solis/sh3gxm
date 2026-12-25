#include "x86rt.h"
#include "x86_funcs.h"

void F_00457980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457980: mov ecx, dword ptr [0x848af4]
  ecx=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457986: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x45798a: movsx ecx, word ptr [ecx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x45798d: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x457990: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004579f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4579f0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4579f4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4579fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4579fc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4579ff: jp 0x457a18
  if (pf) goto L_00457a18;
  // 0x457a01: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457a06: fstp st(0)
  y1=y1; (void)0;
  // 0x457a08: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x457a0e: mov word ptr [eax + 2], 0
  W16((uint32_t)(eax+0x2u),0x0u);
  // 0x457a14: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x457a17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00457a18:;
  // 0x457a18: fcom dword ptr [0x68f02c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f02cu))); rt_fcom(c, y1, v);  }
  // 0x457a1e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x457a20: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x457a23: jp 0x457a34
  if (pf) goto L_00457a34;
  // 0x457a25: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457a2a: mov word ptr [eax + 2], 0
  W16((uint32_t)(eax+0x2u),0x0u);
  // 0x457a30: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x457a33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00457a34:;
  // 0x457a34: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457a39: mov word ptr [eax + 2], 1
  W16((uint32_t)(eax+0x2u),0x1u);
  // 0x457a3f: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x457a42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457ac0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457ac0: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457ac5: lea ecx, [eax + 0x50]
  ecx=(uint32_t)((uint32_t)(eax+0x50u));
  // 0x457ac8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x457ac9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x457aca: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457ace: call 0x475d60
  esp-=4; W32(esp,0x457ad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457ad3: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457ad8: lea edx, [eax + 0x70]
  edx=(uint32_t)((uint32_t)(eax+0x70u));
  // 0x457adb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x457adc: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457adf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457ae0: call 0x475db0
  esp-=4; W32(esp,0x457ae5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457ae5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457ae8: call 0x42d450
  esp-=4; W32(esp,0x457aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457aed: cmp eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457af0: mov esi, dword ptr [0x848af0]
  esi=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457af6: je 0x457b37
  if ((fa==fb)) goto L_00457b37;
  // 0x457af8: cmp eax, 0xc7
  { uint32_t a=eax, b=0xc7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457afd: je 0x457b1b
  if ((fa==fb)) goto L_00457b1b;
  // 0x457aff: push 0x3f378d50
  { uint32_t v=0x3f378d50u; esp-=4; W32(esp,v); }
  // 0x457b04: call 0x60bb70
  esp-=4; W32(esp,0x457b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b09: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x457b0c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x457b0e: call 0x60bb70
  esp-=4; W32(esp,0x457b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b13: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x457b16: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457b19: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457b1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00457b1b:;
  // 0x457b1b: push 0x3f860aa6
  { uint32_t v=0x3f860aa6u; esp-=4; W32(esp,v); }
  // 0x457b20: call 0x60bb70
  esp-=4; W32(esp,0x457b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b25: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x457b28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x457b2a: call 0x60bb70
  esp-=4; W32(esp,0x457b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b2f: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x457b32: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457b35: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457b36: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00457b37:;
  // 0x457b37: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x457b39: call 0x60b330
  esp-=4; W32(esp,0x457b3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x457b3e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457b41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457b43: jne 0x457b62
  if ((fr!=0)) goto L_00457b62;
  // 0x457b45: push 0x3f860a8b
  { uint32_t v=0x3f860a8bu; esp-=4; W32(esp,v); }
  // 0x457b4a: call 0x60bb70
  esp-=4; W32(esp,0x457b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b4f: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x457b52: push 0x3f378d50
  { uint32_t v=0x3f378d50u; esp-=4; W32(esp,v); }
  // 0x457b57: call 0x60bb70
  esp-=4; W32(esp,0x457b5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x457b5c: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x457b5f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00457b62:;
  // 0x457b62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457b63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457b70: mov eax, dword ptr [0x848bf8]
  eax=(uint32_t)(R32((uint32_t)(0x848bf8u)));
  // 0x457b75: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457b78: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x457b7a: mov dword ptr [0x848bf8], eax
  W32((uint32_t)(0x848bf8u),eax);
  // 0x457b7f: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457b82: shl ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x457b85: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x457b88: add ecx, 0x848af8
  { uint32_t a=ecx, b=0x848af8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x457b8e: add eax, 0x848af8
  { uint32_t a=eax, b=0x848af8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457b93: mov dword ptr [0x848af4], ecx
  W32((uint32_t)(0x848af4u),ecx);
  // 0x457b99: mov dword ptr [0x848af0], eax
  W32((uint32_t)(0x848af0u),eax);
  // 0x457b9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457ba0: mov eax, dword ptr [0x848af4]
  eax=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457ba5: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457ba9: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457bac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457bad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x457bae: call 0x678050
  esp-=4; W32(esp,0x457bb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457bb3: mov edx, dword ptr [0x848af4]
  edx=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457bb9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x457bbd: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457bc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x457bc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457bc2: call 0x678050
  esp-=4; W32(esp,0x457bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457bc7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457bca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457bd0: call 0x464960
  esp-=4; W32(esp,0x457bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457bd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457bd6: call 0x464940
  esp-=4; W32(esp,0x457bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457bdb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x457bdc: call 0x450580
  esp-=4; W32(esp,0x457be1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457be1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x457be3: call 0x465090
  esp-=4; W32(esp,0x457be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457be8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457beb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457bed: mov eax, dword ptr [0x848af0]
  eax=(uint32_t)(R32((uint32_t)(0x848af0u)));
  // 0x457bf2: je 0x457c05
  if ((fr==0)) goto L_00457c05;
  // 0x457bf4: mov ecx, dword ptr [0x848af4]
  ecx=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457bfa: mov word ptr [eax], 1
  W16((uint32_t)(eax),0x1u);
  // 0x457bff: mov word ptr [ecx], 1
  W16((uint32_t)(ecx),0x1u);
  // 0x457c04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00457c05:;
  // 0x457c05: mov edx, dword ptr [0x848af4]
  edx=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457c0b: mov word ptr [edx], 0
  W16((uint32_t)(edx),0x0u);
  // 0x457c10: mov word ptr [eax], 0
  W16((uint32_t)(eax),0x0u);
  // 0x457c15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457cc0: fld qword ptr [0x68f258]
  y1=(rt_f64(R64((uint32_t)(0x68f258u))));
  // 0x457cc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x457cc7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457cc9: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x457ccb: mov ecx, 0x41
  ecx=(uint32_t)(0x41u);
  // 0x457cd0: mov edi, 0x848af8
  edi=(uint32_t)(0x848af8u);
  // 0x457cd5: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x457cd7: mov eax, 0x848b1c
  eax=(uint32_t)(0x848b1cu);
  // 0x457cdc: mov ecx, 0x40000000
  ecx=(uint32_t)(0x40000000u);
  // 0x457ce1: mov edi, 0x457a0000
  edi=(uint32_t)(0x457a0000u);
  // 0x457ce6: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x457ceb: fld qword ptr [0x68e4f8]
  y2=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x457cf1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
L_00457cf3:;
  // 0x457cf3: fld st(1)
  { double v=y1; y3=(v); }
  // 0x457cf5: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x457cf8: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x457cfb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x457cfd: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x457d00: fst dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y2));
  // 0x457d03: mov dword ptr [eax + 8], 0x3dcccccd
  W32((uint32_t)(eax+0x8u),0x3dcccccdu);
  // 0x457d0a: mov dword ptr [eax + 0xc], 0x44bb8000
  W32((uint32_t)(eax+0xcu),0x44bb8000u);
  // 0x457d11: mov dword ptr [eax + 0x14], edi
  W32((uint32_t)(eax+0x14u),edi);
  // 0x457d14: mov dword ptr [eax - 0x14], 0x3f800000
  W32((uint32_t)(eax+0xffffffecu),0x3f800000u);
  // 0x457d1b: mov word ptr [eax - 0x22], dx
  W16((uint32_t)(eax+0xffffffdeu),(edx&0xffffu));
  // 0x457d1f: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457d24: cmp eax, 0x848c1c
  { uint32_t a=eax, b=0x848c1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457d29: jl 0x457cf3
  if (((int32_t)fa<(int32_t)fb)) goto L_00457cf3;
  // 0x457d2b: mov eax, dword ptr [0x848bf8]
  eax=(uint32_t)(R32((uint32_t)(0x848bf8u)));
  // 0x457d30: fstp st(0)
  y2=y2; (void)0;
  // 0x457d32: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x457d34: fstp st(0)
  y1=y1; (void)0;
  // 0x457d36: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457d38: shl ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x457d3b: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x457d3e: add ecx, 0x848af8
  { uint32_t a=ecx, b=0x848af8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x457d44: add eax, 0x848af8
  { uint32_t a=eax, b=0x848af8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457d49: mov dword ptr [0x848af4], ecx
  W32((uint32_t)(0x848af4u),ecx);
  // 0x457d4f: mov dword ptr [0x848af0], eax
  W32((uint32_t)(0x848af0u),eax);
  // 0x457d54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x457d55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457d60(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457d60: mov edx, dword ptr [0x848af4]
  edx=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457d66: movsx eax, word ptr [edx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x2u)));
  // 0x457d6a: movsx ecx, word ptr [edx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x457d6d: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x457d70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457d72: je 0x457dbb
  if ((fr==0)) goto L_00457dbb;
  // 0x457d74: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x457d78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x457d79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x457d7a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x457d7c: lea esi, [edx + 0x20]
  esi=(uint32_t)((uint32_t)(edx+0x20u));
  // 0x457d7f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x457d84: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x457d86: mov dword ptr [eax + 0x2c], 0x3f800000
  W32((uint32_t)(eax+0x2cu),0x3f800000u);
  // 0x457d8d: mov dword ptr [eax + 0x3c], 0
  W32((uint32_t)(eax+0x3cu),0x0u);
  // 0x457d94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x457d95: fld dword ptr [edx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x457d98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457d99: fld st(0)
  { double v=y1; y2=(v); }
  // 0x457d9b: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x457d9d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x457d9f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x457da1: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x457da4: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x457da7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x457da9: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2*v; }
  // 0x457dac: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x457daf: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x457db2: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x457db5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x457dba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00457dbb:;
  // 0x457dbb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457dbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00457dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457dc0: mov eax, dword ptr [0x848af4]
  eax=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457dc5: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x457dc8: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x457dce: fld dword ptr [eax + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x457dd1: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x457dd7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x457dd9: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x457ddc: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x457de2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x457de4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00457df0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457df0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x457df1: mov eax, dword ptr [0x848af4]
  eax=(uint32_t)(R32((uint32_t)(0x848af4u)));
  // 0x457df6: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x457df9: movsx ecx, word ptr [eax + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x2u)));
  // 0x457dfd: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x457e03: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x457e06: fld dword ptr [eax + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x457e09: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y2=y2*v; }
  // 0x457e0f: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x457e13: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x457e15: fld dword ptr [eax + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x457e18: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y2=y2*v; }
  // 0x457e1e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x457e20: fimul dword ptr [esp]
  { double v=(double)(int32_t)R32((uint32_t)(esp)); y1=y1*v; }
  // 0x457e24: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x457e28: fmul dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1*v; }
  // 0x457e2b: fimul dword ptr [esp]
  { double v=(double)(int32_t)R32((uint32_t)(esp)); y1=y1*v; }
  // 0x457e2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x457e30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00457e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457e60: mov dword ptr [0x848c00], 0
  W32((uint32_t)(0x848c00u),0x0u);
  // 0x457e6a: call 0x45f690
  esp-=4; W32(esp,0x457e6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x457e6f: jmp 0x45f870
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f870(c); return;
}

void F_00457ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457ee0: movsx edx, word ptr [ecx + 0x18]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x457ee4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x457ee5: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x457ee8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x457eea: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x457eec: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457eee: jle 0x457f2d
  if (((fr==0||((fr>>31)&1u)))) goto L_00457f2d;
  // 0x457ef0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x457ef1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x457ef2: mov edi, edx
  edi=(uint32_t)(edx);
L_00457ef4:;
  // 0x457ef4: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x457ef7: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457ef9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00457f00:;
  // 0x457f00: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x457f03: mov ebx, dword ptr [ecx + edx + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ecx+edx+0x10u)));
  // 0x457f07: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x457f09: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457f0b: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457f0e: je 0x457f1b
  if ((fa==fb)) goto L_00457f1b;
L_00457f10:;
  // 0x457f10: add ecx, dword ptr [ecx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x457f13: add eax, dword ptr [ecx + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457f16: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457f19: jne 0x457f10
  if ((fa!=fb)) goto L_00457f10;
L_00457f1b:;
  // 0x457f1b: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457f1e: je 0x457f25
  if ((fa==fb)) goto L_00457f25;
  // 0x457f20: add edx, dword ptr [edx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457f23: jmp 0x457f00
  goto L_00457f00;
L_00457f25:;
  // 0x457f25: add esi, dword ptr [esi + 8]
  { uint32_t a=esi, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x457f28: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x457f29: jne 0x457ef4
  if (!zf) goto L_00457ef4;
  // 0x457f2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x457f2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00457f2d:;
  // 0x457f2d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457f2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00457f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x457f30: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457f33: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x457f36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x457f37: movsx esi, word ptr [ecx + 0x18]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x457f3b: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457f3d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457f3f: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x457f43: jle 0x457feb
  if (((fr==0||((fr>>31)&1u)))) goto L_00457feb;
  // 0x457f49: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x457f4a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x457f4b: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x457f4f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00457f50:;
  // 0x457f50: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_00457f53:;
  // 0x457f53: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x457f55: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x457f58: mov ebx, dword ptr [edx + ecx + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edx+ecx+0x10u)));
  // 0x457f5c: mov esi, dword ptr [edx + ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+ecx+0x4u)));
  // 0x457f60: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457f62: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x457f66: lea ebx, [ebx + ebx*8]
  ebx=(uint32_t)((uint32_t)(ebx+ebx*8u));
  // 0x457f69: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x457f6c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x457f6e: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x457f70: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x457f73: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x457f75: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x457f77: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x457f79: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x457f7b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x457f7e: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x457f80: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x457f82: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457f84: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457f86: je 0x457fbe
  if ((fr==0)) goto L_00457fbe;
  // 0x457f88: jmp 0x457f90
  goto L_00457f90;
L_00457f90:;
  // 0x457f90: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x457f93: mov esi, dword ptr [edx + ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+ecx+0x4u)));
  // 0x457f97: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457f99: mov ecx, dword ptr [edx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x10u)));
  // 0x457f9c: lea ebx, [ecx + ecx*8]
  ebx=(uint32_t)((uint32_t)(ecx+ecx*8u));
  // 0x457f9f: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x457fa2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x457fa4: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x457fa6: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x457fa9: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x457fab: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x457fad: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x457faf: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x457fb1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x457fb4: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x457fb6: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x457fb8: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x457fba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x457fbc: jne 0x457f90
  if ((fr!=0)) goto L_00457f90;
L_00457fbe:;
  // 0x457fbe: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x457fc2: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x457fc5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x457fc9: je 0x457fd0
  if ((fa==fb)) goto L_00457fd0;
  // 0x457fcb: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x457fce: jmp 0x457f53
  goto L_00457f53;
L_00457fd0:;
  // 0x457fd0: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x457fd3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x457fd7: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x457fd9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x457fda: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x457fde: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x457fe2: jne 0x457f50
  if (!zf) goto L_00457f50;
  // 0x457fe8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x457fe9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x457fea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00457feb:;
  // 0x457feb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x457fec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x457fef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458010: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458013: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458014: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x458015: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458016: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458017: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45801b: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45801d: movsx eax, word ptr [esi + 0x44]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x44u)));
  // 0x458021: mov ebx, dword ptr [esi + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x458024: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x458026: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458028: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45802a: jle 0x458049
  if (((fr==0||((fr>>31)&1u)))) goto L_00458049;
  // 0x45802c: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
L_00458030:;
  // 0x458030: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458032: call 0x457ee0
  esp-=4; W32(esp,0x458037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458037: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x45803a: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x45803c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x458040: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458042: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458043: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x458047: jne 0x458030
  if (!zf) goto L_00458030;
L_00458049:;
  // 0x458049: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x45804c: mov dword ptr [edi + 0x14], ebp
  W32((uint32_t)(edi+0x14u),ebp);
  // 0x45804f: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x458052: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x458056: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x458058: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45805a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45805c: jle 0x45807b
  if (((fr==0||((fr>>31)&1u)))) goto L_0045807b;
  // 0x45805e: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_00458062:;
  // 0x458062: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458064: call 0x457ee0
  esp-=4; W32(esp,0x458069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458069: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x45806c: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x45806e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x458072: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458074: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458075: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x458079: jne 0x458062
  if (!zf) goto L_00458062;
L_0045807b:;
  // 0x45807b: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x45807f: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x458082: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458084: mov dword ptr [edi + 0x10], ebp
  W32((uint32_t)(edi+0x10u),ebp);
  // 0x458087: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x45808b: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x45808e: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x458090: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458092: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458094: jle 0x4580b9
  if (((fr==0||((fr>>31)&1u)))) goto L_004580b9;
  // 0x458096: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x45809a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004580a0:;
  // 0x4580a0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4580a2: call 0x457ee0
  esp-=4; W32(esp,0x4580a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4580a7: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4580aa: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4580ac: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4580b0: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4580b2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4580b3: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4580b7: jne 0x4580a0
  if (!zf) goto L_004580a0;
L_004580b9:;
  // 0x4580b9: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4580bd: mov dword ptr [edi + 0x18], ebp
  W32((uint32_t)(edi+0x18u),ebp);
  // 0x4580c0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4580c5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4580c7: lea ebx, [edi + 0x830]
  ebx=(uint32_t)((uint32_t)(edi+0x830u));
  // 0x4580cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4580ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4580d0: add ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4580d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4580d4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4580d6: lea edx, [ebp + ebp*8]
  edx=(uint32_t)((uint32_t)(ebp+ebp*8u));
  // 0x4580da: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4580dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4580de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4580df: call dword ptr [ecx + 0x5c]
  { uint32_t t=R32((uint32_t)(ecx+0x5cu)); esp-=4; W32(esp,0x4580e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4580e2: mov ebx, dword ptr [ebx]
  ebx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4580e4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4580e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4580e8: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4580ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4580ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4580ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4580f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4580f2: call dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,0x4580f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4580f5: cmp dword ptr [esp + 0x34], 1
  { uint32_t a=R32((uint32_t)(esp+0x34u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4580fa: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4580fe: jne 0x45815f
  if ((fa!=fb)) goto L_0045815f;
  // 0x458100: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x458103: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x458106: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458108: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45810a: jle 0x45811d
  if (((fr==0||((fr>>31)&1u)))) goto L_0045811d;
  // 0x45810c: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45810e: mov edi, edi
  edi=(uint32_t)(edi);
L_00458110:;
  // 0x458110: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458112: call 0x457f30
  esp-=4; W32(esp,0x458117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458117: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45811a: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45811b: jne 0x458110
  if (!zf) goto L_00458110;
L_0045811d:;
  // 0x45811d: movsx ecx, word ptr [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x44u)));
  // 0x458121: mov ebx, dword ptr [esi + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x458124: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458126: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458128: jle 0x45813d
  if (((fr==0||((fr>>31)&1u)))) goto L_0045813d;
  // 0x45812a: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45812c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00458130:;
  // 0x458130: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458132: call 0x457f30
  esp-=4; W32(esp,0x458137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458137: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45813a: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45813b: jne 0x458130
  if (!zf) goto L_00458130;
L_0045813d:;
  // 0x45813d: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x458140: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x458143: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458145: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458147: jle 0x4581bd
  if (((fr==0||((fr>>31)&1u)))) goto L_004581bd;
  // 0x458149: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45814b: jmp 0x458150
  goto L_00458150;
L_00458150:;
  // 0x458150: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458152: call 0x457f30
  esp-=4; W32(esp,0x458157u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458157: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45815a: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45815b: jne 0x458150
  if (!zf) goto L_00458150;
  // 0x45815d: jmp 0x4581bd
  goto L_004581bd;
L_0045815f:;
  // 0x45815f: movsx ecx, word ptr [esi + 0x44]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x44u)));
  // 0x458163: mov ebx, dword ptr [esi + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x458166: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458168: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45816a: jle 0x45817d
  if (((fr==0||((fr>>31)&1u)))) goto L_0045817d;
  // 0x45816c: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45816e: mov edi, edi
  edi=(uint32_t)(edi);
L_00458170:;
  // 0x458170: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458172: call 0x457f30
  esp-=4; W32(esp,0x458177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458177: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45817a: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45817b: jne 0x458170
  if (!zf) goto L_00458170;
L_0045817d:;
  // 0x45817d: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x458180: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x458183: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x458185: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458187: jle 0x45819d
  if (((fr==0||((fr>>31)&1u)))) goto L_0045819d;
  // 0x458189: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x45818b: jmp 0x458190
  goto L_00458190;
L_00458190:;
  // 0x458190: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x458192: call 0x457f30
  esp-=4; W32(esp,0x458197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458197: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x45819a: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45819b: jne 0x458190
  if (!zf) goto L_00458190;
L_0045819d:;
  // 0x45819d: mov ebx, dword ptr [esi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4581a0: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4581a3: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4581a5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4581a7: jle 0x4581bd
  if (((fr==0||((fr>>31)&1u)))) goto L_004581bd;
  // 0x4581a9: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4581ab: jmp 0x4581b0
  goto L_004581b0;
L_004581b0:;
  // 0x4581b0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4581b2: call 0x457f30
  esp-=4; W32(esp,0x4581b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4581b7: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4581ba: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4581bb: jne 0x4581b0
  if (!zf) goto L_004581b0;
L_004581bd:;
  // 0x4581bd: mov eax, dword ptr [edi + 0x830]
  eax=(uint32_t)(R32((uint32_t)(edi+0x830u)));
  // 0x4581c3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4581c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4581c6: call dword ptr [edx + 0x30]
  { uint32_t t=R32((uint32_t)(edx+0x30u)); esp-=4; W32(esp,0x4581c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4581c9: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x4581cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4581cd: call 0x662f9b
  esp-=4; W32(esp,0x4581d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4581d2: mov dword ptr [edi + 0x834], eax
  W32((uint32_t)(edi+0x834u),eax);
  // 0x4581d8: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4581db: mov edi, dword ptr [edi + 0x24]
  edi=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4581de: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4581e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4581e3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4581e5: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4581e9: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4581ed: jle 0x4582f8
  if (((fr==0||((fr>>31)&1u)))) goto L_004582f8;
  // 0x4581f3: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
L_004581f7:;
  // 0x4581f7: movsx eax, word ptr [ecx + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x18u)));
  // 0x4581fb: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4581fe: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x458200: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458202: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x458206: jle 0x4582e0
  if (((fr==0||((fr>>31)&1u)))) goto L_004582e0;
  // 0x45820c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_00458210:;
  // 0x458210: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x458213: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00458215:;
  // 0x458215: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x458218: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x45821c: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0045821e:;
  // 0x45821e: mov esi, dword ptr [ecx + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x458221: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x458224: lea edi, [esi - 2]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x458227: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458229: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45822b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45822d: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x458231: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x458235: jle 0x45829f
  if (((fr==0||((fr>>31)&1u)))) goto L_0045829f;
  // 0x458237: add eax, 0x48
  { uint32_t a=eax, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45823a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00458240:;
  // 0x458240: lea ebx, [eax - 0x24]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffdcu));
  // 0x458243: lea esi, [eax - 0x48]
  esi=(uint32_t)((uint32_t)(eax+0xffffffb8u));
  // 0x458246: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45824b: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x45824d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45824f: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x458251: je 0x45827c
  if (zf) goto L_0045827c;
  // 0x458253: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x458255: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x45825a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x45825c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45825e: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x458260: je 0x45827c
  if (zf) goto L_0045827c;
  // 0x458262: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x458267: lea edi, [eax - 0x48]
  edi=(uint32_t)((uint32_t)(eax+0xffffffb8u));
  // 0x45826a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45826c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45826e: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x458270: je 0x45827c
  if (zf) goto L_0045827c;
  // 0x458272: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x458276: mov byte ptr [edx + ecx], 1
  W8((uint32_t)(edx+ecx),0x1u);
  // 0x45827a: jmp 0x458284
  goto L_00458284;
L_0045827c:;
  // 0x45827c: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x458280: mov byte ptr [edx + ecx], 0
  W8((uint32_t)(edx+ecx),0x0u);
L_00458284:;
  // 0x458284: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x458288: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x458289: lea ecx, [esi - 2]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffffeu));
  // 0x45828c: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45828f: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458291: jl 0x458240
  if (((int32_t)fa<(int32_t)fb)) goto L_00458240;
  // 0x458293: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x458297: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45829b: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0045829f:;
  // 0x45829f: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4582a3: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4582a5: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4582a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4582a9: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4582ad: je 0x4582b7
  if ((fr==0)) goto L_004582b7;
  // 0x4582af: add ecx, dword ptr [ecx + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4582b2: jmp 0x45821e
  goto L_0045821e;
L_004582b7:;
  // 0x4582b7: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4582ba: je 0x4582c4
  if ((fa==fb)) goto L_004582c4;
  // 0x4582bc: add ebx, dword ptr [ebx + 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4582bf: jmp 0x458215
  goto L_00458215;
L_004582c4:;
  // 0x4582c4: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4582c7: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4582cb: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4582cd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4582ce: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x4582d2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4582d6: jne 0x458210
  if (!zf) goto L_00458210;
  // 0x4582dc: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_004582e0:;
  // 0x4582e0: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4582e3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4582e7: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4582e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4582ea: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4582ee: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4582f2: jne 0x4581f7
  if (!zf) goto L_004581f7;
L_004582f8:;
  // 0x4582f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4582f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4582fa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4582fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4582fc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4582ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458300: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458301: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x458305: mov eax, dword ptr [esi + 0x830]
  eax=(uint32_t)(R32((uint32_t)(esi+0x830u)));
  // 0x45830b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45830d: je 0x45831f
  if ((fr==0)) goto L_0045831f;
  // 0x45830f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458311: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458312: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x458315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458315: mov dword ptr [esi + 0x830], 0
  W32((uint32_t)(esi+0x830u),0x0u);
L_0045831f:;
  // 0x45831f: mov eax, dword ptr [esi + 0x834]
  eax=(uint32_t)(R32((uint32_t)(esi+0x834u)));
  // 0x458325: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458327: je 0x45833c
  if ((fr==0)) goto L_0045833c;
  // 0x458329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45832a: call 0x662832
  esp-=4; W32(esp,0x45832fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45832f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458332: mov dword ptr [esi + 0x834], 0
  W32((uint32_t)(esi+0x834u),0x0u);
L_0045833c:;
  // 0x45833c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45833d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458340(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458340: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458343: call 0x43a950
  esp-=4; W32(esp,0x458348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x458348: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x45834c: call 0x43a960
  esp-=4; W32(esp,0x458351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x458351: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x458355: call 0x43a970
  esp-=4; W32(esp,0x45835au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45835a: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458360: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x458366: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x45836a: call 0x43a980
  esp-=4; W32(esp,0x45836fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x45836f: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458375: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x458379: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45837a: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x458380: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x458384: call 0x43be50
  esp-=4; W32(esp,0x458389u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458389: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x45838d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458392: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x458396: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458399: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x45839d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45839f: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4583a3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4583a7: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4583ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4583ac: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x4583b0: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4583b2: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4583ba: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4583bc: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4583c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4583c5: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x4583c7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4583cb: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4583cf: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4583d3: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4583d7: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4583db: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4583dd: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x4583df: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x4583e3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4583e5: fstp st(0)
  y1=y1; (void)0;
  // 0x4583e7: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x4583edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4583ed: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4583f1: movzx eax, byte ptr [esp + 0xa]
  eax=(uint32_t)(R8((uint32_t)(esp+0xau)));
  // 0x4583f6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4583f8: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4583fe: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x458401: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458403: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x458409: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45840b: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458412: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x458414: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x458418: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45841a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45841b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x458421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458421: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458424: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00458440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458440: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x458443: cmp edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458446: jne 0x45845c
  if ((fa!=fb)) goto L_0045845c;
  // 0x458448: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x45844b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45844c: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x458451: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x458453: test dword ptr [esi + 0x778], edi
  { uint32_t r=R32((uint32_t)(esi+0x778u))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458459: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45845a: je 0x4584cd
  if ((fr==0)) goto L_004584cd;
L_0045845c:;
  // 0x45845c: cmp word ptr [esi + 0x784], 0
  { uint32_t a=R16((uint32_t)(esi+0x784u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458464: je 0x4584d0
  if ((fa==fb)) goto L_004584d0;
  // 0x458466: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458469: jne 0x4584d0
  if ((fa!=fb)) goto L_004584d0;
  // 0x45846b: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x45846e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x458470: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458473: and ecx, 0xf0
  { uint32_t r=ecx&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x458479: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45847c: jl 0x458487
  if (((int32_t)fa<(int32_t)fb)) goto L_00458487;
  // 0x45847e: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458481: jg 0x458487
  if (((int32_t)fa>(int32_t)fb)) goto L_00458487;
  // 0x458483: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458485: jmp 0x458496
  goto L_00458496;
L_00458487:;
  // 0x458487: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45848a: jl 0x458496
  if (((int32_t)fa<(int32_t)fb)) goto L_00458496;
  // 0x45848c: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45848f: jg 0x458496
  if (((int32_t)fa>(int32_t)fb)) goto L_00458496;
  // 0x458491: mov eax, 7
  eax=(uint32_t)(0x7u);
L_00458496:;
  // 0x458496: cmp ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45849c: jl 0x4584aa
  if (((int32_t)fa<(int32_t)fb)) goto L_004584aa;
  // 0x45849e: cmp ecx, 0xf0
  { uint32_t a=ecx, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4584a4: jg 0x4584aa
  if (((int32_t)fa>(int32_t)fb)) goto L_004584aa;
  // 0x4584a6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4584a8: jmp 0x4584bf
  goto L_004584bf;
L_004584aa:;
  // 0x4584aa: cmp ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4584b0: jl 0x4584bf
  if (((int32_t)fa<(int32_t)fb)) goto L_004584bf;
  // 0x4584b2: cmp ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4584b8: jg 0x4584bf
  if (((int32_t)fa>(int32_t)fb)) goto L_004584bf;
  // 0x4584ba: mov ecx, 0x70
  ecx=(uint32_t)(0x70u);
L_004584bf:;
  // 0x4584bf: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4584c1: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4584c3: cmp byte ptr [ecx + esi + 0x78c], 0x10
  { uint32_t a=R8((uint32_t)(ecx+esi+0x78cu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4584cb: jne 0x4584d0
  if ((fa!=fb)) goto L_004584d0;
L_004584cd:;
  // 0x4584cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4584cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004584d0:;
  // 0x4584d0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4584d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458630: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458633: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x458634: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x458638: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458639: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45863a: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45863d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45863f: movsx ecx, word ptr [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x458643: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x458645: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458647: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x45864b: jle 0x458733
  if (((fr==0||((fr>>31)&1u)))) goto L_00458733;
  // 0x458651: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458652: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x458656: jmp 0x458660
  goto L_00458660;
L_00458658:;
  // 0x458658: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45865c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00458660:;
  // 0x458660: movsx edx, word ptr [edi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x16u)));
  // 0x458664: mov edx, dword ptr [edx*4 + 0x6b46f0]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6b46f0u)));
  // 0x45866b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458670: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458672: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458673: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x458675: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458676: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45867cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45867c: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x45867f: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458681: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_00458685:;
  // 0x458685: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
L_00458688:;
  // 0x458688: mov ebx, dword ptr [edi + eax + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edi+eax+0x10u)));
  // 0x45868c: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45868e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x458690: call 0x458440
  esp-=4; W32(esp,0x458695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458695: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458697: je 0x4586fb
  if ((fr==0)) goto L_004586fb;
  // 0x458699: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x45869c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45869e: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4586a1: jne 0x4586a6
  if ((fa!=fb)) goto L_004586a6;
  // 0x4586a3: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
L_004586a6:;
  // 0x4586a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4586a7: mov eax, dword ptr [esi + 0x770]
  eax=(uint32_t)(R32((uint32_t)(esi+0x770u)));
  // 0x4586ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4586ae: call 0x453550
  esp-=4; W32(esp,0x4586b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4586b3: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4586b9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4586bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4586be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4586c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4586c1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4586c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4586c4: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x4586cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4586ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4586cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4586d1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4586d3: mov dl, byte ptr [edi + 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1cu)))&0xffu);
  // 0x4586d6: and edx, 0x40
  { uint32_t r=edx&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4586d9: shr edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4586dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4586dd: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4586df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4586e0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4586e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4586e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4586eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4586ed: lea edx, [ebx - 2]
  edx=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x4586f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4586f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4586f2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4586f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4586f5: call dword ptr [ecx + 0x118]
  { uint32_t t=R32((uint32_t)(ecx+0x118u)); esp-=4; W32(esp,0x4586fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004586fb:;
  // 0x4586fb: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4586fd: add ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4586ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458701: je 0x458708
  if ((fr==0)) goto L_00458708;
  // 0x458703: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x458706: jmp 0x458688
  goto L_00458688;
L_00458708:;
  // 0x458708: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45870c: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45870f: je 0x45871d
  if ((fa==fb)) goto L_0045871d;
  // 0x458711: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458714: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x458718: jmp 0x458685
  goto L_00458685;
L_0045871d:;
  // 0x45871d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x458721: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458724: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x458728: dec dword ptr [esp + 0x14]
  { uint32_t a=R32((uint32_t)(esp+0x14u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
  // 0x45872c: jne 0x458658
  if (!zf) goto L_00458658;
  // 0x458732: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00458733:;
  // 0x458733: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x458734: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x458735: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x458737: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x458738: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45873b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458740: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458741: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x458742: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x458746: mov edx, dword ptr [ebp + 0x780]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x780u)));
  // 0x45874c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45874e: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x458751: movsx ecx, word ptr [eax + 0x44]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x44u)));
  // 0x458755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458756: mov esi, dword ptr [eax + 0x24]
  esi=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x458759: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45875b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45875d: jle 0x4587a9
  if (((fr==0||((fr>>31)&1u)))) goto L_004587a9;
  // 0x45875f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458760: lea edi, [edx + 0x44]
  edi=(uint32_t)((uint32_t)(edx+0x44u));
  // 0x458763: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x458767: jmp 0x458770
  goto L_00458770;
L_00458770:;
  // 0x458770: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x458772: mov edx, dword ptr [edx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x458775: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45877a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45877c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45877d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45877f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458780: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x458786u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458786: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458787: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x458789: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x45878b: call 0x458630
  esp-=4; W32(esp,0x458790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458790: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x458793: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x458795: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x458799: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45879c: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45879e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4587a1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4587a2: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4587a6: jne 0x458770
  if (!zf) goto L_00458770;
  // 0x4587a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004587a9:;
  // 0x4587a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4587aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4587ab: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4587ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4587ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004587b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4587b0: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4587b2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4587b3: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4587b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4587b8: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x4587bb: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4587bd: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x4587c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4587c1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4587c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4587c5: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4587c9: jle 0x45880f
  if (((fr==0||((fr>>31)&1u)))) goto L_0045880f;
  // 0x4587cb: jmp 0x4587d0
  goto L_004587d0;
L_004587d0:;
  // 0x4587d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4587d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4587d2: call 0x44d100
  esp-=4; W32(esp,0x4587d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4587d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4587d8: call 0x45c040
  esp-=4; W32(esp,0x4587ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4587dd: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4587e3: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4587e5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4587e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4587e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4587eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4587ec: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4587f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4587f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4587f3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4587f5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4587f7: call 0x458630
  esp-=4; W32(esp,0x4587fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4587fc: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4587ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458802: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x458804: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x458806: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45880a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45880b: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45880d: jl 0x4587d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004587d0;
L_0045880f:;
  // 0x45880f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x458810: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x458811: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x458813: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x458814: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458820: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458821: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x458822: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x458826: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x458828: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x45882b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45882c: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x45882f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x458831: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x458834: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458835: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x458837: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458839: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x45883d: jle 0x458878
  if (((fr==0||((fr>>31)&1u)))) goto L_00458878;
  // 0x45883f: nop 
L_00458840:;
  // 0x458840: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458841: call 0x45c060
  esp-=4; W32(esp,0x458846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458846: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45884c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45884e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458851: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458852: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458854: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458855: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x45885bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45885b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45885c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45885e: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x458860: call 0x458630
  esp-=4; W32(esp,0x458865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458865: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x458868: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45886b: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45886d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45886f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x458873: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x458874: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458876: jl 0x458840
  if (((int32_t)fa<(int32_t)fb)) goto L_00458840;
L_00458878:;
  // 0x458878: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x458879: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45887a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45887b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45887d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45887e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458880: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458883: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458888: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45888a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45888b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45888c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45888d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45888f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x458891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458892: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x458898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458898: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45889d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45889f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4588a1: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4588a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4588a4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4588aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4588aa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4588af: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4588b1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4588b3: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4588b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4588b6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4588bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4588bc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4588c1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4588c3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4588c5: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4588c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4588c8: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4588ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4588ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4588d3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4588d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4588d7: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4588d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4588da: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4588e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4588e0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4588e5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4588e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4588e9: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x4588ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4588ef: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4588f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4588f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4588fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4588fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4588fe: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x458900: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458901: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x458907u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458907: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45890c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45890e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458910: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x458912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458913: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x458919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458919: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45891e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458920: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458922: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x458924: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458925: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45892bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45892b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458930: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458932: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458934: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x458936: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458937: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45893du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45893d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458942: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458944: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458946: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458948: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45894a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45894b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x458951u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458951: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458956: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458958: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45895a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45895c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45895e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45895f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x458965u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458965: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45896a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45896c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45896e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x458970: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458972: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458973: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x458979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458979: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45897e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458980: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458982: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458984: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458986: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458987: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45898du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45898d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458992: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458994: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x458996: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x458998: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45899a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45899b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4589a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4589a1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4589a6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4589a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4589aa: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4589ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4589ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4589af: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4589b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4589b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4589ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4589bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4589be: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4589c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4589c1: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x4589c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4589c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4589cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4589ce: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4589d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4589d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4589d5: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x4589dd: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4589e5: mov dword ptr [esp + 0x20], 0x3f000000
  W32((uint32_t)(esp+0x20u),0x3f000000u);
  // 0x4589ed: mov dword ptr [esp + 0x24], 0x443f40a4
  W32((uint32_t)(esp+0x24u),0x443f40a4u);
  // 0x4589f5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4589f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4589f8: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x4589feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4589fe: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458a03: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458a05: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458a07: push 0x848c04
  { uint32_t v=0x848c04u; esp-=4; W32(esp,v); }
  // 0x458a0c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x458a0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458a0f: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x458a15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458a15: call 0x45fb30
  esp-=4; W32(esp,0x458a1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fb30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a1a: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458a20: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x458a22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458a23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458a24: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x458a2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458a2a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x458a2c: call 0x45f740
  esp-=4; W32(esp,0x458a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a31: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458a37: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x458a39: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458a3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458a3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458a3e: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x458a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458a44: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00458a46:;
  // 0x458a46: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458a47: call 0x44d0a0
  esp-=4; W32(esp,0x458a4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a4c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x458a4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458a4f: call 0x44d0c0
  esp-=4; W32(esp,0x458a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458a57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458a59: je 0x458ae1
  if ((fr==0)) goto L_00458ae1;
  // 0x458a5f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458a60: call 0x44d130
  esp-=4; W32(esp,0x458a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a65: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458a67: call 0x450c90
  esp-=4; W32(esp,0x458a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a6c: mov dword ptr [ebx + 0x778], eax
  W32((uint32_t)(ebx+0x778u),eax);
  // 0x458a72: mov eax, dword ptr [ebx + 0x770]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x770u)));
  // 0x458a78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458a79: call 0x4535f0
  esp-=4; W32(esp,0x458a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a7e: mov ecx, dword ptr [ebx + 0x770]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x770u)));
  // 0x458a84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458a85: call 0x453bd0
  esp-=4; W32(esp,0x458a8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458a8a: mov ecx, dword ptr [ebx + 0x830]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x830u)));
  // 0x458a90: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458a95: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458a97: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458a9a: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x458a9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458a9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458a9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458aa0: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x458aa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458aa6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458aa8: je 0x458ac7
  if ((fr==0)) goto L_00458ac7;
  // 0x458aaa: call 0x460ff0
  esp-=4; W32(esp,0x458aafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458aaf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458ab0: call 0x4612c0
  esp-=4; W32(esp,0x458ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004612c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458ab5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458ab7: call 0x4587b0
  esp-=4; W32(esp,0x458abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004587b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458abc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458abd: call 0x458740
  esp-=4; W32(esp,0x458ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458ac2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458ac5: jmp 0x458ad8
  goto L_00458ad8;
L_00458ac7:;
  // 0x458ac7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458ac8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458aca: call 0x458740
  esp-=4; W32(esp,0x458acfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458ad0: call 0x4587b0
  esp-=4; W32(esp,0x458ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004587b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458ad5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00458ad8:;
  // 0x458ad8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458ad9: call 0x458820
  esp-=4; W32(esp,0x458adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x458ade: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00458ae1:;
  // 0x458ae1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x458ae2: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458ae5: jl 0x458a46
  if (((int32_t)fa<(int32_t)fb)) goto L_00458a46;
  // 0x458aeb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458af0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458af2: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x458af4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458af5: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x458afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458afb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b00: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b02: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458b04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b05: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x458b0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b0b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b10: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458b14: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x458b16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b17: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x458b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b1d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b24: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458b26: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x458b28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b29: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x458b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b2f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b34: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b36: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x458b38: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x458b3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b3e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x458b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b44: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b49: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b4b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b4d: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x458b4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b50: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x458b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b56: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b5b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b5d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x458b5f: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x458b61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b62: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x458b68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b68: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b6d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b6f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b71: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b76: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x458b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b7c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b81: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b83: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b85: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458b87: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b8a: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x458b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458b90: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458b95: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458b97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b99: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x458b9b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458b9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458b9e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x458ba4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458ba4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458ba9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458bab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458bad: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x458baf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458bb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458bb2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x458bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458bb8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458bbd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458bbf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458bc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458bc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458bc4: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x458bcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458bca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458bcf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458bd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458bd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458bd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458bd7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458bd8: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x458bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x458bde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x458bdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x458be0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x458be1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458be4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00458c30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x458c30: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458c36: movsx ecx, word ptr [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x18u)));
  // 0x458c3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458c3b: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x458c3e: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x458c40: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458c42: mov dword ptr [esp + 4], edi
  W32((uint32_t)(esp+0x4u),edi);
  // 0x458c46: jle 0x4590ae
  if (((fr==0||((fr>>31)&1u)))) goto L_004590ae;
  // 0x458c4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x458c4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x458c4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x458c4f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x458c53: jmp 0x458c60
  goto L_00458c60;
L_00458c55:;
  // 0x458c55: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x458c59: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00458c60:;
  // 0x458c60: movsx edx, word ptr [edi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x16u)));
  // 0x458c64: mov edx, dword ptr [edx*4 + 0x6b46f0]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6b46f0u)));
  // 0x458c6b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458c70: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458c72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458c73: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x458c75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458c76: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x458c7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458c7c: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x458c7f: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00458c81:;
  // 0x458c81: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x458c84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458c85: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x458c89: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x458c8d: call 0x42d4c0
  esp-=4; W32(esp,0x458c92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458c92: movsx edi, word ptr [edi + 0x16]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x16u)));
  // 0x458c96: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x458c98: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x458c9b: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458ca0: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x458ca3: movsx ebp, byte ptr [edi + eax*2 + 0x6b4670]
  ebp=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi+eax*2u+0x6b4670u)));
  // 0x458cab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458cae: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458cb0: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x458cb4: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x458cb8: jl 0x458cbf
  if ((((fr>>31)&1u))) goto L_00458cbf;
  // 0x458cba: cmp ebp, 7
  { uint32_t a=ebp, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458cbd: jl 0x458ccb
  if (((int32_t)fa<(int32_t)fb)) goto L_00458ccb;
L_00458cbf:;
  // 0x458cbf: mov dword ptr [esp + 0x20], 4
  W32((uint32_t)(esp+0x20u),0x4u);
  // 0x458cc7: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_00458ccb:;
  // 0x458ccb: call 0x442cf0
  esp-=4; W32(esp,0x458cd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442cf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458cd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458cd2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x458cd6: je 0x458cfa
  if ((fr==0)) goto L_00458cfa;
  // 0x458cd8: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458cdb: jne 0x458ce8
  if ((fa!=fb)) goto L_00458ce8;
  // 0x458cdd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458cde: call 0x442d20
  esp-=4; W32(esp,0x458ce3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458ce3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458ce6: jmp 0x458cf2
  goto L_00458cf2;
L_00458ce8:;
  // 0x458ce8: cmp ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458ceb: jne 0x458cfa
  if ((fa!=fb)) goto L_00458cfa;
  // 0x458ced: call 0x442d50
  esp-=4; W32(esp,0x458cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00458cf2:;
  // 0x458cf2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458cf4: jne 0x458cfa
  if ((fr!=0)) goto L_00458cfa;
  // 0x458cf6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_00458cfa:;
  // 0x458cfa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x458cfc: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458cfe: jne 0x458d7c
  if ((fr!=0)) goto L_00458d7c;
  // 0x458d00: cmp ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458d03: ja 0x458f5f
  if ((fa>fb)) goto L_00458f5f;
  // 0x458d09: jmp dword ptr [ebp*4 + 0x4590c0]
  { uint32_t t=R32((uint32_t)(ebp*4u+0x4590c0u)); switch (t) { case 0x458d10u: goto L_00458d10; case 0x458d21u: goto L_00458d21; case 0x458d66u: goto L_00458d66; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00458d10:;
  // 0x458d10: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x458d12: call 0x45f740
  esp-=4; W32(esp,0x458d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d17: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458d1a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458d1c: jmp 0x458f5f
  goto L_00458f5f;
L_00458d21:;
  // 0x458d21: mov eax, dword ptr [0x84ac14]
  eax=(uint32_t)(R32((uint32_t)(0x84ac14u)));
  // 0x458d26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458d28: je 0x458d55
  if ((fr==0)) goto L_00458d55;
  // 0x458d2a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x458d2c: call 0x45f740
  esp-=4; W32(esp,0x458d31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d31: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x458d35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458d38: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458d3a: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x458d3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458d3e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458d40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458d45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458d47: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x458d49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458d4a: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x458d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458d50: jmp 0x458f5f
  goto L_00458f5f;
L_00458d55:;
  // 0x458d55: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458d57: call 0x45f740
  esp-=4; W32(esp,0x458d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458d5f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458d61: jmp 0x458f5f
  goto L_00458f5f;
L_00458d66:;
  // 0x458d66: mov eax, dword ptr [0x84ac10]
  eax=(uint32_t)(R32((uint32_t)(0x84ac10u)));
  // 0x458d6b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458d6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458d6d: call 0x45f740
  esp-=4; W32(esp,0x458d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d72: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458d75: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458d77: jmp 0x458f5f
  goto L_00458f5f;
L_00458d7c:;
  // 0x458d7c: movzx ecx, byte ptr [ebx + 0x1f]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x1fu)));
  // 0x458d80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458d81: call 0x42d170
  esp-=4; W32(esp,0x458d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d86: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x458d8a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458d8b: call 0x42d1e0
  esp-=4; W32(esp,0x458d90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458d90: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x458d94: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458d99: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458d9b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458d9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458d9f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x458da1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458da2: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x458da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458da8: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x458dac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458dad: call 0x42d200
  esp-=4; W32(esp,0x458db2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458db2: mov esi, dword ptr [esp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x458db6: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x458dba: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x458dbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458dbf: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x458dc3: call 0x42d280
  esp-=4; W32(esp,0x458dc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458dc8: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x458dcf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458dd0: call 0x42d2e0
  esp-=4; W32(esp,0x458dd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458dd5: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x458ddc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458ddd: call 0x42d3c0
  esp-=4; W32(esp,0x458de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458de2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458de5: lea ecx, [esp + 0x88]
  ecx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x458dec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458ded: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x458df4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458df5: call 0x62b1e5
  esp-=4; W32(esp,0x458dfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458dfa: call 0x42d1a0
  esp-=4; W32(esp,0x458dffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458dff: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x458e01: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x458e03: sub eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458e06: je 0x458e43
  if ((fa==fb)) goto L_00458e43;
  // 0x458e08: sub eax, 0x39
  { uint32_t a=eax, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458e0b: je 0x458e1b
  if ((fa==fb)) goto L_00458e1b;
  // 0x458e0d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458e0e: jne 0x458e48
  if (!zf) goto L_00458e48;
  // 0x458e10: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458e13: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x458e16: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x458e19: jmp 0x458e48
  goto L_00458e48;
L_00458e1b:;
  // 0x458e1b: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458e1e: jne 0x458e27
  if ((fa!=fb)) goto L_00458e27;
  // 0x458e20: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x458e25: jmp 0x458e48
  goto L_00458e48;
L_00458e27:;
  // 0x458e27: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x458e29: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x458e2f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x458e30: and edx, 0x7f
  { uint32_t r=edx&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x458e33: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x458e35: sar eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x458e38: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x458e3d: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x458e41: jmp 0x458e48
  goto L_00458e48;
L_00458e43:;
  // 0x458e43: mov ecx, 4
  ecx=(uint32_t)(0x4u);
L_00458e48:;
  // 0x458e48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458e49: call 0x45f740
  esp-=4; W32(esp,0x458e4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458e4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458e51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x458e53: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x458e5a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458e5b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x458e5d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458e62: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458e64: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x458e66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458e67: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x458e6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458e6d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458e72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458e74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458e76: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x458e7a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458e7b: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x458e7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458e7e: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x458e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458e84: fild dword ptr [esp + 0x58]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x58u)));
  // 0x458e88: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x458e8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458e8e: jge 0x458e96
  if ((!((fr>>31)&1u))) goto L_00458e96;
  // 0x458e90: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00458e96:;
  // 0x458e96: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458e9c: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x458ea0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458ea2: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x458ea6: fild dword ptr [esp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x5cu)));
  // 0x458eaa: jge 0x458eb2
  if ((!((fr>>31)&1u))) goto L_00458eb2;
  // 0x458eac: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00458eb2:;
  // 0x458eb2: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458eb8: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x458ebc: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458ebe: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x458ec2: fild dword ptr [esp + 0x60]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x60u)));
  // 0x458ec6: jge 0x458ece
  if ((!((fr>>31)&1u))) goto L_00458ece;
  // 0x458ec8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00458ece:;
  // 0x458ece: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458ed4: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x458ed8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458eda: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x458ede: fild dword ptr [esp + 0x64]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x64u)));
  // 0x458ee2: jge 0x458eea
  if ((!((fr>>31)&1u))) goto L_00458eea;
  // 0x458ee4: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00458eea:;
  // 0x458eea: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458ef0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458ef5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458ef7: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x458efb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458efc: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x458efe: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x458f02: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458f04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f05: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x458f0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458f0b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458f10: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458f12: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458f14: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x458f18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458f19: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x458f1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f1c: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x458f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458f22: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x458f26: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458f2b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x458f2d: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x458f33: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x458f37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458f38: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x458f3a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x458f3e: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x458f46: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x458f4e: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x458f56: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458f58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f59: call dword ptr [ecx + 0x16c]
  { uint32_t t=R32((uint32_t)(ecx+0x16cu)); esp-=4; W32(esp,0x458f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00458f5f:;
  // 0x458f5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458f64: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x458f66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x458f67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f68: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x458f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458f6e: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x458f72: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458f78: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x458f7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f7b: call 0x461400
  esp-=4; W32(esp,0x458f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458f80: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458f86: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458f89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458f8a: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x458f8c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458f8d: call dword ptr [esi + 0xc8]
  { uint32_t t=R32((uint32_t)(esi+0xc8u)); esp-=4; W32(esp,0x458f93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458f93: mov edi, dword ptr [ebx + 4]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x458f96: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x458f98: jmp 0x458fa0
  goto L_00458fa0;
L_00458fa0:;
  // 0x458fa0: mov esi, dword ptr [esp + 0xd0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x458fa7: mov ebp, dword ptr [edi + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x458faa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x458fac: call 0x458440
  esp-=4; W32(esp,0x458fb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00458440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458fb1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x458fb3: je 0x459065
  if ((fr==0)) goto L_00459065;
  // 0x458fb9: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x458fbc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x458fbe: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x458fc1: jne 0x458fc6
  if ((fa!=fb)) goto L_00458fc6;
  // 0x458fc3: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
L_00458fc6:;
  // 0x458fc6: mov edx, dword ptr [esi + 0x770]
  edx=(uint32_t)(R32((uint32_t)(esi+0x770u)));
  // 0x458fcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458fcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x458fce: call 0x453550
  esp-=4; W32(esp,0x458fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00453550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x458fd3: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x458fd9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x458fdb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x458fde: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x458fe0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458fe1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x458fe3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x458fe4: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x458feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x458fea: mov eax, dword ptr [0x84ac0c]
  eax=(uint32_t)(R32((uint32_t)(0x84ac0cu)));
  // 0x458fef: mov ecx, dword ptr [0x84ac08]
  ecx=(uint32_t)(R32((uint32_t)(0x84ac08u)));
  // 0x458ff5: mov edx, dword ptr [0x84ac04]
  edx=(uint32_t)(R32((uint32_t)(0x84ac04u)));
  // 0x458ffb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x458ffc: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x459000: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459001: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x459005: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x459007: mov bl, byte ptr [edi + 0x1c]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1cu)))&0xffu);
  // 0x45900a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45900b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x45900f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459010: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459012: and ebx, 0x40
  { uint32_t r=ebx&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x459015: shr ebx, 6
  { uint32_t n=0x6u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x459018: call 0x45f930
  esp-=4; W32(esp,0x45901du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x45901d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459020: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459022: je 0x459061
  if ((fr==0)) goto L_00459061;
  // 0x459024: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45902a: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45902c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45902d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45902e: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x459034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459034: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459039: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45903b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45903c: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x45903e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45903f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x459045: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45904a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45904c: lea ecx, [ebp - 2]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x45904f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459050: mov ecx, dword ptr [esp + 0xd0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x459057: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459058: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x45905a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45905b: call dword ptr [edx + 0x118]
  { uint32_t t=R32((uint32_t)(edx+0x118u)); esp-=4; W32(esp,0x459061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00459061:;
  // 0x459061: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00459065:;
  // 0x459065: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x45906c: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x45906e: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x459070: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459072: mov dword ptr [esp + 0xcc], ecx
  W32((uint32_t)(esp+0xccu),ecx);
  // 0x459079: je 0x459083
  if ((fr==0)) goto L_00459083;
  // 0x45907b: add edi, dword ptr [edi + 8]
  { uint32_t a=edi, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x45907e: jmp 0x458fa0
  goto L_00458fa0;
L_00459083:;
  // 0x459083: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459086: je 0x459096
  if ((fa==fb)) goto L_00459096;
  // 0x459088: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x45908b: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45908f: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x459091: jmp 0x458c81
  goto L_00458c81;
L_00459096:;
  // 0x459096: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45909a: add eax, dword ptr [eax + 8]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45909d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4590a1: dec dword ptr [esp + 0x28]
  { uint32_t a=R32((uint32_t)(esp+0x28u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x28u),r); }
  // 0x4590a5: jne 0x458c55
  if (!zf) goto L_00458c55;
  // 0x4590ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4590ac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4590ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004590ae:;
  // 0x4590ae: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x4590b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4590b6: add esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4590bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004590e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4590e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4590e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4590e2: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4590e6: mov edx, dword ptr [ebp + 0x780]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x780u)));
  // 0x4590ec: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4590ee: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4590f1: movsx ecx, word ptr [eax + 0x44]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x44u)));
  // 0x4590f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4590f6: mov esi, dword ptr [eax + 0x24]
  esi=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4590f9: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4590fb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4590fd: jle 0x459148
  if (((fr==0||((fr>>31)&1u)))) goto L_00459148;
  // 0x4590ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459100: lea edi, [edx + 0x44]
  edi=(uint32_t)((uint32_t)(edx+0x44u));
  // 0x459103: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x459107: jmp 0x459110
  goto L_00459110;
L_00459110:;
  // 0x459110: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x459112: mov edx, dword ptr [edx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edx+0x30u)));
  // 0x459115: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45911a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45911c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45911d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45911f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459120: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x459126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459126: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x459127: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459128: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45912a: call 0x458c30
  esp-=4; W32(esp,0x45912fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45912f: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x459132: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x459134: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x459138: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45913b: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45913d: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x459140: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459141: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x459145: jne 0x459110
  if (!zf) goto L_00459110;
  // 0x459147: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00459148:;
  // 0x459148: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x459149: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45914a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45914c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45914d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00459150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x459150: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x459152: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x459153: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x459157: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459158: mov esi, dword ptr [eax + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x45915b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45915d: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x459160: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459161: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x459163: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459165: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x459169: jle 0x4591ae
  if (((fr==0||((fr>>31)&1u)))) goto L_004591ae;
  // 0x45916b: jmp 0x459170
  goto L_00459170;
L_00459170:;
  // 0x459170: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459171: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459172: call 0x44d100
  esp-=4; W32(esp,0x459177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459177: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459178: call 0x45c040
  esp-=4; W32(esp,0x45917du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45917d: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459183: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x459185: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459188: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459189: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45918b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45918c: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x459192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459192: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459193: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x459194: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x459196: call 0x458c30
  esp-=4; W32(esp,0x45919bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45919b: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x45919e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4591a1: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4591a3: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4591a5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4591a9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4591aa: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4591ac: jl 0x459170
  if (((int32_t)fa<(int32_t)fb)) goto L_00459170;
L_004591ae:;
  // 0x4591ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4591af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4591b0: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4591b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4591b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004591c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4591c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4591c1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4591c2: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4591c6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4591c8: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4591cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4591cc: mov esi, dword ptr [eax + 0x20]
  esi=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4591cf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4591d1: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4591d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4591d5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4591d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4591d9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4591dd: jle 0x459217
  if (((fr==0||((fr>>31)&1u)))) goto L_00459217;
  // 0x4591df: nop 
L_004591e0:;
  // 0x4591e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4591e1: call 0x45c060
  esp-=4; W32(esp,0x4591e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045c060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4591e6: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4591ec: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4591ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4591f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4591f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4591f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4591f5: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4591fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4591fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4591fc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4591fd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4591ff: call 0x458c30
  esp-=4; W32(esp,0x459204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459204: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x459207: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45920a: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45920c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45920e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x459212: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x459213: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459215: jl 0x4591e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004591e0;
L_00459217:;
  // 0x459217: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x459218: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x459219: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45921a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x45921c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45921d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00459220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x459220: mov eax, dword ptr [0x848c00]
  eax=(uint32_t)(R32((uint32_t)(0x848c00u)));
  // 0x459225: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459228: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45922a: jne 0x45924f
  if ((fr!=0)) goto L_0045924f;
  // 0x45922c: call 0x45fb50
  esp-=4; W32(esp,0x459231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fb50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459231: call 0x45f780
  esp-=4; W32(esp,0x459236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459236: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459238: push 0x457e60
  { uint32_t v=0x457e60u; esp-=4; W32(esp,v); }
  // 0x45923d: mov dword ptr [0x848c00], 1
  W32((uint32_t)(0x848c00u),0x1u);
  // 0x459247: call 0x41a300
  esp-=4; W32(esp,0x45924cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45924c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045924f:;
  // 0x45924f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459250: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x459251: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459252: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459253: call 0x464940
  esp-=4; W32(esp,0x459258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459258: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45925b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45925d: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45925f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x459260: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459262: mov dword ptr [0x848c44], eax
  W32((uint32_t)(0x848c44u),eax);
  // 0x459267: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45926c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45926e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x459270: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459271: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459277: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45927c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45927e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x459280: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x459282: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459283: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459289: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45928e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459290: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x459292: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x459294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459295: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45929bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45929b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592a0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592a2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4592a4: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4592a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4592a7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4592adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4592ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592b2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4592b6: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4592b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4592b9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4592bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4592bf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592c4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4592c8: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4592ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4592cb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4592d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4592d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4592da: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4592dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4592dd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4592e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4592e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4592ec: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4592ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4592ef: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4592f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4592f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4592fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4592fc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4592fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459300: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459302: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459303: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459309: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45930e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459310: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459312: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459314: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459316: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459317: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45931du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45931d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459322: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459324: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459326: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459328: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45932a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45932b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459331: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459336: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459338: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45933a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45933c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45933e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45933f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459345: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45934a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45934c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45934e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x459350: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459352: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459353: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459359: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45935e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459360: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459362: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x459364: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459366: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459367: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45936du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45936d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459372: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459374: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459376: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x459378: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45937a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45937b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459381: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459386: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459388: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45938a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45938c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45938e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45938f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459395: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45939a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45939c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45939e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4593a0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4593a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4593a3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4593a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4593a9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4593ae: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4593b0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4593b2: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4593b4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4593b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4593b7: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4593bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4593bd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4593c2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4593c4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4593c6: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4593c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4593ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4593cb: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4593d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4593d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4593d6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4593d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4593da: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4593dc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4593de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4593df: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4593e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4593e5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4593ea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4593ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4593ee: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4593f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4593f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4593f3: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4593f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4593f9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4593fe: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459400: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459402: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x459404: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459406: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459407: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45940du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45940d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459412: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459414: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459416: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x459418: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45941a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45941b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459421: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459426: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459428: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45942a: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x45942c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45942e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45942f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459435: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45943a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45943c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45943e: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x459440: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459442: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459443: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459449: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45944e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459450: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459452: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x459454: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459456: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459457: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45945du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45945d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459462: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459464: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459466: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x459468: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45946a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45946b: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459471u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459471: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459476: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459478: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45947a: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45947c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45947e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45947f: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459485: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45948a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45948c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45948e: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x459490: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459492: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459493: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459499u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459499: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45949e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4594a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4594a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4594a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4594a5: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4594abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4594ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4594b0: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4594b2: call 0x446300
  esp-=4; W32(esp,0x4594b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4594b7: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4594bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4594be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4594c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4594c1: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x4594c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4594c7: call 0x4613a0
  esp-=4; W32(esp,0x4594ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004613a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4594cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4594d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4594d3: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4594d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4594d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4594da: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4594e2: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4594ea: mov dword ptr [esp + 0x24], 0x3f000000
  W32((uint32_t)(esp+0x24u),0x3f000000u);
  // 0x4594f2: mov dword ptr [esp + 0x28], 0x443f40a4
  W32((uint32_t)(esp+0x28u),0x443f40a4u);
  // 0x4594fa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4594fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4594fd: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x459503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459503: call 0x678c20
  esp-=4; W32(esp,0x459508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678c20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459508: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459509: push 0x848c04
  { uint32_t v=0x848c04u; esp-=4; W32(esp,v); }
  // 0x45950e: call 0x62b1e5
  esp-=4; W32(esp,0x459513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459513: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459518: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45951a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45951c: push 0x848c04
  { uint32_t v=0x848c04u; esp-=4; W32(esp,v); }
  // 0x459521: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459523: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459524: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x45952au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45952a: call 0x458340
  esp-=4; W32(esp,0x45952fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00458340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45952f: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x459534: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00459536:;
  // 0x459536: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459537: call 0x44d0a0
  esp-=4; W32(esp,0x45953cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45953c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x45953e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45953f: call 0x44d0c0
  esp-=4; W32(esp,0x459544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459544: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459547: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459549: je 0x4595ee
  if ((fr==0)) goto L_004595ee;
  // 0x45954f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459550: call 0x44d130
  esp-=4; W32(esp,0x459555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459555: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x459557: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x45955c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x45955e: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x459560: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459563: not eax
  eax=(uint32_t)(~eax);
  // 0x459565: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x459567: jne 0x459578
  if ((fr!=0)) goto L_00459578;
  // 0x459569: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45956a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45956b: push 0x68f280
  { uint32_t v=0x68f280u; esp-=4; W32(esp,v); }
  // 0x459570: call 0x41b6a0
  esp-=4; W32(esp,0x459575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459575: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00459578:;
  // 0x459578: call 0x450c90
  esp-=4; W32(esp,0x45957du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45957d: mov ecx, dword ptr [ebx + 0x770]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x770u)));
  // 0x459583: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459584: mov dword ptr [ebx + 0x778], eax
  W32((uint32_t)(ebx+0x778u),eax);
  // 0x45958a: call 0x4535f0
  esp-=4; W32(esp,0x45958fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45958f: mov edx, dword ptr [ebx + 0x770]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x770u)));
  // 0x459595: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x459596: call 0x453bd0
  esp-=4; W32(esp,0x45959bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45959b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45959e: call 0x461840
  esp-=4; W32(esp,0x4595a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595a3: mov edx, dword ptr [ebx + 0x830]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x830u)));
  // 0x4595a9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4595ae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4595b0: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4595b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4595b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4595b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4595b6: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x4595bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4595bc: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4595be: je 0x4595dd
  if ((fr==0)) goto L_004595dd;
  // 0x4595c0: call 0x460ff0
  esp-=4; W32(esp,0x4595c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4595c6: call 0x4612c0
  esp-=4; W32(esp,0x4595cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004612c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4595cd: call 0x459150
  esp-=4; W32(esp,0x4595d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00459150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4595d3: call 0x4590e0
  esp-=4; W32(esp,0x4595d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004590e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4595db: jmp 0x4595ee
  goto L_004595ee;
L_004595dd:;
  // 0x4595dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4595de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4595e0: call 0x4590e0
  esp-=4; W32(esp,0x4595e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004590e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4595e6: call 0x459150
  esp-=4; W32(esp,0x4595ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00459150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4595eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004595ee:;
  // 0x4595ee: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4595ef: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4595f2: jl 0x459536
  if (((int32_t)fa<(int32_t)fb)) goto L_00459536;
  // 0x4595f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4595fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4595ff: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x459601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459602: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x459608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459608: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45960d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45960f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459612: call dword ptr [edx + 0x160]
  { uint32_t t=R32((uint32_t)(edx+0x160u)); esp-=4; W32(esp,0x459618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459618: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45961d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45961f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459621: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x459623: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459624: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45962au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45962a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45962f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459631: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459633: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x459635: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459636: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45963cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45963c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459641: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459643: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459645: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x459647: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459648: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45964eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45964e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459653: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459655: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459657: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x459659: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45965a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459660: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459665: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459667: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459669: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x45966b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45966c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459672: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459677: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459679: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45967b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45967d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45967e: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x459684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459684: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459689: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45968b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45968d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45968f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459690: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x459696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459696: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45969b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45969d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45969f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4596a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4596a2: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x4596a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4596a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4596ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4596af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4596b1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4596b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4596b4: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x4596bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4596ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4596bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4596c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596c3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4596c8: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4596ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4596ce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4596d3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4596d5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596d7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4596d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4596dc: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4596e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4596e2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4596e7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4596e9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596eb: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4596ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4596f0: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4596f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4596f6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4596fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4596fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4596ff: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x459701: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459703: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459704: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45970au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45970a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45970f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459711: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459713: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x459715: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459716: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x45971cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45971c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459721: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459723: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459725: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x459727: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459728: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45972eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45972e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459733: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459735: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x45973a: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x45973c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45973d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459743: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459748: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45974a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45974c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45974e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459750: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459751: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x459757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459757: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x459758: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x459759: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45975a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45975b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45975e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00459760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x459760: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459761: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459766: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459768: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x459769: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45976a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45976b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45976c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45976e: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x459770: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459771: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459777u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459777: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45977c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45977e: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x459780: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x459782: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459783: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459789: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45978e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459790: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x459792: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x459794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459795: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x45979bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45979b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597a0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597a2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4597a4: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x4597a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4597a7: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4597adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4597ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597b2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4597b6: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4597b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4597b9: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4597bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4597bf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597c4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597c6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4597c8: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4597ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4597cb: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4597d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4597d1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597d6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4597da: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4597dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4597dd: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4597e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4597e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597e8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4597ec: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x4597ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4597ef: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4597f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4597f5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4597fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4597fc: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4597fe: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x459800: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459801: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459807: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45980c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45980e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x459810: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459812: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459814: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459815: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45981bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45981b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459820: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459822: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459824: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459826: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459828: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459829: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45982fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45982f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459834: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459836: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459838: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45983a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45983c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45983d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459843: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459848: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45984a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45984c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x45984e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459850: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459851: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459857: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45985c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45985e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459860: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x459862: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459864: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459865: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45986bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45986b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459870: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459872: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459874: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x459876: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459878: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459879: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45987fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45987f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459884: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459886: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459888: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x45988a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45988c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45988d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459893: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459898: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45989a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45989c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x45989e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4598a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4598a1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4598a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4598a7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4598ac: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4598ae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4598b0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4598b2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4598b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4598b5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4598bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4598bb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4598c0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4598c2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4598c4: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4598c6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4598c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4598c9: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4598cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4598cf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4598d4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4598d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4598d8: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4598da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4598dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4598dd: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4598e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4598e3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4598e8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4598ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4598ec: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4598ee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4598f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4598f1: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4598f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4598f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4598fc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4598fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459900: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x459902: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459905: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45990bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45990b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459910: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459912: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459914: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x459916: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459918: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459919: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45991fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45991f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459924: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459926: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459928: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45992a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45992c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45992d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459933: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459938: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45993a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45993c: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x45993e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459940: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459941: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459947: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45994c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45994e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459950: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x459952: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459954: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459955: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x45995bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45995b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459960: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459962: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459964: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x459966: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459968: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459969: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x45996fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45996f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459974: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459976: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459978: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x45997a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x45997c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45997d: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459983u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459983: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459988: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45998a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x45998c: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x45998e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459990: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459991: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459997u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459997: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45999c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45999e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4599a0: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4599a2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4599a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4599a5: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4599abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4599ab: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4599b0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4599b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4599b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4599b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4599b7: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x4599bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4599bd: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4599c3: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4599c5: call 0x446300
  esp-=4; W32(esp,0x4599cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00446300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4599ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4599cb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4599d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4599d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4599d3: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x4599d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4599d9: call 0x4613a0
  esp-=4; W32(esp,0x4599deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004613a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4599de: mov ebp, 3
  ebp=(uint32_t)(0x3u);
  // 0x4599e3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004599e5:;
  // 0x4599e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4599e6: call 0x44d0a0
  esp-=4; W32(esp,0x4599ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4599eb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4599ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4599ee: call 0x44d0c0
  esp-=4; W32(esp,0x4599f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4599f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4599f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4599f8: je 0x459aa0
  if ((fr==0)) goto L_00459aa0;
  // 0x4599fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4599ff: call 0x44d130
  esp-=4; W32(esp,0x459a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a04: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x459a09: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x459a0b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x459a0d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459a10: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x459a14: not edx
  edx=(uint32_t)(~edx);
  // 0x459a16: and ebp, edx
  { uint32_t r=ebp&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x459a18: jne 0x459a29
  if ((fr!=0)) goto L_00459a29;
  // 0x459a1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459a1b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x459a1c: push 0x68f280
  { uint32_t v=0x68f280u; esp-=4; W32(esp,v); }
  // 0x459a21: call 0x41b6a0
  esp-=4; W32(esp,0x459a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a26: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00459a29:;
  // 0x459a29: call 0x450c90
  esp-=4; W32(esp,0x459a2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a2e: mov dword ptr [esi + 0x778], eax
  W32((uint32_t)(esi+0x778u),eax);
  // 0x459a34: mov eax, dword ptr [esi + 0x770]
  eax=(uint32_t)(R32((uint32_t)(esi+0x770u)));
  // 0x459a3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459a3b: call 0x4535f0
  esp-=4; W32(esp,0x459a40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004535f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a40: mov ecx, dword ptr [esi + 0x770]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x770u)));
  // 0x459a46: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459a47: call 0x453bd0
  esp-=4; W32(esp,0x459a4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00453bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a4c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459a4f: call 0x461840
  esp-=4; W32(esp,0x459a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a54: mov ecx, dword ptr [esi + 0x830]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x830u)));
  // 0x459a5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459a5f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459a61: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x459a63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x459a64: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459a66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459a67: call dword ptr [edx + 0x14c]
  { uint32_t t=R32((uint32_t)(edx+0x14cu)); esp-=4; W32(esp,0x459a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459a6d: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x459a70: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x459a73: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x459a77: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x459a79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x459a7b: je 0x459a95
  if ((fr==0)) goto L_00459a95;
  // 0x459a7d: call 0x460ff0
  esp-=4; W32(esp,0x459a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459a83: call 0x4612c0
  esp-=4; W32(esp,0x459a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004612c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459a89: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x459a8b: call 0x4591c0
  esp-=4; W32(esp,0x459a90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004591c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x459a93: jmp 0x459aa0
  goto L_00459aa0;
L_00459a95:;
  // 0x459a95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x459a96: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x459a98: call 0x4591c0
  esp-=4; W32(esp,0x459a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004591c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x459a9d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00459aa0:;
  // 0x459aa0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x459aa1: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x459aa4: jl 0x4599e5
  if (((int32_t)fa<(int32_t)fb)) goto L_004599e5;
  // 0x459aaa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459aaf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459ab1: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x459ab3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ab4: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x459abau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459aba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459abf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459ac1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459ac3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ac4: call dword ptr [ecx + 0x160]
  { uint32_t t=R32((uint32_t)(ecx+0x160u)); esp-=4; W32(esp,0x459acau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459aca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459acf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459ad1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459ad3: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x459ad5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ad6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459adc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459ae1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459ae3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459ae5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x459ae7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ae8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459aeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459aee: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459af3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459af5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459af7: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x459af9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459afa: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b00: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b05: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b09: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x459b0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b0c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b17: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b1e: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x459b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b24: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b29: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b2b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b2d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b30: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x459b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b36: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b3b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b3f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x459b41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b42: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x459b48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b48: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b4d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b4f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459b51: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x459b53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b54: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x459b5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b5f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b61: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b63: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b65: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b68: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b6e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b75: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b77: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x459b79: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b7c: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b82: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b87: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b89: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b8b: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x459b8d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459b90: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x459b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459b96: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459b9b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459b9d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459b9f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x459ba1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459ba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459ba4: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x459baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459baa: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459baf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459bb1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459bb3: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x459bb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459bb6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459bbc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459bc1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459bc3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x459bc5: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x459bc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459bc8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x459bceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459bce: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459bd3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459bd5: push 0xfffffff
  { uint32_t v=0xfffffffu; esp-=4; W32(esp,v); }
  // 0x459bda: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x459bdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459bdd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x459be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459be3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x459be8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x459bea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459bec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459bee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x459bf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x459bf1: call dword ptr [ecx + 0x14c]
  { uint32_t t=R32((uint32_t)(ecx+0x14cu)); esp-=4; W32(esp,0x459bf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x459bf7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x459bf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x459bf9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x459bfa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x459bfb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x459bfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
