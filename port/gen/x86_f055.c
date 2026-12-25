#include "x86rt.h"
#include "x86_funcs.h"

void F_004a5bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5bd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5bd1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5bd5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5bd8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5bda: jne 0x4a5bee
  if ((fr!=0)) goto L_004a5bee;
  // 0x4a5bdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5bde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5bdf: call 0x473990
  esp-=4; W32(esp,0x4a5be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5be4: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5be7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5bea: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5beb: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a5bee:;
  // 0x4a5bee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5bef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5bf0: mov eax, dword ptr [0xb7f740]
  eax=(uint32_t)(R32((uint32_t)(0xb7f740u)));
  // 0x4a5bf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5c90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5c90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5c91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5c95: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5c98: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a5c9b: je 0x4a5cca
  if ((fa==fb)) goto L_004a5cca;
  // 0x4a5c9d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5c9e: jne 0x4a5daf
  if (!zf) goto L_004a5daf;
  // 0x4a5ca4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5ca5: call 0x4b6810
  esp-=4; W32(esp,0x4a5caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5caa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5cad: cmp word ptr [esi + 0x16c], 0
  { uint32_t a=R16((uint32_t)(esi+0x16cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5cb5: je 0x4a5daf
  if ((fa==fb)) goto L_004a5daf;
  // 0x4a5cbb: mov dword ptr [0xb7f740], 1
  W32((uint32_t)(0xb7f740u),0x1u);
  // 0x4a5cc5: jmp 0x4a5daf
  goto L_004a5daf;
L_004a5cca:;
  // 0x4a5cca: mov eax, dword ptr [esi + 0x2dc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2dcu)));
  // 0x4a5cd0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5cd2: je 0x4a5ced
  if ((fr==0)) goto L_004a5ced;
  // 0x4a5cd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5cd5: call 0x473b20
  esp-=4; W32(esp,0x4a5cdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5cda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5cdb: push 0x6c994c
  { uint32_t v=0x6c994cu; esp-=4; W32(esp,v); }
  // 0x4a5ce0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5ce2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5ce4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5ce5: call 0x474260
  esp-=4; W32(esp,0x4a5ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5cea: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a5ced:;
  // 0x4a5ced: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a5cef: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a5cf1: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4a5cf4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4a5cf6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a5cf9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4a5cfc: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a5cff: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a5d02: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4a5d05: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4a5d08: mov dword ptr [esi + 0x64], 0xc43b8000
  W32((uint32_t)(esi+0x64u),0xc43b8000u);
  // 0x4a5d0f: mov eax, 0x42c80000
  eax=(uint32_t)(0x42c80000u);
  // 0x4a5d14: mov dword ptr [esi + 0x180], eax
  W32((uint32_t)(esi+0x180u),eax);
  // 0x4a5d1a: mov dword ptr [esi + 0x184], eax
  W32((uint32_t)(esi+0x184u),eax);
  // 0x4a5d20: mov dword ptr [esi + 0x188], eax
  W32((uint32_t)(esi+0x188u),eax);
  // 0x4a5d26: mov byte ptr [0xb7f710], 1
  W8((uint32_t)(0xb7f710u),0x1u);
  // 0x4a5d2d: mov dword ptr [0xb7f714], 4
  W32((uint32_t)(0xb7f714u),0x4u);
  // 0x4a5d37: mov dword ptr [0xb7f718], 0
  W32((uint32_t)(0xb7f718u),0x0u);
  // 0x4a5d41: mov byte ptr [0xb7f711], 3
  W8((uint32_t)(0xb7f711u),0x3u);
  // 0x4a5d48: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a5d4a: mov dword ptr [0xb7f720], edx
  W32((uint32_t)(0xb7f720u),edx);
  // 0x4a5d50: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5d53: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4a5d59: mov dword ptr [0xb7f740], 0
  W32((uint32_t)(0xb7f740u),0x0u);
  // 0x4a5d63: fstp dword ptr [0xb7f724]
  W32((uint32_t)(0xb7f724u), rt_u32f((float)y1)); (void)0;
  // 0x4a5d69: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a5d6c: mov dword ptr [0xb7f728], eax
  W32((uint32_t)(0xb7f728u),eax);
  // 0x4a5d71: mov dword ptr [0xb7f72c], 0x3f800000
  W32((uint32_t)(0xb7f72cu),0x3f800000u);
  // 0x4a5d7b: mov dword ptr [0xb7f730], 0
  W32((uint32_t)(0xb7f730u),0x0u);
  // 0x4a5d85: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5d88: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x4a5d8e: mov dword ptr [0xb7f738], 0
  W32((uint32_t)(0xb7f738u),0x0u);
  // 0x4a5d98: mov dword ptr [0xb7f73c], 0x432f0000
  W32((uint32_t)(0xb7f73cu),0x432f0000u);
  // 0x4a5da2: fstp dword ptr [0xb7f734]
  W32((uint32_t)(0xb7f734u), rt_u32f((float)y1)); (void)0;
  // 0x4a5da8: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5dab: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5dac: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a5daf:;
  // 0x4a5daf: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5db2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a5db4: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x4a5dba: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a5dbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5dbf: mov dword ptr [esi + 0x60], ecx
  W32((uint32_t)(esi+0x60u),ecx);
  // 0x4a5dc2: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4a5dc5: mov dword ptr [esi + 0x68], edx
  W32((uint32_t)(esi+0x68u),edx);
  // 0x4a5dc8: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5dcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5dcd: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4a5dd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5dd4: push 0xb7f710
  { uint32_t v=0xb7f710u; esp-=4; W32(esp,v); }
  // 0x4a5dd9: push 0xb7f710
  { uint32_t v=0xb7f710u; esp-=4; W32(esp,v); }
  // 0x4a5dde: fstp dword ptr [0xb7f724]
  W32((uint32_t)(0xb7f724u), rt_u32f((float)y1)); (void)0;
  // 0x4a5de4: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5de7: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x4a5ded: fstp dword ptr [0xb7f734]
  W32((uint32_t)(0xb7f734u), rt_u32f((float)y1)); (void)0;
  // 0x4a5df3: call 0x4b33b0
  esp-=4; W32(esp,0x4a5df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5df8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5dfb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5dfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5e00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e01: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5e05: push 0x4a5bd0
  { uint32_t v=0x4a5bd0u; esp-=4; W32(esp,v); }
  // 0x4a5e0a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e0b: call 0x474190
  esp-=4; W32(esp,0x4a5e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5e10: push 0x4a5c90
  { uint32_t v=0x4a5c90u; esp-=4; W32(esp,v); }
  // 0x4a5e15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e16: call 0x474180
  esp-=4; W32(esp,0x4a5e1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5e1b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5e1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5e1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e31: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5e35: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5e38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5e3a: jne 0x4a5e4e
  if ((fr!=0)) goto L_004a5e4e;
  // 0x4a5e3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5e3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e3f: call 0x473990
  esp-=4; W32(esp,0x4a5e44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5e44: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5e47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5e4a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5e4b: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a5e4e:;
  // 0x4a5e4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5e4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5e50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5e50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5e55: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5e58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5e5a: jne 0x4a5e82
  if ((fr!=0)) goto L_004a5e82;
  // 0x4a5e5c: mov eax, dword ptr [esi + 0x2dc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2dcu)));
  // 0x4a5e62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5e64: je 0x4a5e7f
  if ((fr==0)) goto L_004a5e7f;
  // 0x4a5e66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e67: call 0x473b20
  esp-=4; W32(esp,0x4a5e6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5e6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5e6d: push 0x6c9958
  { uint32_t v=0x6c9958u; esp-=4; W32(esp,v); }
  // 0x4a5e72: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5e74: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a5e76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5e77: call 0x474260
  esp-=4; W32(esp,0x4a5e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5e7c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a5e7f:;
  // 0x4a5e7f: inc dword ptr [esi + 0x7c]
  { uint32_t r=(R32((uint32_t)(esi+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x7cu),r); }
L_004a5e82:;
  // 0x4a5e82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5e83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5ea0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5ea1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5ea5: push 0x4a5e30
  { uint32_t v=0x4a5e30u; esp-=4; W32(esp,v); }
  // 0x4a5eaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5eab: call 0x474190
  esp-=4; W32(esp,0x4a5eb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5eb0: push 0x4a5e50
  { uint32_t v=0x4a5e50u; esp-=4; W32(esp,v); }
  // 0x4a5eb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5eb6: call 0x474180
  esp-=4; W32(esp,0x4a5ebbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5ebb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5ebe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5ebf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5fa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5fa0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5fa1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5fa3: mov ecx, 0xa282
  ecx=(uint32_t)(0xa282u);
  // 0x4a5fa8: mov edi, 0xb7f748
  edi=(uint32_t)(0xb7f748u);
  // 0x4a5fad: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4a5faf: mov eax, 0xb7f748
  eax=(uint32_t)(0xb7f748u);
  // 0x4a5fb4: mov dword ptr [0xba814c], 0x320
  W32((uint32_t)(0xba814cu),0x320u);
  // 0x4a5fbe: mov dword ptr [0xba8148], eax
  W32((uint32_t)(0xba8148u),eax);
  // 0x4a5fc3: mov edx, 0x31f
  edx=(uint32_t)(0x31fu);
  // 0x4a5fc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5fc9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a5fd0:;
  // 0x4a5fd0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a5fd1: lea ecx, [eax + 0xd0]
  ecx=(uint32_t)((uint32_t)(eax+0xd0u));
  // 0x4a5fd7: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4a5fda: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4a5fdc: jne 0x4a5fd0
  if (!zf) goto L_004a5fd0;
  // 0x4a5fde: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x4a5fe5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5ff0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a5ff4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5ff6: je 0x4a6029
  if ((fr==0)) goto L_004a6029;
  // 0x4a5ff8: mov ecx, dword ptr [0xba8148]
  ecx=(uint32_t)(R32((uint32_t)(0xba8148u)));
  // 0x4a5ffe: mov dword ptr [0xba8148], eax
  W32((uint32_t)(0xba8148u),eax);
  // 0x4a6003: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a6006: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6008: je 0x4a6020
  if ((fr==0)) goto L_004a6020;
  // 0x4a600a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a6010:;
  // 0x4a6010: inc dword ptr [0xba814c]
  { uint32_t r=(R32((uint32_t)(0xba814cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba814cu),r); }
  // 0x4a6016: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a6019: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a601c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a601e: jne 0x4a6010
  if ((fr!=0)) goto L_004a6010;
L_004a6020:;
  // 0x4a6020: inc dword ptr [0xba814c]
  { uint32_t r=(R32((uint32_t)(0xba814cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba814cu),r); }
  // 0x4a6026: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_004a6029:;
  // 0x4a6029: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6030: mov ecx, dword ptr [0xba814c]
  ecx=(uint32_t)(R32((uint32_t)(0xba814cu)));
  // 0x4a6036: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a603a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a603c: mov dword ptr [0xba814c], ecx
  W32((uint32_t)(0xba814cu),ecx);
  // 0x4a6042: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6050: mov ecx, dword ptr [0xba814c]
  ecx=(uint32_t)(R32((uint32_t)(0xba814cu)));
  // 0x4a6056: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a605a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a605c: mov dword ptr [0xba814c], ecx
  W32((uint32_t)(0xba814cu),ecx);
  // 0x4a6062: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6070: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6071: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a6073: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6074: mov eax, dword ptr [0xba814c]
  eax=(uint32_t)(R32((uint32_t)(0xba814cu)));
  // 0x4a6079: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a607a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a607d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a607f: jl 0x4a619d
  if (((int32_t)fa<(int32_t)fb)) goto L_004a619d;
  // 0x4a6085: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6087: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6089: je 0x4a619d
  if ((fa==fb)) goto L_004a619d;
  // 0x4a608f: mov edx, dword ptr [0xba8148]
  edx=(uint32_t)(R32((uint32_t)(0xba8148u)));
  // 0x4a6095: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a6096: mov ebx, dword ptr [0xba814c]
  ebx=(uint32_t)(R32((uint32_t)(0xba814cu)));
  // 0x4a609c: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a609e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a60a0: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a60a2: mov dword ptr [0xba814c], ebx
  W32((uint32_t)(0xba814cu),ebx);
  // 0x4a60a8: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x4a60ab: jle 0x4a6188
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a6188;
  // 0x4a60b1: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x4a60b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a60b5: jmp 0x4a60c0
  goto L_004a60c0;
L_004a60c0:;
  // 0x4a60c0: lea edi, [edx + 8]
  edi=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x4a60c3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a60c8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4a60cd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a60cf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a60d1: lea esi, [edx + 0x48]
  esi=(uint32_t)((uint32_t)(edx+0x48u));
  // 0x4a60d4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4a60d6: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4a60d9: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a60dc: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4a60df: lea edi, [edx + 0x58]
  edi=(uint32_t)((uint32_t)(edx+0x58u));
  // 0x4a60e2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a60e7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4a60ec: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a60ee: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a60f0: lea esi, [edx + 0x98]
  esi=(uint32_t)((uint32_t)(edx+0x98u));
  // 0x4a60f6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4a60f8: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4a60fb: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a60fe: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4a6101: lea esi, [edx + 0xb8]
  esi=(uint32_t)((uint32_t)(edx+0xb8u));
  // 0x4a6107: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4a6109: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4a610c: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a610f: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4a6112: mov ecx, 0x3f800000
  ecx=(uint32_t)(0x3f800000u);
  // 0x4a6117: mov dword ptr [edx + 0xc4], ecx
  W32((uint32_t)(edx+0xc4u),ecx);
  // 0x4a611d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a611f: lea edi, [edx + 0xa8]
  edi=(uint32_t)((uint32_t)(edx+0xa8u));
  // 0x4a6125: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x4a6127: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x4a612a: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x4a612d: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4a6130: mov dword ptr [edx + 0xb4], ecx
  W32((uint32_t)(edx+0xb4u),ecx);
  // 0x4a6136: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a6139: mov dword ptr [edx + 0xc8], eax
  W32((uint32_t)(edx+0xc8u),eax);
  // 0x4a613f: mov dword ptr [edx + 0xcc], eax
  W32((uint32_t)(edx+0xccu),eax);
  // 0x4a6145: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x4a6147: cmp bl, 0xff
  { uint32_t a=(ebx&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a614a: jne 0x4a6150
  if ((fa!=fb)) goto L_004a6150;
  // 0x4a614c: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4a614e: jmp 0x4a616e
  goto L_004a616e;
L_004a6150:;
  // 0x4a6150: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4a6153: movzx esi, bl
  esi=(uint32_t)((ebx&0xffu));
  // 0x4a6156: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6158: jle 0x4a616c
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a616c;
  // 0x4a615a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a6160:;
  // 0x4a6160: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6162: je 0x4a616c
  if ((fa==fb)) goto L_004a616c;
  // 0x4a6164: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a6167: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a6168: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a616a: jg 0x4a6160
  if (((int32_t)fa>(int32_t)fb)) goto L_004a6160;
L_004a616c:;
  // 0x4a616c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
L_004a616e:;
  // 0x4a616e: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a6171: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a6174: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a6175: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a6176: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4a6178: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a617b: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x4a617e: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x4a6181: jne 0x4a60c0
  if (!zf) goto L_004a60c0;
  // 0x4a6187: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004a6188:;
  // 0x4a6188: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a618b: mov dword ptr [0xba8148], edx
  W32((uint32_t)(0xba8148u),edx);
  // 0x4a6191: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a6192: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4a6195: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4a6198: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a6199: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a619b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a619c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a619d:;
  // 0x4a619d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a619f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a61a0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a61a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a61a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a61f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a61f0: mov eax, dword ptr [0xba814c]
  eax=(uint32_t)(R32((uint32_t)(0xba814cu)));
  // 0x4a61f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6230(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6230: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6231: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a6233: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a6236: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6239: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a623a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a623d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a623e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a6240: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6242: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a6243: jne 0x4a6254
  if ((fa!=fb)) goto L_004a6254;
  // 0x4a6245: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a624a: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a624e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a6250: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_004a6254:;
  // 0x4a6254: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4a6257: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a6259: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a625c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4a6260: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a6263: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a6267: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a626a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a626b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a626c: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a6270: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4a6274: call 0x62b1e5
  esp-=4; W32(esp,0x4a6279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6279: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a627a: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a627e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a627f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a6283: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6284: call 0x62a89d
  esp-=4; W32(esp,0x4a6289u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6289: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a628d: fchs 
  y1=-y1;
  // 0x4a628f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6291: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a6295: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a6296: fchs 
  y2=-y2;
  // 0x4a6298: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a6299: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a629d: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4a62a4: fchs 
  y3=-y3;
  // 0x4a62a6: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4a62a9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4a62ad: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a62b1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4a62b3: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4a62b6: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4a62b9: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4a62bc: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4a62bf: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4a62c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a62c3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a62c5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a62c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a6320(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6320: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6321: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a6323: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a6326: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a632c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a632d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a6330: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6331: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a6335: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a6336: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6337: call 0x60bf80
  esp-=4; W32(esp,0x4a633cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a633c: push 0x6c9970
  { uint32_t v=0x6c9970u; esp-=4; W32(esp,v); }
  // 0x4a6341: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a6345: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6346: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a634a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a634b: call 0x60bf50
  esp-=4; W32(esp,0x4a6350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6350: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6353: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a6357: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6358: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a635c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a635d: call 0x62b1e5
  esp-=4; W32(esp,0x4a6362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6362: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6364: je 0x4a643a
  if ((fr==0)) goto L_004a643a;
  // 0x4a636a: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_004a6372:;
  // 0x4a6372: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a6375: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4a6378: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a637c: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a637f: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6381: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a6383: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a6388: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a638a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a638b: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a638f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6390: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6391: call 0x60bc80
  esp-=4; W32(esp,0x4a6396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6396: lea edx, [ebx + 0x38]
  edx=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x4a6399: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a639b: lea esi, [ebx + 0x48]
  esi=(uint32_t)((uint32_t)(ebx+0x48u));
  // 0x4a639e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a63a0: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4a63a2: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a63a5: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4a63a8: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4a63ab: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4a63ae: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4a63b1: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4a63b4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4a63b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a63b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a63bb: je 0x4a6424
  if ((fr==0)) goto L_004a6424;
  // 0x4a63bd: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4a63c1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a63c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a63c5: call 0x4a6230
  esp-=4; W32(esp,0x4a63cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a63ca: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x4a63d5: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x4a63e0: mov dword ptr [esp + 0x84], 0
  W32((uint32_t)(esp+0x84u),0x0u);
  // 0x4a63eb: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a63ed: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4a63ef: fsub dword ptr [ecx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x48u))); y1=y1-v; }
  // 0x4a63f2: add ecx, 0x48
  { uint32_t a=ecx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a63f5: lea eax, [ebx + 0x98]
  eax=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x4a63fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a63fe: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4a6400: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a6403: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4a6406: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a6409: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a640c: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x4a640f: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4a6413: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6414: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6415: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a6418: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a641b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a641c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4a641f: call 0x62ade0
  esp-=4; W32(esp,0x4a6424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a6424:;
  // 0x4a6424: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a6428: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a642b: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a642e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6430: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4a6434: jne 0x4a6372
  if ((fr!=0)) goto L_004a6372;
L_004a643a:;
  // 0x4a643a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a643b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a643c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a643d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a643f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a6440: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a6610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6610: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6611: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a6613: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a6616: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6619: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a661a: lea edi, [esi + 0x30]
  edi=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4a661d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a661f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a6621: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a6624: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4a6628: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a662b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a662f: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a6632: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a6635: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6636: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6637: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a663b: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4a663f: call 0x62bdcf
  esp-=4; W32(esp,0x4a6644u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a6644: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a6648: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a664c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6650: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x4a6652: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x4a6655: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x4a6658: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x4a665f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a6660: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a6662: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a6663: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a66b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a66b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a66b4: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a66b7: je 0x4a66e0
  if ((fa==fb)) goto L_004a66e0;
  // 0x4a66b9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a66ba: je 0x4a66d1
  if (zf) goto L_004a66d1;
  // 0x4a66bc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a66bd: je 0x4a66c3
  if (zf) goto L_004a66c3;
  // 0x4a66bf: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a66c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a66c3:;
  // 0x4a66c3: mov eax, dword ptr [0x712c198]
  eax=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4a66c8: mov ax, word ptr [eax*2 + 0x691608]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x691608u)))&0xffffu);
  // 0x4a66d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a66d1:;
  // 0x4a66d1: mov ecx, dword ptr [0x712c194]
  ecx=(uint32_t)(R32((uint32_t)(0x712c194u)));
  // 0x4a66d7: mov ax, word ptr [ecx*2 + 0x691608]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x691608u)))&0xffffu);
  // 0x4a66df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a66e0:;
  // 0x4a66e0: mov ax, 0x200
  eax=(eax&0xffff0000u)|((uint32_t)(0x200u)&0xffffu);
  // 0x4a66e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a66f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a66f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a66f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a66f2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a66f4: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4a66f6: call 0x60d8c0
  esp-=4; W32(esp,0x4a66fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a66fb: mov cl, byte ptr [esi + 0x30]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x30u)))&0xffu);
  // 0x4a66fe: or dl, 0xff
  { uint32_t r=(edx&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a6701: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6703: je 0x4a671d
  if ((fa==fb)) goto L_004a671d;
  // 0x4a6705: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a6708: movsx ecx, word ptr [ecx + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x4u)));
  // 0x4a670c: add cx, word ptr [esi + 0x24]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a6710: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4a6713: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x4a6716: mov word ptr [esi + 0x28], cx
  W16((uint32_t)(esi+0x28u),(ecx&0xffffu));
  // 0x4a671a: add dword ptr [esi + 0x18], eax
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x18u),r); }
L_004a671d:;
  // 0x4a671d: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a6720: cmp byte ptr [ecx + 0xa], 1
  { uint32_t a=R8((uint32_t)(ecx+0xau)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6724: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a6727: jne 0x4a6760
  if ((fa!=fb)) goto L_004a6760;
  // 0x4a6729: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a672b: jge 0x4a673f
  if ((!((fr>>31)&1u))) goto L_004a673f;
  // 0x4a672d: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a672f: shl edi, 0xc
  { uint32_t n=0xcu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4a6732: lea eax, [eax + edi + 0x1000]
  eax=(uint32_t)((uint32_t)(eax+edi+0x1000u));
L_004a6739:;
  // 0x4a6739: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a673a: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4a673d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a673e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a673f:;
  // 0x4a673f: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4a6741: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a6743: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a6744: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6747: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6749: jl 0x4a6739
  if (((int32_t)fa<(int32_t)fb)) goto L_004a6739;
  // 0x4a674b: shl ebx, 0xc
  { uint32_t n=0xcu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4a674e: shl edi, 0xc
  { uint32_t n=0xcu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4a6751: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6753: lea eax, [eax + ebx - 0x1000]
  eax=(uint32_t)((uint32_t)(eax+ebx+0xfffff000u));
  // 0x4a675a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a675b: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4a675e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a675f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a6760:;
  // 0x4a6760: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6762: jg 0x4a6776
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_004a6776;
  // 0x4a6764: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6766: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a6767: mov word ptr [esi + 0x2c], bx
  W16((uint32_t)(esi+0x2cu),(ebx&0xffffu));
  // 0x4a676b: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x4a676e: mov byte ptr [esi + 0x30], dl
  W8((uint32_t)(esi+0x30u),(edx&0xffu));
  // 0x4a6771: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4a6774: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a6775: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a6776:;
  // 0x4a6776: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4a6778: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a677a: shl ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a677d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a677f: jl 0x4a6739
  if (((int32_t)fa<(int32_t)fb)) goto L_004a6739;
  // 0x4a6781: mov word ptr [esi + 0x2c], di
  W16((uint32_t)(esi+0x2cu),(edi&0xffffu));
  // 0x4a6785: mov word ptr [esi + 0x2e], di
  W16((uint32_t)(esi+0x2eu),(edi&0xffffu));
  // 0x4a6789: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a678a: mov dword ptr [esi + 0x1c], 0xfff
  W32((uint32_t)(esi+0x1cu),0xfffu);
  // 0x4a6791: mov byte ptr [esi + 0x30], dl
  W8((uint32_t)(esi+0x30u),(edx&0xffu));
  // 0x4a6794: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x4a6797: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a6798: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6810(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6810: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6811: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x4a6814: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a6816: sar edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6819: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a681b: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a681e: sar ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a6821: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6826: add edx, 0x70
  { uint32_t a=edx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a6829: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a682c: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a682f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6831: jne 0x4a683f
  if ((fr!=0)) goto L_004a683f;
  // 0x4a6833: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6835: jne 0x4a683f
  if ((fr!=0)) goto L_004a683f;
  // 0x4a6837: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4a683d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a683e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004a683f:;
  // 0x4a683f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a6842: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a6844: shl ecx, 0x17
  { uint32_t n=0x17u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a6847: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a6849: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4a684d: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4a6851: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a6852: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004a6920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6920: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a6924: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a6928: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4a692a: mov dword ptr [ecx - 0x88], eax
  W32((uint32_t)(ecx+0xffffff78u),eax);
  // 0x4a6930: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6950: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6951: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a6955: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6957: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x4a695a: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x4a695d: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x4a6960: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a6964: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6965: lea ecx, [esi + 0x58]
  ecx=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x4a6968: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6969: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4a696c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a696d: call 0x6784d0
  esp-=4; W32(esp,0x4a6972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a6972: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6976: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a6978: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x4a697b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a697e: mov dword ptr [esi + 0x3c], edx
  W32((uint32_t)(esi+0x3cu),edx);
  // 0x4a6981: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a6984: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x4a6987: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a6989: mov dword ptr [esi + 0x48], edx
  W32((uint32_t)(esi+0x48u),edx);
  // 0x4a698c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a698f: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x4a6992: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a6995: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6998: mov dword ptr [esi + 0x50], edx
  W32((uint32_t)(esi+0x50u),edx);
  // 0x4a699b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a699c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6ac0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a6ac4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6ac5: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a6ac9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6aca: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4a6acf: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4a6ad0: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6ad2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a6ad3: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a6ad5: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4a6ad9: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x4a6add: jle 0x4a6b6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a6b6b;
  // 0x4a6ae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_004a6ae4:;
  // 0x4a6ae4: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x4a6ae6: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6ae8: cmp ebx, 0xaa
  { uint32_t a=ebx, b=0xaau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6aee: jle 0x4a6af5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a6af5;
  // 0x4a6af0: mov ebx, 0xaa
  ebx=(uint32_t)(0xaau);
L_004a6af5:;
  // 0x4a6af5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6af9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a6afa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6afb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6afc: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x4a6b01: call 0x49ad90
  esp-=4; W32(esp,0x4a6b06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a6b06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a6b07: push 0xbcc7a0
  { uint32_t v=0xbcc7a0u; esp-=4; W32(esp,v); }
  // 0x4a6b0c: call 0x49b070
  esp-=4; W32(esp,0x4a6b11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a6b11: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6b14: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6b16: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a6b18: jle 0x4a6b5a
  if (((fr==0||((fr>>31)&1u)))) goto L_004a6b5a;
  // 0x4a6b1a: mov edx, 0xbcc7a0
  edx=(uint32_t)(0xbcc7a0u);
  // 0x4a6b1f: mov ebp, ebx
  ebp=(uint32_t)(ebx);
L_004a6b21:;
  // 0x4a6b21: lea edi, [eax + 8]
  edi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4a6b24: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4a6b26: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a6b2b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a6b2d: lea ecx, [edx + 0x30]
  ecx=(uint32_t)((uint32_t)(edx+0x30u));
  // 0x4a6b30: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a6b32: lea esi, [eax + 0x48]
  esi=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x4a6b35: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a6b38: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4a6b3a: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a6b3d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4a6b40: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a6b43: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4a6b46: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a6b49: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a6b4c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4a6b4d: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4a6b50: jne 0x4a6b21
  if (!zf) goto L_004a6b21;
  // 0x4a6b52: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a6b56: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004a6b5a:;
  // 0x4a6b5a: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6b5c: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6b5e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a6b60: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4a6b64: jl 0x4a6ae4
  if (((int32_t)fa<(int32_t)fb)) goto L_004a6ae4;
  // 0x4a6b6a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004a6b6b:;
  // 0x4a6b6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a6b6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a6b6d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a6b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a6ba0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6ba0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4a6ba2: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4a6ba4: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4a6ba8: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4a6baa: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4a6bac: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4a6baf: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4a6bb2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4a6bb6: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4a6bb9: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a6bbc: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4a6bbf: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x4a6bc2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4a6bc6: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4a6bc9: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a6bcc: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4a6bcf: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x4a6bd2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4a6bd6: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4a6bd9: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a6bdc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a6cd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6cd0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6cd3: fild dword ptr [eax]
  y1=((double)(int32_t)R32((uint32_t)(eax)));
  // 0x4a6cd5: fild dword ptr [eax + 4]
  y2=((double)(int32_t)R32((uint32_t)(eax+0x4u)));
  // 0x4a6cd8: fild dword ptr [eax + 8]
  y3=((double)(int32_t)R32((uint32_t)(eax+0x8u)));
  // 0x4a6cdb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4a6cdf: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4a6ce1: fmul dword ptr [0x68e8a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e8a0u))); y2=y2*v; }
  // 0x4a6ce7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4a6ceb: fmul dword ptr [0x68e8a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e8a0u))); y1=y1*v; }
  // 0x4a6cf1: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a6cf5: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a6cf9: fmul dword ptr [0x68e8a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e8a0u))); y1=y1*v; }
  // 0x4a6cff: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a6d03: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4a6d07: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x4a6d0b: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a6d0f: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x4a6d13: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a6d15: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4a6d19: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x4a6d1d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a6d1f: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x4a6d25: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4a6d2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a6d2d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a6d30: jp 0x4a6d3a
  if (pf) goto L_004a6d3a;
  // 0x4a6d32: fstp st(0)
  y1=y1; (void)0;
  // 0x4a6d34: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004a6d3a:;
  // 0x4a6d3a: fsqrt 
  y1=sqrt(y1);
  // 0x4a6d3c: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4a6d40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a6d41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a6d42: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4a6d46: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a6d4a: call 0x678050
  esp-=4; W32(esp,0x4a6d4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6d4f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6d52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a6d60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6d60: sub esp, 0xec
  { uint32_t a=esp, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6d66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a6d67: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4a6d69: movzx ecx, word ptr [ebx]
  ecx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a6d6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a6d6d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a6d6f: movzx eax, word ptr [ebx + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x4a6d73: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6d76: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6d78: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a6d7a: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6d7d: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6d7f: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4a6d83: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x4a6d88: je 0x4a6f93
  if ((fa==fb)) goto L_004a6f93;
  // 0x4a6d8e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6d8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6d90: lea ebp, [ebx + 4]
  ebp=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4a6d93: lea esi, [ebx + 2]
  esi=(uint32_t)((uint32_t)(ebx+0x2u));
  // 0x4a6d96: jmp 0x4a6da0
  goto L_004a6da0;
L_004a6d98:;
  // 0x4a6d98: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6d9c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a6da0:;
  // 0x4a6da0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a6da2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6da3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a6da5: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a6da9: jne 0x4a6dcb
  if ((fr!=0)) goto L_004a6dcb;
  // 0x4a6dab: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4a6dae: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a6db1: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6db4: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6db6: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6db9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6dbc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a6dc0: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a6dc3: mov dword ptr [esp + 0x18], 7
  W32((uint32_t)(esp+0x18u),0x7u);
L_004a6dcb:;
  // 0x4a6dcb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a6dcf: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4a6dd1: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6dd4: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6dd7: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6dd9: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a6ddd: mov dword ptr [edi + 0xc8], ecx
  W32((uint32_t)(edi+0xc8u),ecx);
  // 0x4a6de3: je 0x4a6f86
  if ((fa==fb)) goto L_004a6f86;
  // 0x4a6de9: cmp dword ptr [edi + 0xcc], ecx
  { uint32_t a=R32((uint32_t)(edi+0xccu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6def: je 0x4a6e02
  if ((fa==fb)) goto L_004a6e02;
  // 0x4a6df1: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a6df4: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4a6df8: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a6dfa: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4a6dfe: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
L_004a6e02:;
  // 0x4a6e02: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6e03: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6e06: ja 0x4a6f86
  if ((fa>fb)) goto L_004a6f86;
  // 0x4a6e0c: jmp dword ptr [eax*4 + 0x4a6fa0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a6fa0u)); switch (t) { case 0x4a6e13u: goto L_004a6e13; case 0x4a6e97u: goto L_004a6e97; case 0x4a6eb7u: goto L_004a6eb7; case 0x4a6f3bu: goto L_004a6f3b; case 0x4a6f86u: goto L_004a6f86; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004a6e13:;
  // 0x4a6e13: cmp dword ptr [edi], ecx
  { uint32_t a=R32((uint32_t)(edi)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6e15: je 0x4a6e51
  if ((fa==fb)) goto L_004a6e51;
  // 0x4a6e17: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a6e19: call 0x4a6810
  esp-=4; W32(esp,0x4a6e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6e1e: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4a6e21: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a6e23: call 0x4a6810
  esp-=4; W32(esp,0x4a6e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6e28: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4a6e2b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4a6e2d: call 0x4a6810
  esp-=4; W32(esp,0x4a6e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6e32: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4a6e35: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6e38: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6e3b: mov dword ptr [edi + 0x54], 0
  W32((uint32_t)(edi+0x54u),0x0u);
  // 0x4a6e42: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a6e45: mov dword ptr [edi + 0xc8], 1
  W32((uint32_t)(edi+0xc8u),0x1u);
  // 0x4a6e4f: jmp 0x4a6e97
  goto L_004a6e97;
L_004a6e51:;
  // 0x4a6e51: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4a6e54: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a6e57: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6e5a: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6e5c: mov dword ptr [edi + 0x48], eax
  W32((uint32_t)(edi+0x48u),eax);
  // 0x4a6e5f: movzx edx, word ptr [ebp + 2]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x4a6e63: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a6e67: movzx eax, word ptr [ebp]
  eax=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4a6e6b: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6e6e: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a6e70: mov dword ptr [edi + 0x4c], edx
  W32((uint32_t)(edi+0x4cu),edx);
  // 0x4a6e73: movzx eax, word ptr [ebx + 0xa]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x4a6e77: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a6e7b: movzx edx, word ptr [ebx + 8]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x8u)));
  // 0x4a6e7f: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6e82: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6e84: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6e87: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6e8a: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a6e8e: mov dword ptr [edi + 0x50], eax
  W32((uint32_t)(edi+0x50u),eax);
  // 0x4a6e91: mov dword ptr [edi + 0x54], ecx
  W32((uint32_t)(edi+0x54u),ecx);
  // 0x4a6e94: add ebp, 0xc
  { uint32_t a=ebp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_004a6e97:;
  // 0x4a6e97: movsx ecx, word ptr [ebx]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x4a6e9a: movsx edx, word ptr [esi]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4a6e9d: movsx eax, word ptr [ebp]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x4a6ea1: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a6ea5: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a6ea9: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4a6ead: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a6eb2: jmp 0x4a6f56
  goto L_004a6f56;
L_004a6eb7:;
  // 0x4a6eb7: cmp dword ptr [edi], ecx
  { uint32_t a=R32((uint32_t)(edi)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6eb9: je 0x4a6ef5
  if ((fa==fb)) goto L_004a6ef5;
  // 0x4a6ebb: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a6ebd: call 0x4a6810
  esp-=4; W32(esp,0x4a6ec2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6ec2: fstp dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4a6ec5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a6ec7: call 0x4a6810
  esp-=4; W32(esp,0x4a6eccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6ecc: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4a6ecf: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4a6ed1: call 0x4a6810
  esp-=4; W32(esp,0x4a6ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a6ed6: fstp dword ptr [edi + 0x50]
  W32((uint32_t)(edi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x4a6ed9: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6edc: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6edf: mov dword ptr [edi + 0x54], 0
  W32((uint32_t)(edi+0x54u),0x0u);
  // 0x4a6ee6: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a6ee9: mov dword ptr [edi + 0xc8], 1
  W32((uint32_t)(edi+0xc8u),0x1u);
  // 0x4a6ef3: jmp 0x4a6f3b
  goto L_004a6f3b;
L_004a6ef5:;
  // 0x4a6ef5: movzx edx, word ptr [esi]
  edx=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4a6ef8: movzx eax, word ptr [ebx]
  eax=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a6efb: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6efe: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a6f00: mov dword ptr [edi + 0x48], edx
  W32((uint32_t)(edi+0x48u),edx);
  // 0x4a6f03: movzx eax, word ptr [ebp + 2]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x2u)));
  // 0x4a6f07: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a6f0b: movzx edx, word ptr [ebp]
  edx=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4a6f0f: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6f12: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6f14: mov dword ptr [edi + 0x4c], eax
  W32((uint32_t)(edi+0x4cu),eax);
  // 0x4a6f17: movzx edx, word ptr [ebx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x4a6f1b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a6f1f: movzx eax, word ptr [ebx + 8]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x8u)));
  // 0x4a6f23: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a6f26: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a6f28: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6f2b: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6f2e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a6f32: mov dword ptr [edi + 0x50], edx
  W32((uint32_t)(edi+0x50u),edx);
  // 0x4a6f35: mov dword ptr [edi + 0x54], ecx
  W32((uint32_t)(edi+0x54u),ecx);
  // 0x4a6f38: add ebp, 0xc
  { uint32_t a=ebp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_004a6f3b:;
  // 0x4a6f3b: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x4a6f3e: movsx ecx, word ptr [esi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4a6f41: movsx edx, word ptr [ebp]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x4a6f45: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a6f49: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a6f4d: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4a6f51: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
L_004a6f56:;
  // 0x4a6f56: add esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a6f59: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4a6f5d: lea esi, [edi + 0xb8]
  esi=(uint32_t)((uint32_t)(edi+0xb8u));
  // 0x4a6f63: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a6f65: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a6f69: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a6f6c: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a6f6f: call 0x4a6cd0
  esp-=4; W32(esp,0x4a6f74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6f74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6f75: lea esi, [edi + 8]
  esi=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4a6f78: call 0x4a6610
  esp-=4; W32(esp,0x4a6f7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a6f7d: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6f81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6f84: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004a6f86:;
  // 0x4a6f86: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a6f89: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6f8b: jne 0x4a6d98
  if ((fa!=fb)) goto L_004a6d98;
  // 0x4a6f91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a6f92: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004a6f93:;
  // 0x4a6f93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a6f94: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a6f96: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a6f97: add esp, 0xec
  { uint32_t a=esp, b=0xecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6f9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a6fc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a6fc0: sub esp, 0xec
  { uint32_t a=esp, b=0xecu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a6fc6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a6fc7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a6fc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a6fca: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4a6fcc: movzx eax, word ptr [edi + 2]
  eax=(uint32_t)(R16((uint32_t)(edi+0x2u)));
  // 0x4a6fd0: movzx ecx, word ptr [edi]
  ecx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x4a6fd3: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a6fd6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a6fd8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a6fda: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a6fdd: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a6fdf: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4a6fe3: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x4a6fe8: je 0x4a7211
  if ((fa==fb)) goto L_004a7211;
  // 0x4a6fee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a6fef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a6ff0: lea ebx, [edi + 4]
  ebx=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x4a6ff3: lea ebp, [edi + 2]
  ebp=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x4a6ff6: jmp 0x4a7000
  goto L_004a7000;
L_004a6ff8:;
  // 0x4a6ff8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a6ffc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a7000:;
  // 0x4a7000: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a7002: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7003: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7005: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a7009: jne 0x4a702c
  if ((fr!=0)) goto L_004a702c;
  // 0x4a700b: movzx eax, word ptr [ebp]
  eax=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4a700f: movzx edx, word ptr [edi]
  edx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x4a7012: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a7015: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7017: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a701a: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a701d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a7021: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a7024: mov dword ptr [esp + 0x18], 7
  W32((uint32_t)(esp+0x18u),0x7u);
L_004a702c:;
  // 0x4a702c: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a7030: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4a7032: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7035: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a7038: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a703a: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a703e: mov dword ptr [esi + 0xc8], ecx
  W32((uint32_t)(esi+0xc8u),ecx);
  // 0x4a7044: je 0x4a7204
  if ((fa==fb)) goto L_004a7204;
  // 0x4a704a: cmp dword ptr [esi + 0xcc], ecx
  { uint32_t a=R32((uint32_t)(esi+0xccu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7050: je 0x4a7063
  if ((fa==fb)) goto L_004a7063;
  // 0x4a7052: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7055: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4a7059: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a705b: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4a705f: lea esi, [esp + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+0x2cu));
L_004a7063:;
  // 0x4a7063: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7064: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7067: ja 0x4a7204
  if ((fa>fb)) goto L_004a7204;
  // 0x4a706d: jmp dword ptr [eax*4 + 0x4a721c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a721cu)); switch (t) { case 0x4a7074u: goto L_004a7074; case 0x4a7110u: goto L_004a7110; case 0x4a7130u: goto L_004a7130; case 0x4a71ccu: goto L_004a71cc; case 0x4a7204u: goto L_004a7204; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004a7074:;
  // 0x4a7074: cmp dword ptr [esi], ecx
  { uint32_t a=R32((uint32_t)(esi)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7076: je 0x4a70be
  if ((fa==fb)) goto L_004a70be;
  // 0x4a7078: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a707a: call 0x4a6810
  esp-=4; W32(esp,0x4a707fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a707f: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4a7085: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4a7087: call 0x4a6810
  esp-=4; W32(esp,0x4a708cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a708c: fstp dword ptr [esi + 0x9c]
  W32((uint32_t)(esi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x4a7092: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a7094: call 0x4a6810
  esp-=4; W32(esp,0x4a7099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a7099: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x4a709f: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a70a2: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a70a5: mov dword ptr [esi + 0xa4], 0
  W32((uint32_t)(esi+0xa4u),0x0u);
  // 0x4a70af: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a70b2: mov dword ptr [esi + 0xc8], 1
  W32((uint32_t)(esi+0xc8u),0x1u);
  // 0x4a70bc: jmp 0x4a7110
  goto L_004a7110;
L_004a70be:;
  // 0x4a70be: movzx eax, word ptr [ebp]
  eax=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4a70c2: movzx edx, word ptr [edi]
  edx=(uint32_t)(R16((uint32_t)(edi)));
  // 0x4a70c5: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a70c8: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a70ca: mov dword ptr [esi + 0x98], eax
  W32((uint32_t)(esi+0x98u),eax);
  // 0x4a70d0: movzx edx, word ptr [ebx + 2]
  edx=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x4a70d4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a70d8: movzx eax, word ptr [ebx]
  eax=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a70db: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a70de: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a70e0: mov dword ptr [esi + 0x9c], edx
  W32((uint32_t)(esi+0x9cu),edx);
  // 0x4a70e6: movzx eax, word ptr [edi + 0xa]
  eax=(uint32_t)(R16((uint32_t)(edi+0xau)));
  // 0x4a70ea: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a70ee: movzx edx, word ptr [edi + 8]
  edx=(uint32_t)(R16((uint32_t)(edi+0x8u)));
  // 0x4a70f2: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a70f5: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a70f7: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a70fa: add ebp, 0xc
  { uint32_t a=ebp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a70fd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a7101: mov dword ptr [esi + 0xa0], eax
  W32((uint32_t)(esi+0xa0u),eax);
  // 0x4a7107: mov dword ptr [esi + 0xa4], ecx
  W32((uint32_t)(esi+0xa4u),ecx);
  // 0x4a710d: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_004a7110:;
  // 0x4a7110: movsx ecx, word ptr [edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x4a7113: movsx edx, word ptr [ebp]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x4a7117: movsx eax, word ptr [ebx]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x4a711a: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a711e: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a7122: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4a7126: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a712b: jmp 0x4a71e7
  goto L_004a71e7;
L_004a7130:;
  // 0x4a7130: cmp dword ptr [esi], ecx
  { uint32_t a=R32((uint32_t)(esi)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7132: je 0x4a717a
  if ((fa==fb)) goto L_004a717a;
  // 0x4a7134: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a7136: call 0x4a6810
  esp-=4; W32(esp,0x4a713bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a713b: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4a7141: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4a7143: call 0x4a6810
  esp-=4; W32(esp,0x4a7148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a7148: fstp dword ptr [esi + 0x9c]
  W32((uint32_t)(esi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x4a714e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a7150: call 0x4a6810
  esp-=4; W32(esp,0x4a7155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a7155: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x4a715b: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a715e: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a7161: mov dword ptr [esi + 0xa4], 0
  W32((uint32_t)(esi+0xa4u),0x0u);
  // 0x4a716b: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a716e: mov dword ptr [esi + 0xc8], 1
  W32((uint32_t)(esi+0xc8u),0x1u);
  // 0x4a7178: jmp 0x4a71cc
  goto L_004a71cc;
L_004a717a:;
  // 0x4a717a: movzx edx, word ptr [ebp]
  edx=(uint32_t)(R16((uint32_t)(ebp)));
  // 0x4a717e: movzx eax, word ptr [edi]
  eax=(uint32_t)(R16((uint32_t)(edi)));
  // 0x4a7181: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a7184: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a7186: mov dword ptr [esi + 0x98], edx
  W32((uint32_t)(esi+0x98u),edx);
  // 0x4a718c: movzx eax, word ptr [ebx + 2]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x2u)));
  // 0x4a7190: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a7194: movzx edx, word ptr [ebx]
  edx=(uint32_t)(R16((uint32_t)(ebx)));
  // 0x4a7197: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a719a: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a719c: mov dword ptr [esi + 0x9c], eax
  W32((uint32_t)(esi+0x9cu),eax);
  // 0x4a71a2: movzx edx, word ptr [edi + 0xa]
  edx=(uint32_t)(R16((uint32_t)(edi+0xau)));
  // 0x4a71a6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a71aa: movzx eax, word ptr [edi + 8]
  eax=(uint32_t)(R16((uint32_t)(edi+0x8u)));
  // 0x4a71ae: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a71b1: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a71b3: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a71b6: add ebp, 0xc
  { uint32_t a=ebp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a71b9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a71bd: mov dword ptr [esi + 0xa0], edx
  W32((uint32_t)(esi+0xa0u),edx);
  // 0x4a71c3: mov dword ptr [esi + 0xa4], ecx
  W32((uint32_t)(esi+0xa4u),ecx);
  // 0x4a71c9: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_004a71cc:;
  // 0x4a71cc: movsx eax, word ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi)));
  // 0x4a71cf: movsx ecx, word ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp)));
  // 0x4a71d3: movsx edx, word ptr [ebx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx)));
  // 0x4a71d6: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a71da: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a71de: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4a71e2: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
L_004a71e7:;
  // 0x4a71e7: lea ecx, [esi + 0xa8]
  ecx=(uint32_t)((uint32_t)(esi+0xa8u));
  // 0x4a71ed: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a71f1: add edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a71f4: add ebp, 6
  { uint32_t a=ebp, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a71f7: add ebx, 6
  { uint32_t a=ebx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4a71fa: call 0x4a6cd0
  esp-=4; W32(esp,0x4a71ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a71ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7202: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004a7204:;
  // 0x4a7204: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7207: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7209: jne 0x4a6ff8
  if ((fa!=fb)) goto L_004a6ff8;
  // 0x4a720f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7210: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004a7211:;
  // 0x4a7211: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a7213: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7214: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7215: add esp, 0xec
  { uint32_t a=esp, b=0xecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a721b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a7240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a7240: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7241: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a7243: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a7246: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7249: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a724b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a724c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a724d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a724e: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4a7250: jne 0x4a725c
  if ((fr!=0)) goto L_004a725c;
  // 0x4a7252: mov dword ptr [esp + 0x1c], 0x1000
  W32((uint32_t)(esp+0x1cu),0x1000u);
  // 0x4a725a: jmp 0x4a7263
  goto L_004a7263;
L_004a725c:;
  // 0x4a725c: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a725f: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_004a7263:;
  // 0x4a7263: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7266: je 0x4a7284
  if ((fa==fb)) goto L_004a7284;
  // 0x4a7268: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a726b: je 0x4a727b
  if ((fa==fb)) goto L_004a727b;
  // 0x4a726d: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7270: jne 0x4a728c
  if ((fa!=fb)) goto L_004a728c;
  // 0x4a7272: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4a7275: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a7279: jmp 0x4a728c
  goto L_004a728c;
L_004a727b:;
  // 0x4a727b: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4a727e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a7282: jmp 0x4a728c
  goto L_004a728c;
L_004a7284:;
  // 0x4a7284: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004a728c:;
  // 0x4a728c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4a7290: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a7292: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a7293: call 0x60bb20
  esp-=4; W32(esp,0x4a7298u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7298: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4a729c: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a729e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a72a1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a72a3: fidiv dword ptr [esp + 0x1c]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x1cu)); y1=y1/v; }
  // 0x4a72a7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a72ab: je 0x4a7468
  if ((fr==0)) goto L_004a7468;
L_004a72b1:;
  // 0x4a72b1: mov eax, dword ptr [ebx + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x4a72b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a72b9: jne 0x4a7456
  if ((fr!=0)) goto L_004a7456;
  // 0x4a72bf: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a72c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a72c6: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4a72ca: lea eax, [ebx + 0xb8]
  eax=(uint32_t)((uint32_t)(ebx+0xb8u));
  // 0x4a72d0: lea ecx, [ebx + 0xa8]
  ecx=(uint32_t)((uint32_t)(ebx+0xa8u));
  // 0x4a72d6: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a72da: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a72dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a72de: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a72df: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a72e0: call 0x6794e0
  esp-=4; W32(esp,0x4a72e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a72e5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a72e8: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a72ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a72ed: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a72f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a72f2: call 0x62cb38
  esp-=4; W32(esp,0x4a72f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a72f7: mov eax, dword ptr [0xba81d4]
  eax=(uint32_t)(R32((uint32_t)(0xba81d4u)));
  // 0x4a72fc: mov edx, dword ptr [0xba81d0]
  edx=(uint32_t)(R32((uint32_t)(0xba81d0u)));
  // 0x4a7302: mov ecx, dword ptr [0xba81d8]
  ecx=(uint32_t)(R32((uint32_t)(0xba81d8u)));
  // 0x4a7308: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4a730c: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a7310: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a7314: mov edx, dword ptr [0xba81dc]
  edx=(uint32_t)(R32((uint32_t)(0xba81dcu)));
  // 0x4a731a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a731b: push 0xba81a0
  { uint32_t v=0xba81a0u; esp-=4; W32(esp,v); }
  // 0x4a7320: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4a7324: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4a7328: call 0x62bdcf
  esp-=4; W32(esp,0x4a732du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a732d: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4a7331: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a7335: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a7339: mov dword ptr [0xba81d0], ecx
  W32((uint32_t)(0xba81d0u),ecx);
  // 0x4a733f: mov dword ptr [0xba81d4], edx
  W32((uint32_t)(0xba81d4u),edx);
  // 0x4a7345: mov dword ptr [0xba81d8], eax
  W32((uint32_t)(0xba81d8u),eax);
  // 0x4a734a: mov dword ptr [0xba81dc], 0x3f800000
  W32((uint32_t)(0xba81dcu),0x3f800000u);
  // 0x4a7354: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7357: je 0x4a738c
  if ((fa==fb)) goto L_004a738c;
  // 0x4a7359: mov eax, dword ptr [ebx + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xc8u)));
  // 0x4a735f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7361: jne 0x4a738c
  if ((fr!=0)) goto L_004a738c;
  // 0x4a7363: lea ecx, [ebx + 0x98]
  ecx=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x4a7369: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a736b: mov dword ptr [0xba8150], edx
  W32((uint32_t)(0xba8150u),edx);
  // 0x4a7371: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a7374: mov dword ptr [0xba8154], eax
  W32((uint32_t)(0xba8154u),eax);
  // 0x4a7379: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a737c: mov dword ptr [0xba8158], edx
  W32((uint32_t)(0xba8158u),edx);
  // 0x4a7382: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a7385: mov dword ptr [0xba815c], eax
  W32((uint32_t)(0xba815cu),eax);
  // 0x4a738a: jmp 0x4a73e4
  goto L_004a73e4;
L_004a738c:;
  // 0x4a738c: fld dword ptr [ebx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x98u))));
  // 0x4a7392: fsub dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1-v; }
  // 0x4a7395: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4a7399: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x4a739c: fstp dword ptr [0xba8150]
  W32((uint32_t)(0xba8150u), rt_u32f((float)y1)); (void)0;
  // 0x4a73a2: fld dword ptr [ebx + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x9cu))));
  // 0x4a73a8: fsub dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=y1-v; }
  // 0x4a73ab: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4a73af: fadd dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=y1+v; }
  // 0x4a73b2: fstp dword ptr [0xba8154]
  W32((uint32_t)(0xba8154u), rt_u32f((float)y1)); (void)0;
  // 0x4a73b8: fld dword ptr [ebx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa0u))));
  // 0x4a73be: fsub dword ptr [ebx + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x50u))); y1=y1-v; }
  // 0x4a73c1: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4a73c5: fadd dword ptr [ebx + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x50u))); y1=y1+v; }
  // 0x4a73c8: fstp dword ptr [0xba8158]
  W32((uint32_t)(0xba8158u), rt_u32f((float)y1)); (void)0;
  // 0x4a73ce: fld dword ptr [ebx + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa4u))));
  // 0x4a73d4: fsub dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1-v; }
  // 0x4a73d7: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4a73db: fadd dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1+v; }
  // 0x4a73de: fstp dword ptr [0xba815c]
  W32((uint32_t)(0xba815cu), rt_u32f((float)y1)); (void)0;
L_004a73e4:;
  // 0x4a73e4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4a73e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a73e8: mov dword ptr [ebx + 0x44], 0x3f800000
  W32((uint32_t)(ebx+0x44u),0x3f800000u);
  // 0x4a73ef: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a73f4: jne 0x4a741c
  if ((fr!=0)) goto L_004a741c;
  // 0x4a73f6: lea edi, [ebx + 8]
  edi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a73f9: mov esi, 0xba81a0
  esi=(uint32_t)(0xba81a0u);
  // 0x4a73fe: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a7400: mov ecx, dword ptr [0xba8150]
  ecx=(uint32_t)(R32((uint32_t)(0xba8150u)));
  // 0x4a7406: mov dword ptr [ebx + 0x38], ecx
  W32((uint32_t)(ebx+0x38u),ecx);
  // 0x4a7409: mov edx, dword ptr [0xba8154]
  edx=(uint32_t)(R32((uint32_t)(0xba8154u)));
  // 0x4a740f: mov dword ptr [ebx + 0x3c], edx
  W32((uint32_t)(ebx+0x3cu),edx);
  // 0x4a7412: mov eax, dword ptr [0xba8158]
  eax=(uint32_t)(R32((uint32_t)(0xba8158u)));
  // 0x4a7417: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x4a741a: jmp 0x4a7456
  goto L_004a7456;
L_004a741c:;
  // 0x4a741c: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4a741f: push 0xba8160
  { uint32_t v=0xba8160u; esp-=4; W32(esp,v); }
  // 0x4a7424: mov edi, 0xba8160
  edi=(uint32_t)(0xba8160u);
  // 0x4a7429: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a742b: push 0xba81a0
  { uint32_t v=0xba81a0u; esp-=4; W32(esp,v); }
  // 0x4a7430: lea ecx, [ebx + 8]
  ecx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a7433: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7434: mov dword ptr [0xba815c], 0x3f800000
  W32((uint32_t)(0xba815cu),0x3f800000u);
  // 0x4a743e: call 0x62af9c
  esp-=4; W32(esp,0x4a7443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7443: push 0xba8160
  { uint32_t v=0xba8160u; esp-=4; W32(esp,v); }
  // 0x4a7448: push 0xba8150
  { uint32_t v=0xba8150u; esp-=4; W32(esp,v); }
  // 0x4a744d: lea edx, [ebx + 0x38]
  edx=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x4a7450: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a7451: call 0x62a874
  esp-=4; W32(esp,0x4a7456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a7456:;
  // 0x4a7456: mov dword ptr [ebx + 0x44], 0x3f800000
  W32((uint32_t)(ebx+0x44u),0x3f800000u);
  // 0x4a745d: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a7460: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7462: jne 0x4a72b1
  if ((fr!=0)) goto L_004a72b1;
L_004a7468:;
  // 0x4a7468: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7469: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a746a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a746b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a746d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a746e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a7470(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a7470: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a7472: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7474: je 0x4a7512
  if ((fr==0)) goto L_004a7512;
  // 0x4a747a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a7480:;
  // 0x4a7480: mov eax, dword ptr [ecx + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xccu)));
  // 0x4a7486: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7488: jne 0x4a7507
  if ((fr!=0)) goto L_004a7507;
  // 0x4a748a: fld dword ptr [ecx + 0xc0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xc0u))));
  // 0x4a7490: fmul dword ptr [ecx + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xb0u))); y1=y1*v; }
  // 0x4a7496: fld dword ptr [ecx + 0xbc]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xbcu))));
  // 0x4a749c: fmul dword ptr [ecx + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xacu))); y2=y2*v; }
  // 0x4a74a2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a74a4: fld dword ptr [ecx + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xb8u))));
  // 0x4a74aa: fmul dword ptr [ecx + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa8u))); y2=y2*v; }
  // 0x4a74b0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a74b2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a74b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a74ba: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a74bd: jp 0x4a7507
  if (pf) goto L_004a7507;
  // 0x4a74bf: fld dword ptr [ecx + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa8u))));
  // 0x4a74c5: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4a74cb: fstp dword ptr [ecx + 0xa8]
  W32((uint32_t)(ecx+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x4a74d1: fld dword ptr [ecx + 0xac]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xacu))));
  // 0x4a74d7: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4a74dd: fstp dword ptr [ecx + 0xac]
  W32((uint32_t)(ecx+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x4a74e3: fld dword ptr [ecx + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xb0u))));
  // 0x4a74e9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4a74ef: fstp dword ptr [ecx + 0xb0]
  W32((uint32_t)(ecx+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x4a74f5: fld dword ptr [ecx + 0xb4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xb4u))));
  // 0x4a74fb: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4a7501: fstp dword ptr [ecx + 0xb4]
  W32((uint32_t)(ecx+0xb4u), rt_u32f((float)y1)); (void)0;
L_004a7507:;
  // 0x4a7507: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a750a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a750c: jne 0x4a7480
  if ((fr!=0)) goto L_004a7480;
L_004a7512:;
  // 0x4a7512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a75e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a75e0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a75e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a75e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a75e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a75e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a75ea: mov edi, dword ptr [esp + 0xb8]
  edi=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x4a75f1: lea esi, [edi + 0x38]
  esi=(uint32_t)((uint32_t)(edi+0x38u));
  // 0x4a75f4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a75f6: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a75f8: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a75fb: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a75fe: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a7601: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4a7603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a7604: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a7608: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4a760c: call 0x60bb20
  esp-=4; W32(esp,0x4a7611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7611: mov eax, dword ptr [esp + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x4a7618: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4a761a: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a761e: fchs 
  y1=-y1;
  // 0x4a7620: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4a7624: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a7627: fchs 
  y1=-y1;
  // 0x4a7629: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4a762d: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a7630: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4a7634: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7635: fchs 
  y1=-y1;
  // 0x4a7637: push 0x6c9980
  { uint32_t v=0x6c9980u; esp-=4; W32(esp,v); }
  // 0x4a763c: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4a7640: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7641: call 0x60bf50
  esp-=4; W32(esp,0x4a7646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7646: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7649: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a764d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a764e: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4a7652: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7653: call 0x62b1e5
  esp-=4; W32(esp,0x4a7658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7658: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4a765c: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4a765f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7660: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7661: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7662: call 0x62af9c
  esp-=4; W32(esp,0x4a7667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7667: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a766b: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a766f: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x4a7671: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x4a7674: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7675: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x4a7678: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4a767b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a767c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a767d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a767e: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a76c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a76c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a76c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a76c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a76c6: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a76cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a76ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a76cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a76d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a76d1: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4a76d9: jne 0x4a76e5
  if ((fr!=0)) goto L_004a76e5;
  // 0x4a76db: mov dword ptr [esp + 0x2c], 0x1000
  W32((uint32_t)(esp+0x2cu),0x1000u);
  // 0x4a76e3: jmp 0x4a76ec
  goto L_004a76ec;
L_004a76e5:;
  // 0x4a76e5: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a76e8: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
L_004a76ec:;
  // 0x4a76ec: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a76ef: je 0x4a7713
  if ((fa==fb)) goto L_004a7713;
  // 0x4a76f1: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a76f4: je 0x4a7707
  if ((fa==fb)) goto L_004a7707;
  // 0x4a76f6: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a76f9: jne 0x4a771b
  if ((fa!=fb)) goto L_004a771b;
  // 0x4a76fb: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a76fe: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x4a7701: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a7705: jmp 0x4a771b
  goto L_004a771b;
L_004a7707:;
  // 0x4a7707: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a770a: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x4a770d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a7711: jmp 0x4a771b
  goto L_004a771b;
L_004a7713:;
  // 0x4a7713: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_004a771b:;
  // 0x4a771b: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4a7722: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a7724: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7725: call 0x60bb20
  esp-=4; W32(esp,0x4a772au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a772a: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x4a772e: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a7731: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a7733: fidiv dword ptr [esp + 0x34]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x34u)); y1=y1/v; }
  // 0x4a7737: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a773a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a773c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a7740: je 0x4a79b1
  if ((fr==0)) goto L_004a79b1;
  // 0x4a7746: jmp 0x4a7750
  goto L_004a7750;
L_004a7750:;
  // 0x4a7750: mov eax, dword ptr [ebx + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xccu)));
  // 0x4a7756: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7758: jne 0x4a7996
  if ((fr!=0)) goto L_004a7996;
  // 0x4a775e: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a7764: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7765: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a7769: lea eax, [ebx + 0xb8]
  eax=(uint32_t)((uint32_t)(ebx+0xb8u));
  // 0x4a776f: lea ecx, [ebx + 0xa8]
  ecx=(uint32_t)((uint32_t)(ebx+0xa8u));
  // 0x4a7775: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4a7779: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a777c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a777d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a777e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a777f: call 0x6794e0
  esp-=4; W32(esp,0x4a7784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7784: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7787: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4a778b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a778c: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4a7790: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7791: call 0x62cb38
  esp-=4; W32(esp,0x4a7796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7796: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x4a779d: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x4a77a4: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x4a77ab: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4a77af: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4a77b3: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x4a77b7: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4a77bb: mov edx, dword ptr [esp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x4a77c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a77c3: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4a77c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a77c8: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x4a77cc: call 0x62bdcf
  esp-=4; W32(esp,0x4a77d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a77d1: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4a77d5: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4a77d9: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4a77dd: mov dword ptr [esp + 0x84], eax
  W32((uint32_t)(esp+0x84u),eax);
  // 0x4a77e4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4a77e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a77e8: mov dword ptr [esp + 0x80], edx
  W32((uint32_t)(esp+0x80u),edx);
  // 0x4a77ef: mov dword ptr [esp + 0x88], ecx
  W32((uint32_t)(esp+0x88u),ecx);
  // 0x4a77f6: mov dword ptr [esp + 0x8c], 0x3f800000
  W32((uint32_t)(esp+0x8cu),0x3f800000u);
  // 0x4a7801: jne 0x4a7855
  if ((fr!=0)) goto L_004a7855;
  // 0x4a7803: fld dword ptr [ebx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x98u))));
  // 0x4a7809: fsub dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1-v; }
  // 0x4a780c: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4a7810: fadd dword ptr [ebx + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x48u))); y1=y1+v; }
  // 0x4a7813: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a7817: fld dword ptr [ebx + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x9cu))));
  // 0x4a781d: fsub dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=y1-v; }
  // 0x4a7820: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4a7824: fadd dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=y1+v; }
  // 0x4a7827: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4a782b: fld dword ptr [ebx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa0u))));
  // 0x4a7831: fsub dword ptr [ebx + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x50u))); y1=y1-v; }
  // 0x4a7834: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4a7838: fadd dword ptr [ebx + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x50u))); y1=y1+v; }
  // 0x4a783b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4a783f: fld dword ptr [ebx + 0xa4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xa4u))));
  // 0x4a7845: fsub dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1-v; }
  // 0x4a7848: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4a784c: fadd dword ptr [ebx + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x54u))); y1=y1+v; }
  // 0x4a784f: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4a7853: jmp 0x4a7876
  goto L_004a7876;
L_004a7855:;
  // 0x4a7855: lea edx, [ebx + 0x98]
  edx=(uint32_t)((uint32_t)(ebx+0x98u));
  // 0x4a785b: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a785d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a7861: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a7864: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4a7868: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4a786b: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4a786e: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4a7872: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
L_004a7876:;
  // 0x4a7876: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7878: mov dword ptr [ebx + 0x44], 0x3f800000
  W32((uint32_t)(ebx+0x44u),0x3f800000u);
  // 0x4a787f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a7884: jne 0x4a78f7
  if ((fr!=0)) goto L_004a78f7;
  // 0x4a7886: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a788a: lea edi, [ebx + 8]
  edi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a788d: lea esi, [esp + 0x50]
  esi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4a7891: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a7893: jne 0x4a78dd
  if (!zf) goto L_004a78dd;
  // 0x4a7895: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a7898: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4a789b: mov dword ptr [ebx + 0x38], ecx
  W32((uint32_t)(ebx+0x38u),ecx);
  // 0x4a789e: mov edx, dword ptr [eax + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x3cu)));
  // 0x4a78a1: mov dword ptr [ebx + 0x3c], edx
  W32((uint32_t)(ebx+0x3cu),edx);
  // 0x4a78a4: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x4a78a7: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x4a78aa: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a78ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a78b0: jne 0x4a7996
  if ((fr!=0)) goto L_004a7996;
  // 0x4a78b6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a78b9: fld dword ptr [eax + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x78u))));
  // 0x4a78bc: push 0xba81e0
  { uint32_t v=0xba81e0u; esp-=4; W32(esp,v); }
  // 0x4a78c1: fadd dword ptr [eax + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x68u))); y1=y1+v; }
  // 0x4a78c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a78c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a78c6: fstp dword ptr [0xba81e0]
  W32((uint32_t)(0xba81e0u), rt_u32f((float)y1)); (void)0;
  // 0x4a78cc: fld dword ptr [eax + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7cu))));
  // 0x4a78cf: fadd dword ptr [eax + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x6cu))); y1=y1+v; }
  // 0x4a78d2: fstp dword ptr [0xba81e4]
  W32((uint32_t)(0xba81e4u), rt_u32f((float)y1)); (void)0;
  // 0x4a78d8: jmp 0x4a798e
  goto L_004a798e;
L_004a78dd:;
  // 0x4a78dd: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a78e1: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a78e5: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a78e9: mov dword ptr [ebx + 0x38], ecx
  W32((uint32_t)(ebx+0x38u),ecx);
  // 0x4a78ec: mov dword ptr [ebx + 0x3c], edx
  W32((uint32_t)(ebx+0x3cu),edx);
  // 0x4a78ef: mov dword ptr [ebx + 0x40], eax
  W32((uint32_t)(ebx+0x40u),eax);
  // 0x4a78f2: jmp 0x4a7996
  goto L_004a7996;
L_004a78f7:;
  // 0x4a78f7: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4a78fa: mov edi, 0xba8160
  edi=(uint32_t)(0xba8160u);
  // 0x4a78ff: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a7901: push 0xba8160
  { uint32_t v=0xba8160u; esp-=4; W32(esp,v); }
  // 0x4a7906: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4a790a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a790b: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a790e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a790f: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4a7917: call 0x62af9c
  esp-=4; W32(esp,0x4a791cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a791c: push 0xba8160
  { uint32_t v=0xba8160u; esp-=4; W32(esp,v); }
  // 0x4a7921: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a7925: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7926: lea ecx, [ebx + 0x38]
  ecx=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x4a7929: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a792a: call 0x62a874
  esp-=4; W32(esp,0x4a792fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a874(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a792f: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7933: jne 0x4a796e
  if ((fa!=fb)) goto L_004a796e;
  // 0x4a7935: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a7939: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a793c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a793f: jne 0x4a794f
  if ((fa!=fb)) goto L_004a794f;
  // 0x4a7941: lea edx, [esi + 0x48]
  edx=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x4a7944: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a7945: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a7946: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a7947: call 0x4a75e0
  esp-=4; W32(esp,0x4a794cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a75e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a794c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a794f:;
  // 0x4a794f: call 0x4960d0
  esp-=4; W32(esp,0x4a7954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7954: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7955: je 0x4a795c
  if (zf) goto L_004a795c;
  // 0x4a7957: sub eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a795a: jne 0x4a7996
  if ((fa!=fb)) goto L_004a7996;
L_004a795c:;
  // 0x4a795c: cmp edi, 0xb
  { uint32_t a=edi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a795f: je 0x4a7966
  if ((fa==fb)) goto L_004a7966;
  // 0x4a7961: cmp edi, 0xf
  { uint32_t a=edi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7964: jne 0x4a7996
  if ((fa!=fb)) goto L_004a7996;
L_004a7966:;
  // 0x4a7966: lea eax, [esi + 0x58]
  eax=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x4a7969: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a796a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a796b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a796c: jmp 0x4a798e
  goto L_004a798e;
L_004a796e:;
  // 0x4a796e: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a7972: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7973: push 0x6c99c0
  { uint32_t v=0x6c99c0u; esp-=4; W32(esp,v); }
  // 0x4a7978: call 0x4c8b10
  esp-=4; W32(esp,0x4a797du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a797d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7980: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7982: je 0x4a7996
  if ((fr==0)) goto L_004a7996;
  // 0x4a7984: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a7987: push 0x6c99c0
  { uint32_t v=0x6c99c0u; esp-=4; W32(esp,v); }
  // 0x4a798c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a798d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004a798e:;
  // 0x4a798e: call 0x4a75e0
  esp-=4; W32(esp,0x4a7993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a75e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7993: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a7996:;
  // 0x4a7996: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a799a: mov dword ptr [ebx + 0x44], 0x3f800000
  W32((uint32_t)(ebx+0x44u),0x3f800000u);
  // 0x4a79a1: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a79a4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a79a5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a79a7: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a79ab: jne 0x4a7750
  if ((fr!=0)) goto L_004a7750;
L_004a79b1:;
  // 0x4a79b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a79b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a79b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a79b4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a79b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a79b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a79c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a79c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a79c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a79c4: call 0x60d8c0
  esp-=4; W32(esp,0x4a79c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a79c9: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a79cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a79cf: movsx eax, byte ptr [esi + 0x30]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x30u)));
  // 0x4a79d3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a79d4: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a79d7: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4a79db: ja 0x4a81af
  if ((fa>fb)) goto L_004a81af;
  // 0x4a79e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a79e2: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a79e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a79e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a79e8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a79ea: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a79f0:;
  // 0x4a79f0: jmp dword ptr [eax*4 + 0x4a81b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a81b4u)); switch (t) { case 0x4a79f7u: goto L_004a79f7; case 0x4a7a6du: goto L_004a7a6d; case 0x4a7b93u: goto L_004a7b93; case 0x4a7bb8u: goto L_004a7bb8; case 0x4a7bc2u: goto L_004a7bc2; case 0x4a7d78u: goto L_004a7d78; case 0x4a8156u: goto L_004a8156; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004a79f7:;
  // 0x4a79f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a79f8: call 0x4a66b0
  esp-=4; W32(esp,0x4a79fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a66b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a79fd: add ax, word ptr [esi + 0x26]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x26u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a7a01: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4a7a04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7a07: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4a7a0a: mov word ptr [esi + 0x2a], ax
  W16((uint32_t)(esi+0x2au),(eax&0xffffu));
  // 0x4a7a0e: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4a7a11: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a7a13: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4a7a15: cmp eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7a1a: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x4a7a1d: jl 0x4a7d58
  if (((int32_t)fa<(int32_t)fb)) goto L_004a7d58;
  // 0x4a7a23: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a7a26: cmp word ptr [eax + 4], di
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7a2a: jge 0x4a7a3e
  if (((int16_t)fa>=(int16_t)fb)) goto L_004a7a3e;
  // 0x4a7a2c: movzx ecx, word ptr [eax + 8]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x8u)));
  // 0x4a7a30: movzx ebp, word ptr [eax + 6]
  ebp=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4a7a34: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a7a36: shl ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a7a39: mov dword ptr [esi + 0x18], ecx
  W32((uint32_t)(esi+0x18u),ecx);
  // 0x4a7a3c: jmp 0x4a7a41
  goto L_004a7a41;
L_004a7a3e:;
  // 0x4a7a3e: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
L_004a7a41:;
  // 0x4a7a41: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a7a43: mov cx, word ptr [esi + 0x24]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x24u)))&0xffffu);
  // 0x4a7a47: mov word ptr [esi + 0x26], di
  W16((uint32_t)(esi+0x26u),(edi&0xffffu));
  // 0x4a7a4b: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x4a7a4e: add cx, word ptr [eax + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a7a52: mov word ptr [esi + 0x2a], di
  W16((uint32_t)(esi+0x2au),(edi&0xffffu));
  // 0x4a7a56: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x4a7a59: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4a7a5c: mov dx, word ptr [esi + 0x2e]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2eu)))&0xffffu);
  // 0x4a7a60: mov word ptr [esi + 0x28], cx
  W16((uint32_t)(esi+0x28u),(ecx&0xffffu));
  // 0x4a7a64: mov word ptr [esi + 0x2c], dx
  W16((uint32_t)(esi+0x2cu),(edx&0xffffu));
  // 0x4a7a68: jmp 0x4a7b5c
  goto L_004a7b5c;
L_004a7a6d:;
  // 0x4a7a6d: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a7a70: movzx ebp, word ptr [edx + 8]
  ebp=(uint32_t)(R16((uint32_t)(edx+0x8u)));
  // 0x4a7a74: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a7a77: and eax, 0x80000fff
  { uint32_t r=eax&0x80000fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7a7c: movzx ecx, word ptr [edx + 6]
  ecx=(uint32_t)(R16((uint32_t)(edx+0x6u)));
  // 0x4a7a80: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4a7a84: jns 0x4a7a8d
  if ((!((fr>>31)&1u))) goto L_004a7a8d;
  // 0x4a7a86: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7a87: or eax, 0xfffff000
  { uint32_t r=eax|0xfffff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7a8c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a7a8d:;
  // 0x4a7a8d: mov edi, dword ptr [esi + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a7a90: sar edi, 0xc
  { uint32_t n=0xcu, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4a7a93: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x4a7a96: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a7a98: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7a9a: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x4a7a9d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a7aa1: jne 0x4a7aab
  if ((fa!=fb)) goto L_004a7aab;
  // 0x4a7aa3: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_004a7aab:;
  // 0x4a7aab: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a7aaf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a7ab1: mov word ptr [esi + 0x2e], ax
  W16((uint32_t)(esi+0x2eu),(eax&0xffffu));
  // 0x4a7ab5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7ab7: lea ebx, [ecx + edi]
  ebx=(uint32_t)((uint32_t)(ecx+edi));
  // 0x4a7aba: mov word ptr [esi + 0x2c], bx
  W16((uint32_t)(esi+0x2cu),(ebx&0xffffu));
  // 0x4a7abe: mov ax, word ptr [edx + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x4u)))&0xffffu);
  // 0x4a7ac2: add ax, word ptr [esi + 0x24]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a7ac6: imul eax, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4a7acb: mov word ptr [esi + 0x28], ax
  W16((uint32_t)(esi+0x28u),(eax&0xffffu));
  // 0x4a7acf: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4a7ad2: add dword ptr [esi + 0x18], eax
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0x18u),r); }
  // 0x4a7ad5: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a7ad8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7ada: jge 0x4a7ae8
  if ((!((fr>>31)&1u))) goto L_004a7ae8;
  // 0x4a7adc: shl ebp, 0xc
  { uint32_t n=0xcu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4a7adf: lea eax, [eax + ebp + 0x1000]
  eax=(uint32_t)((uint32_t)(eax+ebp+0x1000u));
  // 0x4a7ae6: jmp 0x4a7b05
  goto L_004a7b05;
L_004a7ae8:;
  // 0x4a7ae8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4a7ae9: shl ebp, 0xc
  { uint32_t n=0xcu, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4a7aec: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7aee: jl 0x4a7b05
  if (((int32_t)fa<(int32_t)fb)) goto L_004a7b05;
  // 0x4a7af0: shl ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a7af3: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4a7af5: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7af9: shl ecx, 0xc
  { uint32_t n=0xcu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a7afc: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a7afe: lea eax, [eax + ebp - 0x1000]
  eax=(uint32_t)((uint32_t)(eax+ebp+0xfffff000u));
L_004a7b05:;
  // 0x4a7b05: mov ebp, dword ptr [esi + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4a7b08: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4a7b0b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a7b0f: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a7b12: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a7b15: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4a7b18: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a7b1a: cmp byte ptr [esi + 0x30], 5
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7b1e: mov word ptr [esi + 0x2a], ax
  W16((uint32_t)(esi+0x2au),(eax&0xffffu));
  // 0x4a7b22: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4a7b24: mov word ptr [esi + 0x26], 0xc0
  W16((uint32_t)(esi+0x26u),0xc0u);
  // 0x4a7b2a: mov dword ptr [esi + 0x20], ebp
  W32((uint32_t)(esi+0x20u),ebp);
  // 0x4a7b2d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a7b31: jne 0x4a7f44
  if ((fa!=fb)) goto L_004a7f44;
  // 0x4a7b37: cmp eax, 0x1000
  { uint32_t a=eax, b=0x1000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7b3c: jl 0x4a7f44
  if (((int32_t)fa<(int32_t)fb)) goto L_004a7f44;
  // 0x4a7b42: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7b44: mov word ptr [esi + 0x2e], bx
  W16((uint32_t)(esi+0x2eu),(ebx&0xffffu));
  // 0x4a7b48: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a7b4c: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x4a7b4f: mov word ptr [esi + 0x2a], ax
  W16((uint32_t)(esi+0x2au),(eax&0xffffu));
  // 0x4a7b53: mov word ptr [esi + 0x26], ax
  W16((uint32_t)(esi+0x26u),(eax&0xffffu));
  // 0x4a7b57: mov dword ptr [esi + 0x40], edx
  W32((uint32_t)(esi+0x40u),edx);
  // 0x4a7b5a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004a7b5c:;
  // 0x4a7b5c: mov byte ptr [esi + 0x30], 1
  W8((uint32_t)(esi+0x30u),0x1u);
  // 0x4a7b60: call 0x60d8c0
  esp-=4; W32(esp,0x4a7b65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7b65: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a7b67: movsx eax, byte ptr [esi + 0x30]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x30u)));
  // 0x4a7b6b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7b6c: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7b6f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4a7b73: jbe 0x4a79f0
  if ((fa<=fb)) goto L_004a79f0;
  // 0x4a7b79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7b7a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7b7b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7b7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7b7d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7b80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a7b81:;
  // 0x4a7b81: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a7b82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a7b83: call 0x4a76c0
  esp-=4; W32(esp,0x4a7b88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a76c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7b88: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7b8b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7b8c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7b8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7b8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7b8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7b92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a7b93:;
  // 0x4a7b93: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a7b96: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7b98: call 0x4a6d60
  esp-=4; W32(esp,0x4a7b9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7b9d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a7b9f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7ba1: call 0x4a6fc0
  esp-=4; W32(esp,0x4a7ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7ba6: inc word ptr [esi + 0x2e]
  { uint32_t r=(R16((uint32_t)(esi+0x2eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x2eu),r); }
  // 0x4a7baa: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4a7bad: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a7baf: mov byte ptr [esi + 0x30], 1
  W8((uint32_t)(esi+0x30u),0x1u);
  // 0x4a7bb3: call 0x4a7470
  esp-=4; W32(esp,0x4a7bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a7bb8:;
  // 0x4a7bb8: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4a7bbd: jmp 0x4a7d5d
  goto L_004a7d5d;
L_004a7bc2:;
  // 0x4a7bc2: mov dx, word ptr [esi + 0x2c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2cu)))&0xffffu);
  // 0x4a7bc6: mov di, word ptr [esi + 0x2e]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2eu)))&0xffffu);
  // 0x4a7bca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7bcc: cmp dx, di
  { uint32_t a=(edx&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7bcf: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4a7bd2: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4a7bd4: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a7bd7: movzx ebx, word ptr [eax + 8]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x8u)));
  // 0x4a7bdb: movzx ecx, word ptr [eax + 6]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4a7bdf: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x4a7be3: mov ebx, dword ptr [esi + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a7be6: and ebx, 0x80000fff
  { uint32_t r=ebx&0x80000fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a7bec: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a7bf0: jns 0x4a7bfa
  if ((!((fr>>31)&1u))) goto L_004a7bfa;
  // 0x4a7bf2: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a7bf3: or ebx, 0xfffff000
  { uint32_t r=ebx|0xfffff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a7bf9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004a7bfa:;
  // 0x4a7bfa: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x4a7bfd: mov ebx, dword ptr [esi + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4a7c00: sar ebx, 0xc
  { uint32_t n=0xcu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4a7c03: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a7c05: movzx ebx, cx
  ebx=(uint32_t)((ecx&0xffffu));
  // 0x4a7c08: movsx edx, dx
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x4a7c0b: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c0d: mov word ptr [esi + 0x2c], cx
  W16((uint32_t)(esi+0x2cu),(ecx&0xffffu));
  // 0x4a7c11: je 0x4a7c19
  if ((fa==fb)) goto L_004a7c19;
  // 0x4a7c13: cmp byte ptr [esi + 0x30], 0xff
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c17: jne 0x4a7c21
  if ((fa!=fb)) goto L_004a7c21;
L_004a7c19:;
  // 0x4a7c19: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7c1b: je 0x4a7d09
  if ((fr==0)) goto L_004a7d09;
L_004a7c21:;
  // 0x4a7c21: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a7c22: mov word ptr [esi + 0x2e], cx
  W16((uint32_t)(esi+0x2eu),(ecx&0xffffu));
  // 0x4a7c26: cmp byte ptr [eax + 0xa], 1
  { uint32_t a=R8((uint32_t)(eax+0xau)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c2a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7c2e: jne 0x4a7c43
  if ((fa!=fb)) goto L_004a7c43;
  // 0x4a7c30: movzx eax, word ptr [esi + 0x2c]
  eax=(uint32_t)(R16((uint32_t)(esi+0x2cu)));
  // 0x4a7c34: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c36: jne 0x4a7c52
  if ((fa!=fb)) goto L_004a7c52;
  // 0x4a7c38: mov cx, word ptr [esp + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4a7c3d: mov word ptr [esi + 0x2e], cx
  W16((uint32_t)(esi+0x2eu),(ecx&0xffffu));
  // 0x4a7c41: jmp 0x4a7c52
  goto L_004a7c52;
L_004a7c43:;
  // 0x4a7c43: mov ax, word ptr [esi + 0x2c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2cu)))&0xffffu);
  // 0x4a7c47: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4a7c4a: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c4c: jne 0x4a7c52
  if ((fa!=fb)) goto L_004a7c52;
  // 0x4a7c4e: mov word ptr [esi + 0x2e], ax
  W16((uint32_t)(esi+0x2eu),(eax&0xffffu));
L_004a7c52:;
  // 0x4a7c52: movzx eax, word ptr [esi + 0x2c]
  eax=(uint32_t)(R16((uint32_t)(esi+0x2cu)));
  // 0x4a7c56: movsx ecx, di
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4a7c59: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c5b: jne 0x4a7cd5
  if ((fa!=fb)) goto L_004a7cd5;
  // 0x4a7c5d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7c5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7c61: je 0x4a7cc4
  if ((fr==0)) goto L_004a7cc4;
L_004a7c63:;
  // 0x4a7c63: mov ecx, dword ptr [eax + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xccu)));
  // 0x4a7c69: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7c6b: jne 0x4a7cbd
  if ((fr!=0)) goto L_004a7cbd;
  // 0x4a7c6d: lea edx, [eax + 0xa8]
  edx=(uint32_t)((uint32_t)(eax+0xa8u));
  // 0x4a7c73: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a7c75: lea ecx, [eax + 0xb8]
  ecx=(uint32_t)((uint32_t)(eax+0xb8u));
  // 0x4a7c7b: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x4a7c7d: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a7c80: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x4a7c83: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4a7c86: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4a7c89: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x4a7c8c: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4a7c8f: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7c92: je 0x4a7c9e
  if ((fa==fb)) goto L_004a7c9e;
  // 0x4a7c94: mov ecx, dword ptr [eax + 0xc8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xc8u)));
  // 0x4a7c9a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7c9c: je 0x4a7cbd
  if ((fr==0)) goto L_004a7cbd;
L_004a7c9e:;
  // 0x4a7c9e: lea ecx, [eax + 0x98]
  ecx=(uint32_t)((uint32_t)(eax+0x98u));
  // 0x4a7ca4: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a7ca6: lea edx, [eax + 0x48]
  edx=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x4a7ca9: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4a7cab: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a7cae: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4a7cb1: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a7cb4: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a7cb7: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4a7cba: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_004a7cbd:;
  // 0x4a7cbd: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a7cc0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7cc2: jne 0x4a7c63
  if ((fr!=0)) goto L_004a7c63;
L_004a7cc4:;
  // 0x4a7cc4: movzx edx, word ptr [esi + 0x2e]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2eu)));
  // 0x4a7cc8: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a7ccb: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7cce: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4a7cd1: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a7cd3: jmp 0x4a7cf8
  goto L_004a7cf8;
L_004a7cd5:;
  // 0x4a7cd5: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a7cd8: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4a7cdb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7cde: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x4a7ce1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7ce3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a7ce6: call 0x4a6d60
  esp-=4; W32(esp,0x4a7cebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7ceb: movzx ecx, word ptr [esi + 0x2e]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x2eu)));
  // 0x4a7cef: imul ecx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4a7cf3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7cf6: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004a7cf8:;
  // 0x4a7cf8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7cfa: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a7cfd: call 0x4a6fc0
  esp-=4; W32(esp,0x4a7d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7d02: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a7d04: call 0x4a7470
  esp-=4; W32(esp,0x4a7d09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a7d09:;
  // 0x4a7d09: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a7d0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7d0f: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4a7d14: jne 0x4a7d34
  if ((fr!=0)) goto L_004a7d34;
  // 0x4a7d16: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4a7d18: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4a7d1a: call 0x4a7240
  esp-=4; W32(esp,0x4a7d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7d1f: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7d23: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a7d27: call 0x4a66f0
  esp-=4; W32(esp,0x4a7d2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a66f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7d2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7d2d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7d2e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7d2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7d30: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7d33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a7d34:;
  // 0x4a7d34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7d35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a7d36: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a7d3b: call 0x4a76c0
  esp-=4; W32(esp,0x4a7d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a76c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7d40: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a7d44: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7d48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7d4b: call 0x4a66f0
  esp-=4; W32(esp,0x4a7d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a66f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7d50: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7d51: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7d52: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7d53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7d54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7d57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a7d58:;
  // 0x4a7d58: mov ecx, 3
  ecx=(uint32_t)(0x3u);
L_004a7d5d:;
  // 0x4a7d5d: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7d5f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a7d64: jne 0x4a7b81
  if ((fa!=fb)) goto L_004a7b81;
  // 0x4a7d6a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7d6b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7d6c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7d6d: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4a7d6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7d70: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7d73: jmp 0x4a7240
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7240(c); return;
L_004a7d78:;
  // 0x4a7d78: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4a7d7b: cmp word ptr [eax + 4], di
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7d7f: jle 0x4a7e9e
  if (((int16_t)fa<=(int16_t)fb)) goto L_004a7e9e;
  // 0x4a7d85: fild dword ptr [esi + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x1cu)));
  // 0x4a7d88: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y1=y1*v; }
  // 0x4a7d8e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a7d92: fild dword ptr [esi + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x20u)));
  // 0x4a7d95: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y1=y1*v; }
  // 0x4a7d9b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a7d9f: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4a7da3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a7da9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a7dab: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a7dae: jnp 0x4a7e1a
  if (!pf) goto L_004a7e1a;
  // 0x4a7db0: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7db2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7db4: je 0x4a7e1a
  if ((fr==0)) goto L_004a7e1a;
L_004a7db6:;
  // 0x4a7db6: mov eax, dword ptr [edi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xccu)));
  // 0x4a7dbc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7dbe: jne 0x4a7e13
  if ((fr!=0)) goto L_004a7e13;
  // 0x4a7dc0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a7dc6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7dc7: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4a7dcb: lea ebp, [edi + 0xb8]
  ebp=(uint32_t)((uint32_t)(edi+0xb8u));
  // 0x4a7dd1: lea ecx, [edi + 0xa8]
  ecx=(uint32_t)((uint32_t)(edi+0xa8u));
  // 0x4a7dd7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a7dda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7ddb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7ddc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7ddd: call 0x6794e0
  esp-=4; W32(esp,0x4a7de2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7de2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7de5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7de6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7de7: call 0x62cb38
  esp-=4; W32(esp,0x4a7decu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7dec: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7def: je 0x4a7dfb
  if ((fa==fb)) goto L_004a7dfb;
  // 0x4a7df1: mov eax, dword ptr [edi + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xc8u)));
  // 0x4a7df7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7df9: je 0x4a7e13
  if ((fr==0)) goto L_004a7e13;
L_004a7dfb:;
  // 0x4a7dfb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7dff: lea eax, [edi + 0x48]
  eax=(uint32_t)((uint32_t)(edi+0x48u));
  // 0x4a7e02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a7e03: lea ecx, [edi + 0x98]
  ecx=(uint32_t)((uint32_t)(edi+0x98u));
  // 0x4a7e09: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a7e0b: call 0x4a6ba0
  esp-=4; W32(esp,0x4a7e10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7e10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a7e13:;
  // 0x4a7e13: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a7e16: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7e18: jne 0x4a7db6
  if ((fr!=0)) goto L_004a7db6;
L_004a7e1a:;
  // 0x4a7e1a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a7e1e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a7e24: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a7e26: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a7e29: jnp 0x4a7e95
  if (!pf) goto L_004a7e95;
  // 0x4a7e2b: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7e2d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7e2f: je 0x4a7e95
  if ((fr==0)) goto L_004a7e95;
L_004a7e31:;
  // 0x4a7e31: mov eax, dword ptr [edi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xccu)));
  // 0x4a7e37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7e39: jne 0x4a7e8e
  if ((fr!=0)) goto L_004a7e8e;
  // 0x4a7e3b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a7e41: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7e42: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a7e46: lea ebp, [edi + 0xb8]
  ebp=(uint32_t)((uint32_t)(edi+0xb8u));
  // 0x4a7e4c: lea eax, [edi + 0xa8]
  eax=(uint32_t)((uint32_t)(edi+0xa8u));
  // 0x4a7e52: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a7e55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7e56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a7e57: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7e58: call 0x6794e0
  esp-=4; W32(esp,0x4a7e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7e5d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7e60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7e61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7e62: call 0x62cb38
  esp-=4; W32(esp,0x4a7e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7e67: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7e6a: je 0x4a7e76
  if ((fa==fb)) goto L_004a7e76;
  // 0x4a7e6c: mov eax, dword ptr [edi + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xc8u)));
  // 0x4a7e72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7e74: je 0x4a7e8e
  if ((fr==0)) goto L_004a7e8e;
L_004a7e76:;
  // 0x4a7e76: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a7e7a: lea eax, [edi + 0x48]
  eax=(uint32_t)((uint32_t)(edi+0x48u));
  // 0x4a7e7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7e7e: lea ecx, [edi + 0x98]
  ecx=(uint32_t)((uint32_t)(edi+0x98u));
  // 0x4a7e84: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4a7e86: call 0x4a6ba0
  esp-=4; W32(esp,0x4a7e8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7e8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a7e8e:;
  // 0x4a7e8e: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a7e91: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7e93: jne 0x4a7e31
  if ((fr!=0)) goto L_004a7e31;
L_004a7e95:;
  // 0x4a7e95: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a7e97: call 0x4a7470
  esp-=4; W32(esp,0x4a7e9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7e9c: jmp 0x4a7eb6
  goto L_004a7eb6;
L_004a7e9e:;
  // 0x4a7e9e: movzx edx, word ptr [esi + 0x2c]
  edx=(uint32_t)(R16((uint32_t)(esi+0x2cu)));
  // 0x4a7ea2: imul edx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4a7ea6: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a7ea9: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x4a7eac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7eae: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x4a7eb1: call 0x4a6d60
  esp-=4; W32(esp,0x4a7eb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a7eb6:;
  // 0x4a7eb6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7eb8: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a7ebb: call 0x4a6fc0
  esp-=4; W32(esp,0x4a7ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7ec0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a7ec2: call 0x4a7470
  esp-=4; W32(esp,0x4a7ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7ec7: mov dl, byte ptr [esi + 0x30]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x30u)))&0xffu);
  // 0x4a7eca: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a7ecc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a7ece: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a7ed1: mov byte ptr [esi + 0x30], dl
  W8((uint32_t)(esi+0x30u),(edx&0xffu));
  // 0x4a7ed4: mov dword ptr [esi + 0x1c], 0
  W32((uint32_t)(esi+0x1cu),0x0u);
  // 0x4a7edb: je 0x4a7f07
  if ((fa==fb)) goto L_004a7f07;
  // 0x4a7edd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7ede: je 0x4a7ef7
  if (zf) goto L_004a7ef7;
  // 0x4a7ee0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7ee1: je 0x4a7ee7
  if (zf) goto L_004a7ee7;
  // 0x4a7ee3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a7ee5: jmp 0x4a7f0c
  goto L_004a7f0c;
L_004a7ee7:;
  // 0x4a7ee7: mov ecx, dword ptr [0x712c198]
  ecx=(uint32_t)(R32((uint32_t)(0x712c198u)));
  // 0x4a7eed: mov cx, word ptr [ecx*2 + 0x691608]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x691608u)))&0xffffu);
  // 0x4a7ef5: jmp 0x4a7f0c
  goto L_004a7f0c;
L_004a7ef7:;
  // 0x4a7ef7: mov edx, dword ptr [0x712c194]
  edx=(uint32_t)(R32((uint32_t)(0x712c194u)));
  // 0x4a7efd: mov cx, word ptr [edx*2 + 0x691608]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx*2u+0x691608u)))&0xffffu);
  // 0x4a7f05: jmp 0x4a7f0c
  goto L_004a7f0c;
L_004a7f07:;
  // 0x4a7f07: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
L_004a7f0c:;
  // 0x4a7f0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a7f0e: mov ax, word ptr [esi + 0x26]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x26u)))&0xffffu);
  // 0x4a7f12: add ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a7f15: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x4a7f1a: imul eax, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4a7f1f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7f21: mov word ptr [esi + 0x2a], ax
  W16((uint32_t)(esi+0x2au),(eax&0xffffu));
  // 0x4a7f25: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4a7f28: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x4a7f2b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a7f30: jne 0x4a7b81
  if ((fr!=0)) goto L_004a7b81;
  // 0x4a7f36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a7f37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a7f38: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a7f39: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4a7f3b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a7f3c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7f3f: jmp 0x4a7240
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7240(c); return;
L_004a7f44:;
  // 0x4a7f44: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4a7f47: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x4a7f4b: movzx edx, word ptr [ecx + 6]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x4a7f4f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7f52: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a7f54: imul edx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4a7f58: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x4a7f5b: fmul dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); y1=y1*v; }
  // 0x4a7f61: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7f63: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x4a7f66: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a7f6a: call 0x4a6d60
  esp-=4; W32(esp,0x4a7f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7f6f: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a7f72: movzx edx, word ptr [ecx + 6]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x4a7f76: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a7f79: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a7f7b: imul edx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4a7f7f: lea ecx, [edx + eax]
  ecx=(uint32_t)((uint32_t)(edx+eax));
  // 0x4a7f82: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7f84: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a7f87: call 0x4a6fc0
  esp-=4; W32(esp,0x4a7f8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7f8c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a7f8e: call 0x4a7470
  esp-=4; W32(esp,0x4a7f93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7f93: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4a7f97: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a7f9d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a7f9f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a7fa2: jnp 0x4a800e
  if (!pf) goto L_004a800e;
  // 0x4a7fa4: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a7fa6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7fa8: je 0x4a800e
  if ((fr==0)) goto L_004a800e;
  // 0x4a7faa: mov ebp, 0xbcc7a0
  ebp=(uint32_t)(0xbcc7a0u);
  // 0x4a7faf: nop 
L_004a7fb0:;
  // 0x4a7fb0: mov eax, dword ptr [edi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xccu)));
  // 0x4a7fb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a7fb8: jne 0x4a8004
  if ((fr!=0)) goto L_004a8004;
  // 0x4a7fba: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a7fc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7fc1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4a7fc5: lea ebx, [edi + 0xb8]
  ebx=(uint32_t)((uint32_t)(edi+0xb8u));
  // 0x4a7fcb: lea ecx, [edi + 0xa8]
  ecx=(uint32_t)((uint32_t)(edi+0xa8u));
  // 0x4a7fd1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a7fd4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a7fd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a7fd6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a7fd7: call 0x6794e0
  esp-=4; W32(esp,0x4a7fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7fdc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a7fdf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a7fe0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a7fe1: call 0x62cb38
  esp-=4; W32(esp,0x4a7fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a7fe6: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a7fe9: jne 0x4a8004
  if ((fa!=fb)) goto L_004a8004;
  // 0x4a7feb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a7fef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a7ff0: lea eax, [edi + 0x48]
  eax=(uint32_t)((uint32_t)(edi+0x48u));
  // 0x4a7ff3: lea ecx, [edi + 0x98]
  ecx=(uint32_t)((uint32_t)(edi+0x98u));
  // 0x4a7ff9: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x4a7ffc: call 0x4a6ba0
  esp-=4; W32(esp,0x4a8001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8001: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8004:;
  // 0x4a8004: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a8007: add ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4a800a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a800c: jne 0x4a7fb0
  if ((fr!=0)) goto L_004a7fb0;
L_004a800e:;
  // 0x4a800e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a8010: call 0x4a7470
  esp-=4; W32(esp,0x4a8015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8015: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4a8018: movzx ecx, word ptr [eax + 6]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4a801c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a8020: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a8023: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a8025: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a8027: imul ecx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4a802b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a802d: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x4a8030: call 0x4a6d60
  esp-=4; W32(esp,0x4a8035u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8035: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a8038: movzx ecx, word ptr [eax + 6]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4a803c: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a803f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a8041: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a8043: imul ecx, dword ptr [esi + 0x14]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x14u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4a8047: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a8049: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a804c: call 0x4a6fc0
  esp-=4; W32(esp,0x4a8051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8051: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a8053: call 0x4a7470
  esp-=4; W32(esp,0x4a8058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8058: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4a805c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a8062: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a8064: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a8067: jnp 0x4a80ca
  if (!pf) goto L_004a80ca;
  // 0x4a8069: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a806b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a806d: je 0x4a80ca
  if ((fr==0)) goto L_004a80ca;
  // 0x4a806f: nop 
L_004a8070:;
  // 0x4a8070: mov eax, dword ptr [edi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xccu)));
  // 0x4a8076: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8078: jne 0x4a80c3
  if ((fr!=0)) goto L_004a80c3;
  // 0x4a807a: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4a8080: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8081: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4a8085: lea eax, [edi + 0xb8]
  eax=(uint32_t)((uint32_t)(edi+0xb8u));
  // 0x4a808b: lea ebx, [edi + 0xa8]
  ebx=(uint32_t)((uint32_t)(edi+0xa8u));
  // 0x4a8091: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a8094: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8095: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a8096: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a8097: call 0x6794e0
  esp-=4; W32(esp,0x4a809cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a809c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a809f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a80a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a80a1: call 0x62cb38
  esp-=4; W32(esp,0x4a80a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cb38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a80a6: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a80a9: jne 0x4a80c3
  if ((fa!=fb)) goto L_004a80c3;
  // 0x4a80ab: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a80af: lea ecx, [edi + 0x98]
  ecx=(uint32_t)((uint32_t)(edi+0x98u));
  // 0x4a80b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a80b6: lea eax, [edi + 0x48]
  eax=(uint32_t)((uint32_t)(edi+0x48u));
  // 0x4a80b9: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4a80bb: call 0x4a6ba0
  esp-=4; W32(esp,0x4a80c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a80c0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a80c3:;
  // 0x4a80c3: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a80c6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a80c8: jne 0x4a8070
  if ((fr!=0)) goto L_004a8070;
L_004a80ca:;
  // 0x4a80ca: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a80cc: call 0x4a7470
  esp-=4; W32(esp,0x4a80d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a80d1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a80d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a80d5: je 0x4a812e
  if ((fr==0)) goto L_004a812e;
  // 0x4a80d7: mov ecx, 0xbcc7a0
  ecx=(uint32_t)(0xbcc7a0u);
  // 0x4a80dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a80e0:;
  // 0x4a80e0: mov edx, dword ptr [eax + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xccu)));
  // 0x4a80e6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a80e8: jne 0x4a8124
  if ((fr!=0)) goto L_004a8124;
  // 0x4a80ea: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4a80ec: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a80ee: lea edx, [eax + 0xb8]
  edx=(uint32_t)((uint32_t)(eax+0xb8u));
  // 0x4a80f4: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4a80f6: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a80f9: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4a80fc: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4a80ff: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4a8102: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a8105: mov dword ptr [edx + 0xc], edi
  W32((uint32_t)(edx+0xcu),edi);
  // 0x4a8108: lea edx, [ecx + 0x10]
  edx=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4a810b: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a810d: lea edi, [eax + 0x48]
  edi=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x4a8110: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x4a8112: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a8115: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x4a8118: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4a811b: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4a811e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4a8121: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
L_004a8124:;
  // 0x4a8124: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a8127: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a812a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a812c: jne 0x4a80e0
  if ((fr!=0)) goto L_004a80e0;
L_004a812e:;
  // 0x4a812e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a8130: call 0x4a7470
  esp-=4; W32(esp,0x4a8135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8135: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a8139: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a813a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a813f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8140: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a8142: call 0x4a76c0
  esp-=4; W32(esp,0x4a8147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a76c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8147: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a814a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a814b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a814c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a814d: mov byte ptr [esi + 0x30], 5
  W8((uint32_t)(esi+0x30u),0x5u);
  // 0x4a8151: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8152: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a8156:;
  // 0x4a8156: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a8159: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a815b: call 0x4a6d60
  esp-=4; W32(esp,0x4a8160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8160: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a8162: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a8164: call 0x4a6fc0
  esp-=4; W32(esp,0x4a8169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8169: inc word ptr [esi + 0x2e]
  { uint32_t r=(R16((uint32_t)(esi+0x2eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x2eu),r); }
  // 0x4a816d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4a8170: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a8172: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x4a8175: mov byte ptr [esi + 0x30], 1
  W8((uint32_t)(esi+0x30u),0x1u);
  // 0x4a8179: call 0x4a7470
  esp-=4; W32(esp,0x4a817eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a817e: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8180: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4a8185: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4a8187: jne 0x4a8192
  if ((fa!=fb)) goto L_004a8192;
  // 0x4a8189: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4a818b: call 0x4a7240
  esp-=4; W32(esp,0x4a8190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a7240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8190: jmp 0x4a819c
  goto L_004a819c;
L_004a8192:;
  // 0x4a8192: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a8193: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8194: call 0x4a76c0
  esp-=4; W32(esp,0x4a8199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a76c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8199: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a819c:;
  // 0x4a819c: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4a819f: movzx eax, word ptr [ecx + 8]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x4a81a3: movzx ecx, word ptr [ecx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x4a81a7: call 0x4a66f0
  esp-=4; W32(esp,0x4a81acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a66f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a81ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a81ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a81ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004a81af:;
  // 0x4a81af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a81b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a81b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a81e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a81e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a81f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a81f0: call 0x4a8890
  esp-=4; W32(esp,0x4a81f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a81f5: jmp 0x4ee8c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ee8c0(c); return;
}

void F_004a8290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8290: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8295: call 0x662f9b
  esp-=4; W32(esp,0x4a829au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a829a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a829d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a82b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a82b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a82b1: call 0x4a8600
  esp-=4; W32(esp,0x4a82b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a82b6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a82b8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a82bc: cmp eax, 0x16a
  { uint32_t a=eax, b=0x16au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a82c1: jne 0x4a82ee
  if ((fa!=fb)) goto L_004a82ee;
  // 0x4a82c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a82c4: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a82c7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4a82c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a82ca: call 0x60f440
  esp-=4; W32(esp,0x4a82cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a82cf: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a82d3: mov edx, dword ptr [ecx*4 + 0x6b79b8]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b79b8u)));
  // 0x4a82da: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a82dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a82de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a82df: call 0x60ea80
  esp-=4; W32(esp,0x4a82e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a82e4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a82e7: mov eax, 0x31
  eax=(uint32_t)(0x31u);
  // 0x4a82ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a82ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a82ee:;
  // 0x4a82ee: mov ecx, dword ptr [0xba8204]
  ecx=(uint32_t)(R32((uint32_t)(0xba8204u)));
  // 0x4a82f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a82f6: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x4a82fb: jne 0x4a8301
  if ((fr!=0)) goto L_004a8301;
  // 0x4a82fd: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004a8301:;
  // 0x4a8301: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a8305: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8307: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8308: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8309: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a830d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a830e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a830f: call 0x4ee620
  esp-=4; W32(esp,0x4a8314u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ee620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8314: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8317: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8318: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8320: call 0x4a8600
  esp-=4; W32(esp,0x4a8325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8325: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a8329: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a832b: jl 0x4a837e
  if ((((fr>>31)&1u))) goto L_004a837e;
  // 0x4a832d: cmp ecx, 0x7f
  { uint32_t a=ecx, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8330: jg 0x4a837e
  if (((int32_t)fa>(int32_t)fb)) goto L_004a837e;
  // 0x4a8332: mov edx, dword ptr [0xba8204]
  edx=(uint32_t)(R32((uint32_t)(0xba8204u)));
  // 0x4a8338: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a833a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a833b: mov esi, 0x40
  esi=(uint32_t)(0x40u);
  // 0x4a8340: jne 0x4a8346
  if ((fr!=0)) goto L_004a8346;
  // 0x4a8342: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004a8346:;
  // 0x4a8346: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a834a: cmp edx, 0x16a
  { uint32_t a=edx, b=0x16au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8350: jne 0x4a8368
  if ((fa!=fb)) goto L_004a8368;
  // 0x4a8352: mov ecx, dword ptr [ecx*4 + 0x6b79b8]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b79b8u)));
  // 0x4a8359: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a835c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a835d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a835e: call 0x60ea80
  esp-=4; W32(esp,0x4a8363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8363: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8366: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8367: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8368:;
  // 0x4a8368: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a836c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a836d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a8371: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8372: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8373: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8374: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8375: call 0x4edb00
  esp-=4; W32(esp,0x4a837au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004edb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a837a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a837d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004a837e:;
  // 0x4a837e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8380: call 0x4a8600
  esp-=4; W32(esp,0x4a8385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8385: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8389: cmp ecx, 0x16a
  { uint32_t a=ecx, b=0x16au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a838f: jne 0x4a839e
  if ((fa!=fb)) goto L_004a839e;
  // 0x4a8391: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a8394: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8395: call 0x60e440
  esp-=4; W32(esp,0x4a839au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a839a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a839d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a839e:;
  // 0x4a839e: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4a83a2: jmp 0x4ede00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ede00(c); return;
}

void F_004a83d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a83d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a83d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a83d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a83d3: call 0x4a8600
  esp-=4; W32(esp,0x4a83d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a83d8: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a83dc: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a83de: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a83e0: jne 0x4a83e7
  if ((fr!=0)) goto L_004a83e7;
  // 0x4a83e2: mov ebp, 0x7f
  ebp=(uint32_t)(0x7fu);
L_004a83e7:;
  // 0x4a83e7: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a83eb: cmp ebx, 0xc350
  { uint32_t a=ebx, b=0xc350u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a83f1: jl 0x4a8487
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8487;
  // 0x4a83f7: cmp ebx, 0xc417
  { uint32_t a=ebx, b=0xc417u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a83fd: jg 0x4a8487
  if (((int32_t)fa>(int32_t)fb)) goto L_004a8487;
  // 0x4a8403: lea eax, [ebx - 0xc350]
  eax=(uint32_t)((uint32_t)(ebx+0xffff3cb0u));
  // 0x4a8409: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a840c: jge 0x4a8436
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a8436;
  // 0x4a840e: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a8411: lea ecx, [ebx - 0xc1e5]
  ecx=(uint32_t)((uint32_t)(ebx+0xffff3e1bu));
  // 0x4a8417: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8418: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4a841a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a841b: call 0x60f440
  esp-=4; W32(esp,0x4a8420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8420: mov eax, dword ptr [ebp*4 + 0x6b79b8]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x6b79b8u)));
  // 0x4a8427: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a842a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a842b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a842c: call 0x60ea80
  esp-=4; W32(esp,0x4a8431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ea80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8431: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8434: jmp 0x4a8471
  goto L_004a8471;
L_004a8436:;
  // 0x4a8436: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a8438: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8439: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a843b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a843c: call 0x610110
  esp-=4; W32(esp,0x4a8441u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8441: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a8443: lea eax, [ebx - 0xc246]
  eax=(uint32_t)((uint32_t)(ebx+0xffff3dbau));
  // 0x4a8449: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a844a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4a844c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a844d: call 0x60fe40
  esp-=4; W32(esp,0x4a8452u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fe40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8452: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8455: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004a8457:;
  // 0x4a8457: mov edx, dword ptr [0x6b7bb4]
  edx=(uint32_t)(R32((uint32_t)(0x6b7bb4u)));
  // 0x4a845d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a845f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8460: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8461: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8462: call 0x610b80
  esp-=4; W32(esp,0x4a8467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8467: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a846a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a846b: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a846e: jb 0x4a8457
  if ((fa<fb)) goto L_004a8457;
  // 0x4a8470: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004a8471:;
  // 0x4a8471: mov dword ptr [0xba81f0], ebx
  W32((uint32_t)(0xba81f0u),ebx);
  // 0x4a8477: mov dword ptr [0xba81f8], ebp
  W32((uint32_t)(0xba81f8u),ebp);
  // 0x4a847d: mov dword ptr [0xba81f4], 1
  W32((uint32_t)(0xba81f4u),0x1u);
L_004a8487:;
  // 0x4a8487: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a8488: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a8489: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a848a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8490: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8491: call 0x4a8600
  esp-=4; W32(esp,0x4a8496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8496: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a8498: cmp dword ptr [0xba81f4], 1
  { uint32_t a=R32((uint32_t)(0xba81f4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a849f: jne 0x4a84eb
  if ((fa!=fb)) goto L_004a84eb;
  // 0x4a84a1: mov eax, dword ptr [0xba81f0]
  eax=(uint32_t)(R32((uint32_t)(0xba81f0u)));
  // 0x4a84a6: add eax, 0xffff3cb0
  { uint32_t a=eax, b=0xffff3cb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a84ab: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a84ae: jge 0x4a84be
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a84be;
  // 0x4a84b0: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a84b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a84b4: call 0x60e440
  esp-=4; W32(esp,0x4a84b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a84b9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a84bc: jmp 0x4a84d7
  goto L_004a84d7;
L_004a84be:;
  // 0x4a84be: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a84c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a84c1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a84c2: call 0x60ffc0
  esp-=4; W32(esp,0x4a84c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a84c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a84ca: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4a84cd: mov ecx, 6
  ecx=(uint32_t)(0x6u);
  // 0x4a84d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a84d4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4a84d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004a84d7:;
  // 0x4a84d7: mov dword ptr [0xba81f4], 0
  W32((uint32_t)(0xba81f4u),0x0u);
  // 0x4a84e1: mov dword ptr [0xba81f0], 0xffffffff
  W32((uint32_t)(0xba81f0u),0xffffffffu);
L_004a84eb:;
  // 0x4a84eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a84ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a84f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a84f0: call 0x4a8600
  esp-=4; W32(esp,0x4a84f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a84f5: mov ecx, dword ptr [0xba81f0]
  ecx=(uint32_t)(R32((uint32_t)(0xba81f0u)));
  // 0x4a84fb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a84fd: jl 0x4a8549
  if ((((fr>>31)&1u))) goto L_004a8549;
  // 0x4a84ff: add ecx, 0xffff3cb0
  { uint32_t a=ecx, b=0xffff3cb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a8505: cmp ecx, 0x64
  { uint32_t a=ecx, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8508: jae 0x4a852d
  if ((fa>=fb)) goto L_004a852d;
  // 0x4a850a: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a850e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8510: jne 0x4a8549
  if ((fr!=0)) goto L_004a8549;
  // 0x4a8512: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a8516: mov edx, dword ptr [ecx*4 + 0x6b79b8]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b79b8u)));
  // 0x4a851d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a8520: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4a8524: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4a8528: jmp 0x60ea80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ea80(c); return;
L_004a852d:;
  // 0x4a852d: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a8531: mov edx, dword ptr [ecx*4 + 0x6b79b8]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b79b8u)));
  // 0x4a8538: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a853c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a853d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a853f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8540: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8541: call 0x610b80
  esp-=4; W32(esp,0x4a8546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8546: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8549:;
  // 0x4a8549: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8550: mov eax, dword ptr [0xba8204]
  eax=(uint32_t)(R32((uint32_t)(0xba8204u)));
  // 0x4a8555: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8557: mov eax, 0x40
  eax=(uint32_t)(0x40u);
  // 0x4a855c: jne 0x4a8562
  if ((fr!=0)) goto L_004a8562;
  // 0x4a855e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_004a8562:;
  // 0x4a8562: movsx ecx, word ptr [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x10u)));
  // 0x4a8567: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4a856b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4a856f: jmp 0x4eea90
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004eea90(c); return;
}

void F_004a85a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a85a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a85a4: mov dword ptr [0xba8204], eax
  W32((uint32_t)(0xba8204u),eax);
  // 0x4a85a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a85b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a85b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a85c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a85c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a85c2: mov dword ptr [0xba81f0], 0xffffffff
  W32((uint32_t)(0xba81f0u),0xffffffffu);
  // 0x4a85cc: mov dword ptr [0xba81f4], eax
  W32((uint32_t)(0xba81f4u),eax);
  // 0x4a85d1: mov dword ptr [0xba8200], eax
  W32((uint32_t)(0xba8200u),eax);
  // 0x4a85d6: mov dword ptr [0xba81fc], eax
  W32((uint32_t)(0xba81fcu),eax);
  // 0x4a85db: mov dword ptr [0xba8204], eax
  W32((uint32_t)(0xba8204u),eax);
  // 0x4a85e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8600: mov eax, 0xba820c
  eax=(uint32_t)(0xba820cu);
  // 0x4a8605: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8620: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a8624: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8628: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8629: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a862a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a862e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a862f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8631: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a8632: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8633: call 0x610de0
  esp-=4; W32(esp,0x4a8638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00610de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8638: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a863a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a863d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a863f: je 0x4a868e
  if ((fr==0)) goto L_004a868e;
  // 0x4a8641: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8642: push 0x6916d8
  { uint32_t v=0x6916d8u; esp-=4; W32(esp,v); }
  // 0x4a8647: call 0x41b6a0
  esp-=4; W32(esp,0x4a864cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a864c: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4a864f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8652: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8655: ja 0x4a8680
  if ((fa>fb)) goto L_004a8680;
  // 0x4a8657: jmp dword ptr [eax*4 + 0x4a8694]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a8694u)); switch (t) { case 0x4a865eu: goto L_004a865e; case 0x4a8665u: goto L_004a8665; case 0x4a866cu: goto L_004a866c; case 0x4a8673u: goto L_004a8673; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004a865e:;
  // 0x4a865e: push 0x6916c8
  { uint32_t v=0x6916c8u; esp-=4; W32(esp,v); }
  // 0x4a8663: jmp 0x4a8678
  goto L_004a8678;
L_004a8665:;
  // 0x4a8665: push 0x6916b4
  { uint32_t v=0x6916b4u; esp-=4; W32(esp,v); }
  // 0x4a866a: jmp 0x4a8678
  goto L_004a8678;
L_004a866c:;
  // 0x4a866c: push 0x6916a4
  { uint32_t v=0x6916a4u; esp-=4; W32(esp,v); }
  // 0x4a8671: jmp 0x4a8678
  goto L_004a8678;
L_004a8673:;
  // 0x4a8673: push 0x691690
  { uint32_t v=0x691690u; esp-=4; W32(esp,v); }
L_004a8678:;
  // 0x4a8678: call 0x41b6a0
  esp-=4; W32(esp,0x4a867du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a867d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8680:;
  // 0x4a8680: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a8681: push 0x691664
  { uint32_t v=0x691664u; esp-=4; W32(esp,v); }
  // 0x4a8686: call 0x41b6a0
  esp-=4; W32(esp,0x4a868bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a868b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a868e:;
  // 0x4a868e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a868f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a86b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a86b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a86b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a86b5: call 0x611170
  esp-=4; W32(esp,0x4a86bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a86ba: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a86bd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a86c0: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a86c2: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a86c4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a86c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a86d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a86d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a86e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a86e0: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a86e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a86e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a86e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a86e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a86ea: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a86ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a86ef: mov dword ptr [esp + 0x14], 0x94
  W32((uint32_t)(esp+0x14u),0x94u);
  // 0x4a86f7: call dword ptr [0x68a06c]
  esp-=4; W32(esp,0x4a86fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetVersionExA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a86fd: cmp dword ptr [esp + 0x14], 5
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8702: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a8707: jb 0x4a870f
  if ((fa<fb)) goto L_004a870f;
  // 0x4a8709: mov byte ptr [0xba8208], bl
  W8((uint32_t)(0xba8208u),(ebx&0xffu));
L_004a870f:;
  // 0x4a870f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8711: call 0x6135c0
  esp-=4; W32(esp,0x4a8716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006135c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8716: call 0x4ed760
  esp-=4; W32(esp,0x4a871bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a871b: push 0x691790
  { uint32_t v=0x691790u; esp-=4; W32(esp,v); }
  // 0x4a8720: call 0x41b6a0
  esp-=4; W32(esp,0x4a8725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8725: mov al, byte ptr [0xba8208]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8208u)))&0xffu);
  // 0x4a872a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a872d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a872f: je 0x4a873b
  if ((fr==0)) goto L_004a873b;
  // 0x4a8731: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8733: call 0x6122f0
  esp-=4; W32(esp,0x4a8738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006122f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8738: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a873b:;
  // 0x4a873b: mov eax, dword ptr [0xba8234]
  eax=(uint32_t)(R32((uint32_t)(0xba8234u)));
  // 0x4a8740: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8742: jne 0x4a8763
  if ((fr!=0)) goto L_004a8763;
  // 0x4a8744: mov dword ptr [0xba8234], ebx
  W32((uint32_t)(0xba8234u),ebx);
  // 0x4a874a: call 0x613390
  esp-=4; W32(esp,0x4a874fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a874f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8751: push 0x4a86d0
  { uint32_t v=0x4a86d0u; esp-=4; W32(esp,v); }
  // 0x4a8756: call 0x6122e0
  esp-=4; W32(esp,0x4a875bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006122e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a875b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a875e: call 0x60f780
  esp-=4; W32(esp,0x4a8763u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004a8763:;
  // 0x4a8763: call 0x4eeef0
  esp-=4; W32(esp,0x4a8768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004eeef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8768: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a876a: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a876f: call 0x4a8290
  esp-=4; W32(esp,0x4a8774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8774: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a8776: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a877b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a877d: call 0x4a8290
  esp-=4; W32(esp,0x4a8782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8782: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a8784: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a8789: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a878b: call 0x4a8290
  esp-=4; W32(esp,0x4a8790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8790: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a8792: push 0x2bab98
  { uint32_t v=0x2bab98u; esp-=4; W32(esp,v); }
  // 0x4a8797: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a8799: call 0x4a8290
  esp-=4; W32(esp,0x4a879eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a879e: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a87a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a87a4: push 0x691774
  { uint32_t v=0x691774u; esp-=4; W32(esp,v); }
  // 0x4a87a9: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4a87ab: call 0x41b6a0
  esp-=4; W32(esp,0x4a87b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a87b0: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a87b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a87b6: push 0x691758
  { uint32_t v=0x691758u; esp-=4; W32(esp,v); }
  // 0x4a87bb: call 0x41b6a0
  esp-=4; W32(esp,0x4a87c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a87c0: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a87c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a87c6: push 0x69173c
  { uint32_t v=0x69173cu; esp-=4; W32(esp,v); }
  // 0x4a87cb: call 0x41b6a0
  esp-=4; W32(esp,0x4a87d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a87d0: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a87d3: push 0x2bab98
  { uint32_t v=0x2bab98u; esp-=4; W32(esp,v); }
  // 0x4a87d8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a87d9: push 0x691720
  { uint32_t v=0x691720u; esp-=4; W32(esp,v); }
  // 0x4a87de: call 0x41b6a0
  esp-=4; W32(esp,0x4a87e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a87e3: push 0x2bab98
  { uint32_t v=0x2bab98u; esp-=4; W32(esp,v); }
  // 0x4a87e8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a87e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a87eb: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4a87ed: call 0x60f860
  esp-=4; W32(esp,0x4a87f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a87f2: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a87f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a87f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a87fa: mov dword ptr [0xba820c], eax
  W32((uint32_t)(0xba820cu),eax);
  // 0x4a87ff: call 0x60de40
  esp-=4; W32(esp,0x4a8804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060de40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8804: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a8809: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a880a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a880c: mov dword ptr [0xba8210], eax
  W32((uint32_t)(0xba8210u),eax);
  // 0x4a8811: call 0x60de40
  esp-=4; W32(esp,0x4a8816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060de40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8816: push 0x731e4
  { uint32_t v=0x731e4u; esp-=4; W32(esp,v); }
  // 0x4a881b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a881c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a881e: mov dword ptr [0xba8214], eax
  W32((uint32_t)(0xba8214u),eax);
  // 0x4a8823: call 0x60de40
  esp-=4; W32(esp,0x4a8828u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060de40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8828: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a882b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a882d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a882e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a882f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a8830: mov dword ptr [0xba8218], eax
  W32((uint32_t)(0xba8218u),eax);
  // 0x4a8835: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a8836: jne 0x4a8847
  if ((fr!=0)) goto L_004a8847;
  // 0x4a8838: push 0x691704
  { uint32_t v=0x691704u; esp-=4; W32(esp,v); }
  // 0x4a883d: call 0x41b6a0
  esp-=4; W32(esp,0x4a8842u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8842: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8845:;
  // 0x4a8845: jmp 0x4a8845
  goto L_004a8845;
L_004a8847:;
  // 0x4a8847: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a884d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
