#include "x86rt.h"
#include "x86_funcs.h"

void F_00471ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471ea0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471ea1: cmp byte ptr [0x89e8a4], 1
  { uint32_t a=R8((uint32_t)(0x89e8a4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471ea8: jne 0x471ecb
  if ((fa!=fb)) goto L_00471ecb;
  // 0x471eaa: mov eax, dword ptr [0x89e894]
  eax=(uint32_t)(R32((uint32_t)(0x89e894u)));
  // 0x471eaf: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x471eb5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x471eb7: fchs 
  y1=-y1;
  // 0x471eb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471eba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471ebb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x471ebe: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x471ec2: call 0x60baf0
  esp-=4; W32(esp,0x471ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471ec7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471eca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00471ecb:;
  // 0x471ecb: mov al, byte ptr [0x89e880]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e880u)))&0xffu);
  // 0x471ed0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x471ed6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471ed8: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x471ee0: je 0x471eea
  if ((fr==0)) goto L_00471eea;
  // 0x471ee2: fstp st(0)
  y1=y1; (void)0;
  // 0x471ee4: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
L_00471eea:;
  // 0x471eea: mov al, byte ptr [0x89e881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e881u)))&0xffu);
  // 0x471eef: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471ef1: je 0x471efb
  if ((fr==0)) goto L_00471efb;
  // 0x471ef3: fstp st(0)
  y1=y1; (void)0;
  // 0x471ef5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00471efb:;
  // 0x471efb: mov al, byte ptr [0x89e883]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e883u)))&0xffu);
  // 0x471f00: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471f02: je 0x471f0c
  if ((fr==0)) goto L_00471f0c;
  // 0x471f04: mov dword ptr [esp], 0xbf800000
  W32((uint32_t)(esp),0xbf800000u);
L_00471f0c:;
  // 0x471f0c: mov al, byte ptr [0x89e882]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e882u)))&0xffu);
  // 0x471f11: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x471f13: je 0x471f1d
  if ((fr==0)) goto L_00471f1d;
  // 0x471f15: mov dword ptr [esp], 0x3f800000
  W32((uint32_t)(esp),0x3f800000u);
L_00471f1d:;
  // 0x471f1d: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x471f21: fchs 
  y1=-y1;
  // 0x471f23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471f24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x471f25: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x471f28: call 0x60baf0
  esp-=4; W32(esp,0x471f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x471f2d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471f30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00471f40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471f40: push 0x280
  { uint32_t v=0x280u; esp-=4; W32(esp,v); }
  // 0x471f45: push 0x89e880
  { uint32_t v=0x89e880u; esp-=4; W32(esp,v); }
  // 0x471f4a: call 0x60bb20
  esp-=4; W32(esp,0x471f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x471f4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x471f52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471f60: mov eax, 0x89e880
  eax=(uint32_t)(0x89e880u);
  // 0x471f65: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00471f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x471f70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x471f74: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x471f77: ja 0x47201a
  if ((fa>fb)) goto L_0047201a;
  // 0x471f7d: jmp dword ptr [eax*4 + 0x472020]
  { uint32_t t=R32((uint32_t)(eax*4u+0x472020u)); switch (t) { case 0x471f84u: goto L_00471f84; case 0x471f93u: goto L_00471f93; case 0x471fa2u: goto L_00471fa2; case 0x471fb1u: goto L_00471fb1; case 0x471fc0u: goto L_00471fc0; case 0x471fcfu: goto L_00471fcf; case 0x471fdeu: goto L_00471fde; case 0x471fedu: goto L_00471fed; case 0x471ffcu: goto L_00471ffc; case 0x47200bu: goto L_0047200b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00471f84:;
  // 0x471f84: movsx eax, byte ptr [0x89e88b]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88bu)));
  // 0x471f8b: mov byte ptr [0x89e88b], 0
  W8((uint32_t)(0x89e88bu),0x0u);
  // 0x471f92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471f93:;
  // 0x471f93: movsx eax, byte ptr [0x89e88c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88cu)));
  // 0x471f9a: mov byte ptr [0x89e88c], 0
  W8((uint32_t)(0x89e88cu),0x0u);
  // 0x471fa1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fa2:;
  // 0x471fa2: movsx eax, byte ptr [0x89e88d]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88du)));
  // 0x471fa9: mov byte ptr [0x89e88d], 0
  W8((uint32_t)(0x89e88du),0x0u);
  // 0x471fb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fb1:;
  // 0x471fb1: movsx eax, byte ptr [0x89e88e]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88eu)));
  // 0x471fb8: mov byte ptr [0x89e88e], 0
  W8((uint32_t)(0x89e88eu),0x0u);
  // 0x471fbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fc0:;
  // 0x471fc0: movsx eax, byte ptr [0x89e88f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88fu)));
  // 0x471fc7: mov byte ptr [0x89e88f], 0
  W8((uint32_t)(0x89e88fu),0x0u);
  // 0x471fce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fcf:;
  // 0x471fcf: movsx eax, byte ptr [0x89e893]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e893u)));
  // 0x471fd6: mov byte ptr [0x89e893], 0
  W8((uint32_t)(0x89e893u),0x0u);
  // 0x471fdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fde:;
  // 0x471fde: movsx eax, byte ptr [0x89e892]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e892u)));
  // 0x471fe5: mov byte ptr [0x89e892], 0
  W8((uint32_t)(0x89e892u),0x0u);
  // 0x471fec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471fed:;
  // 0x471fed: movsx eax, byte ptr [0x89e890]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e890u)));
  // 0x471ff4: mov byte ptr [0x89e890], 0
  W8((uint32_t)(0x89e890u),0x0u);
  // 0x471ffb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00471ffc:;
  // 0x471ffc: movsx eax, byte ptr [0x89e891]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e891u)));
  // 0x472003: mov byte ptr [0x89e891], 0
  W8((uint32_t)(0x89e891u),0x0u);
  // 0x47200a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047200b:;
  // 0x47200b: movsx eax, byte ptr [0x89e88a]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x89e88au)));
  // 0x472012: mov byte ptr [0x89e88a], 0
  W8((uint32_t)(0x89e88au),0x0u);
  // 0x472019: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047201a:;
  // 0x47201a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47201e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472050(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472050: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x472054: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x472057: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47205a: ja 0x472104
  if ((fa>fb)) goto L_00472104;
  // 0x472060: jmp dword ptr [eax*4 + 0x472108]
  { uint32_t t=R32((uint32_t)(eax*4u+0x472108u)); switch (t) { case 0x472067u: goto L_00472067; case 0x472097u: goto L_00472097; case 0x4720c3u: goto L_004720c3; case 0x4720deu: goto L_004720de; case 0x472104u: goto L_00472104; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00472067:;
  // 0x472067: fld dword ptr [0x89e874]
  y1=((double)rt_f32(R32((uint32_t)(0x89e874u))));
  // 0x47206d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472073: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472075: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472078: jne 0x472104
  if ((fr!=0)) goto L_00472104;
  // 0x47207e: fld dword ptr [0x89e878]
  y1=((double)rt_f32(R32((uint32_t)(0x89e878u))));
L_00472084:;
  // 0x472084: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47208a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47208c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47208f: jp 0x472104
  if (pf) goto L_00472104;
L_00472091:;
  // 0x472091: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x472096: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00472097:;
  // 0x472097: fld dword ptr [0x89eb00]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb00u))));
  // 0x47209d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4720a3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4720a5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4720a8: jp 0x472104
  if (pf) goto L_00472104;
  // 0x4720aa: fld dword ptr [0x89eb04]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb04u))));
  // 0x4720b0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4720b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4720b8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4720bb: jne 0x472104
  if ((fr!=0)) goto L_00472104;
  // 0x4720bd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4720c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004720c3:;
  // 0x4720c3: fld dword ptr [0x89eb00]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb00u))));
  // 0x4720c9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4720cf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4720d1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4720d4: jne 0x472104
  if ((fr!=0)) goto L_00472104;
  // 0x4720d6: fld dword ptr [0x89eb04]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb04u))));
  // 0x4720dc: jmp 0x472084
  goto L_00472084;
L_004720de:;
  // 0x4720de: fld dword ptr [0x89e874]
  y1=((double)rt_f32(R32((uint32_t)(0x89e874u))));
  // 0x4720e4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4720ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4720ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4720ef: jp 0x472104
  if (pf) goto L_00472104;
  // 0x4720f1: fld dword ptr [0x89e878]
  y1=((double)rt_f32(R32((uint32_t)(0x89e878u))));
  // 0x4720f7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4720fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4720ff: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472102: je 0x472091
  if ((fr==0)) goto L_00472091;
L_00472104:;
  // 0x472104: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x472106: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00472250(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472250: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x472251: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x472252: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x472253: mov edi, 0x89eac0
  edi=(uint32_t)(0x89eac0u);
  // 0x472258: jmp 0x472260
  goto L_00472260;
L_00472260:;
  // 0x472260: lea eax, [edi - 0x40]
  eax=(uint32_t)((uint32_t)(edi+0xffffffc0u));
  // 0x472263: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x472268: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47226a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47226c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47226e: cmp edi, 0x89e880
  { uint32_t a=edi, b=0x89e880u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x472274: jg 0x472260
  if (((int32_t)fa>(int32_t)fb)) goto L_00472260;
  // 0x472276: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x472278: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47227a: call 0x5fea70
  esp-=4; W32(esp,0x47227fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47227f: fstp dword ptr [0x89e894]
  W32((uint32_t)(0x89e894u), rt_u32f((float)y1)); (void)0;
  // 0x472285: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x472287: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472289: call 0x5fea70
  esp-=4; W32(esp,0x47228eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47228e: fstp dword ptr [0x89e898]
  W32((uint32_t)(0x89e898u), rt_u32f((float)y1)); (void)0;
  // 0x472294: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x472296: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472298: call 0x5fea70
  esp-=4; W32(esp,0x47229du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47229d: fstp dword ptr [0x89e89c]
  W32((uint32_t)(0x89e89cu), rt_u32f((float)y1)); (void)0;
  // 0x4722a3: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4722a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4722a7: call 0x5fea70
  esp-=4; W32(esp,0x4722acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4722ac: fstp dword ptr [0x89e8a0]
  W32((uint32_t)(0x89e8a0u), rt_u32f((float)y1)); (void)0;
  // 0x4722b2: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x4722b8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4722bb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4722c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4722c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4722c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4722c5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4722c8: jp 0x4722d4
  if (pf) goto L_004722d4;
  // 0x4722ca: mov dword ptr [0x89e894], 0x3f000000
  W32((uint32_t)(0x89e894u),0x3f000000u);
L_004722d4:;
  // 0x4722d4: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x4722da: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4722e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4722e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4722e5: jp 0x4722f1
  if (pf) goto L_004722f1;
  // 0x4722e7: mov dword ptr [0x89e898], 0x3f000000
  W32((uint32_t)(0x89e898u),0x3f000000u);
L_004722f1:;
  // 0x4722f1: fld dword ptr [0x89e89c]
  y1=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x4722f7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4722fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4722ff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472302: jp 0x47230e
  if (pf) goto L_0047230e;
  // 0x472304: mov dword ptr [0x89e89c], 0x3f000000
  W32((uint32_t)(0x89e89cu),0x3f000000u);
L_0047230e:;
  // 0x47230e: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x472314: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47231a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47231c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47231f: jp 0x47232b
  if (pf) goto L_0047232b;
  // 0x472321: mov dword ptr [0x89e8a0], 0x3f000000
  W32((uint32_t)(0x89e8a0u),0x3f000000u);
L_0047232b:;
  // 0x47232b: mov al, byte ptr [0x89e886]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e886u)))&0xffu);
  // 0x472330: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472332: jne 0x47234d
  if ((fr!=0)) goto L_0047234d;
  // 0x472334: mov dword ptr [0x89e870], 0
  W32((uint32_t)(0x89e870u),0x0u);
  // 0x47233e: mov dword ptr [0x89eb08], 0
  W32((uint32_t)(0x89eb08u),0x0u);
  // 0x472348: jmp 0x47244d
  goto L_0047244d;
L_0047234d:;
  // 0x47234d: fld dword ptr [0x89e89c]
  y1=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x472353: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x472359: fabs 
  y1=fabs(y1);
  // 0x47235b: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472361: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472363: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472366: jne 0x472374
  if ((fr!=0)) goto L_00472374;
  // 0x472368: mov dword ptr [0x89e870], 0
  W32((uint32_t)(0x89e870u),0x0u);
  // 0x472372: jmp 0x4723cd
  goto L_004723cd;
L_00472374:;
  // 0x472374: call 0x415960
  esp-=4; W32(esp,0x472379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472379: fadd dword ptr [0x89e870]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e870u))); y1=y1+v; }
  // 0x47237f: fst dword ptr [0x89e870]
  W32((uint32_t)(0x89e870u), rt_u32f((float)y1));
  // 0x472385: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47238b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47238d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472390: jne 0x47239e
  if ((fr!=0)) goto L_0047239e;
  // 0x472392: mov dword ptr [0x89e870], 0x3f000000
  W32((uint32_t)(0x89e870u),0x3f000000u);
  // 0x47239c: jmp 0x4723bb
  goto L_004723bb;
L_0047239e:;
  // 0x47239e: fld dword ptr [0x89e870]
  y1=((double)rt_f32(R32((uint32_t)(0x89e870u))));
  // 0x4723a4: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4723aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4723ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4723af: jp 0x4723bb
  if (pf) goto L_004723bb;
  // 0x4723b1: mov dword ptr [0x89e870], 0xbf000000
  W32((uint32_t)(0x89e870u),0xbf000000u);
L_004723bb:;
  // 0x4723bb: fld dword ptr [0x89e870]
  y1=((double)rt_f32(R32((uint32_t)(0x89e870u))));
  // 0x4723c1: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x4723c7: fstp dword ptr [0x89e89c]
  W32((uint32_t)(0x89e89cu), rt_u32f((float)y1)); (void)0;
L_004723cd:;
  // 0x4723cd: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x4723d3: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4723d9: fabs 
  y1=fabs(y1);
  // 0x4723db: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4723e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4723e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4723e6: jne 0x4723f4
  if ((fr!=0)) goto L_004723f4;
  // 0x4723e8: mov dword ptr [0x89eb08], 0
  W32((uint32_t)(0x89eb08u),0x0u);
  // 0x4723f2: jmp 0x47244d
  goto L_0047244d;
L_004723f4:;
  // 0x4723f4: call 0x415970
  esp-=4; W32(esp,0x4723f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4723f9: fadd dword ptr [0x89eb08]
  { double v=(double)rt_f32(R32((uint32_t)(0x89eb08u))); y1=y1+v; }
  // 0x4723ff: fst dword ptr [0x89eb08]
  W32((uint32_t)(0x89eb08u), rt_u32f((float)y1));
  // 0x472405: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47240b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47240d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472410: jne 0x47241e
  if ((fr!=0)) goto L_0047241e;
  // 0x472412: mov dword ptr [0x89eb08], 0x3f000000
  W32((uint32_t)(0x89eb08u),0x3f000000u);
  // 0x47241c: jmp 0x47243b
  goto L_0047243b;
L_0047241e:;
  // 0x47241e: fld dword ptr [0x89eb08]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb08u))));
  // 0x472424: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47242a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47242c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47242f: jp 0x47243b
  if (pf) goto L_0047243b;
  // 0x472431: mov dword ptr [0x89eb08], 0xbf000000
  W32((uint32_t)(0x89eb08u),0xbf000000u);
L_0047243b:;
  // 0x47243b: fld dword ptr [0x89eb08]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb08u))));
  // 0x472441: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); y1=y1+v; }
  // 0x472447: fstp dword ptr [0x89e8a0]
  W32((uint32_t)(0x89e8a0u), rt_u32f((float)y1)); (void)0;
L_0047244d:;
  // 0x47244d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47244e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x472450: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472452: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472454: call 0x5fe910
  esp-=4; W32(esp,0x472459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472459: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x47245b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47245d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47245f: mov byte ptr [0x89e880], al
  W8((uint32_t)(0x89e880u),(eax&0xffu));
  // 0x472464: call 0x5fe910
  esp-=4; W32(esp,0x472469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472469: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x47246b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47246d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47246f: mov byte ptr [0x89e881], al
  W8((uint32_t)(0x89e881u),(eax&0xffu));
  // 0x472474: call 0x5fe910
  esp-=4; W32(esp,0x472479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472479: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x47247b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47247d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47247f: mov byte ptr [0x89e882], al
  W8((uint32_t)(0x89e882u),(eax&0xffu));
  // 0x472484: call 0x5fe910
  esp-=4; W32(esp,0x472489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472489: mov cl, byte ptr [0x89e880]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e880u)))&0xffu);
  // 0x47248f: mov bl, byte ptr [0x89e882]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e882u)))&0xffu);
  // 0x472495: mov dl, byte ptr [0x89e881]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e881u)))&0xffu);
  // 0x47249b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47249e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724a0: mov byte ptr [0x89e883], al
  W8((uint32_t)(0x89e883u),(eax&0xffu));
  // 0x4724a5: jne 0x4724b3
  if ((fr!=0)) goto L_004724b3;
  // 0x4724a7: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724a9: jne 0x4724b3
  if ((fr!=0)) goto L_004724b3;
  // 0x4724ab: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724ad: jne 0x4724b3
  if ((fr!=0)) goto L_004724b3;
  // 0x4724af: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724b1: je 0x472520
  if ((fr==0)) goto L_00472520;
L_004724b3:;
  // 0x4724b3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724b5: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x4724bb: mov dword ptr [esp + 4], 0x3f000000
  W32((uint32_t)(esp+0x4u),0x3f000000u);
  // 0x4724c3: je 0x4724cd
  if ((fr==0)) goto L_004724cd;
  // 0x4724c5: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
L_004724cd:;
  // 0x4724cd: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724cf: je 0x4724df
  if ((fr==0)) goto L_004724df;
  // 0x4724d1: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4724d5: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2+v; }
  // 0x4724db: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
L_004724df:;
  // 0x4724df: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724e1: je 0x4724eb
  if ((fr==0)) goto L_004724eb;
  // 0x4724e3: fstp st(0)
  y1=y1; (void)0;
  // 0x4724e5: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004724eb:;
  // 0x4724eb: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4724ed: je 0x4724f5
  if ((fr==0)) goto L_004724f5;
  // 0x4724ef: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
L_004724f5:;
  // 0x4724f5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4724f9: fstp dword ptr [0x89e894]
  W32((uint32_t)(0x89e894u), rt_u32f((float)y1)); (void)0;
  // 0x4724ff: mov dword ptr [0x89e898], eax
  W32((uint32_t)(0x89e898u),eax);
  // 0x472504: mov byte ptr [0x89e880], 0
  W8((uint32_t)(0x89e880u),0x0u);
  // 0x47250b: mov byte ptr [0x89e881], 0
  W8((uint32_t)(0x89e881u),0x0u);
  // 0x472512: mov byte ptr [0x89e883], 0
  W8((uint32_t)(0x89e883u),0x0u);
  // 0x472519: mov byte ptr [0x89e882], 0
  W8((uint32_t)(0x89e882u),0x0u);
L_00472520:;
  // 0x472520: mov al, byte ptr [0x89e886]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e886u)))&0xffu);
  // 0x472525: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472527: jne 0x47255e
  if ((fr!=0)) goto L_0047255e;
  // 0x472529: call 0x60cc90
  esp-=4; W32(esp,0x47252eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47252e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472530: jne 0x47255e
  if ((fr!=0)) goto L_0047255e;
  // 0x472532: call 0x415960
  esp-=4; W32(esp,0x472537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00415960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472537: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x47253d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x47253f: fabs 
  y2=fabs(y2);
  // 0x472541: fcomp dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); rt_fcom(c, y2, v); (void)0; }
  // 0x472547: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472549: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47254c: jne 0x47255c
  if ((fr!=0)) goto L_0047255c;
  // 0x47254e: fld dword ptr [0x89e894]
  y2=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472554: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x472556: fstp dword ptr [0x89e894]
  W32((uint32_t)(0x89e894u), rt_u32f((float)y2)); (void)0;
L_0047255c:;
  // 0x47255c: fstp st(0)
  y1=y1; (void)0;
L_0047255e:;
  // 0x47255e: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472564: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47256a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47256c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47256f: jp 0x47257b
  if (pf) goto L_0047257b;
  // 0x472571: mov dword ptr [0x89e894], 0
  W32((uint32_t)(0x89e894u),0x0u);
L_0047257b:;
  // 0x47257b: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x472581: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472587: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472589: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47258c: jp 0x472598
  if (pf) goto L_00472598;
  // 0x47258e: mov dword ptr [0x89e898], 0
  W32((uint32_t)(0x89e898u),0x0u);
L_00472598:;
  // 0x472598: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x47259e: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4725a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4725a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4725a9: jne 0x4725b5
  if ((fr!=0)) goto L_004725b5;
  // 0x4725ab: mov dword ptr [0x89e894], 0x3f800000
  W32((uint32_t)(0x89e894u),0x3f800000u);
L_004725b5:;
  // 0x4725b5: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x4725bb: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4725c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4725c3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4725c6: jne 0x4725d2
  if ((fr!=0)) goto L_004725d2;
  // 0x4725c8: mov dword ptr [0x89e898], 0x3f800000
  W32((uint32_t)(0x89e898u),0x3f800000u);
L_004725d2:;
  // 0x4725d2: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x4725d7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4725d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4725db: call 0x5fe910
  esp-=4; W32(esp,0x4725e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4725e0: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4725e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4725e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4725e9: mov byte ptr [0x89e884], al
  W8((uint32_t)(0x89e884u),(eax&0xffu));
  // 0x4725ee: call 0x5fe910
  esp-=4; W32(esp,0x4725f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4725f3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4725f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4725f8: je 0x472603
  if ((fr==0)) goto L_00472603;
  // 0x4725fa: mov byte ptr [0x89e885], 2
  W8((uint32_t)(0x89e885u),0x2u);
  // 0x472601: jmp 0x47261f
  goto L_0047261f;
L_00472603:;
  // 0x472603: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x472608: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47260a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47260c: call 0x5fe910
  esp-=4; W32(esp,0x472611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472611: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472614: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x472616: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x472619: mov byte ptr [0x89e885], cl
  W8((uint32_t)(0x89e885u),(ecx&0xffu));
L_0047261f:;
  // 0x47261f: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x472624: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472626: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472628: call 0x5fe910
  esp-=4; W32(esp,0x47262du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47262d: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x472632: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472634: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472636: mov byte ptr [0x89e886], al
  W8((uint32_t)(0x89e886u),(eax&0xffu));
  // 0x47263b: call 0x5fe910
  esp-=4; W32(esp,0x472640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472640: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x472645: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472647: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472649: mov byte ptr [0x89e887], al
  W8((uint32_t)(0x89e887u),(eax&0xffu));
  // 0x47264e: call 0x5fe910
  esp-=4; W32(esp,0x472653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472653: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x472658: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47265a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47265c: mov byte ptr [0x89e888], al
  W8((uint32_t)(0x89e888u),(eax&0xffu));
  // 0x472661: call 0x5fe910
  esp-=4; W32(esp,0x472666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472666: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x47266b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47266d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47266f: mov byte ptr [0x89e889], al
  W8((uint32_t)(0x89e889u),(eax&0xffu));
  // 0x472674: call 0x5fe910
  esp-=4; W32(esp,0x472679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472679: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x47267e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x472680: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472682: mov byte ptr [0x89e88c], al
  W8((uint32_t)(0x89e88cu),(eax&0xffu));
  // 0x472687: call 0x5fe910
  esp-=4; W32(esp,0x47268cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47268c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47268f: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x472694: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x472696: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472698: mov byte ptr [0x89e88d], al
  W8((uint32_t)(0x89e88du),(eax&0xffu));
  // 0x47269d: call 0x5fe910
  esp-=4; W32(esp,0x4726a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4726a8: mov byte ptr [0x89e88e], al
  W8((uint32_t)(0x89e88eu),(eax&0xffu));
  // 0x4726ad: call 0x5fe910
  esp-=4; W32(esp,0x4726b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4726b4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4726b8: mov byte ptr [0x89e890], al
  W8((uint32_t)(0x89e890u),(eax&0xffu));
  // 0x4726bd: call 0x5fe910
  esp-=4; W32(esp,0x4726c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726c2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4726c4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4726c8: mov byte ptr [0x89e891], al
  W8((uint32_t)(0x89e891u),(eax&0xffu));
  // 0x4726cd: call 0x5fe910
  esp-=4; W32(esp,0x4726d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726d2: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x4726d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4726db: mov byte ptr [0x89e892], al
  W8((uint32_t)(0x89e892u),(eax&0xffu));
  // 0x4726e0: call 0x5fe910
  esp-=4; W32(esp,0x4726e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726e5: push 0x40000
  { uint32_t v=0x40000u; esp-=4; W32(esp,v); }
  // 0x4726ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4726ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4726ee: mov byte ptr [0x89e893], al
  W8((uint32_t)(0x89e893u),(eax&0xffu));
  // 0x4726f3: call 0x5fe910
  esp-=4; W32(esp,0x4726f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4726f8: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4726fb: push 0x20000
  { uint32_t v=0x20000u; esp-=4; W32(esp,v); }
  // 0x472700: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x472702: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472704: mov byte ptr [0x89e88a], al
  W8((uint32_t)(0x89e88au),(eax&0xffu));
  // 0x472709: call 0x5fe910
  esp-=4; W32(esp,0x47270eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47270e: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x472713: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x472715: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472717: mov byte ptr [0x89e88f], al
  W8((uint32_t)(0x89e88fu),(eax&0xffu));
  // 0x47271c: call 0x5fe910
  esp-=4; W32(esp,0x472721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472721: mov byte ptr [0x89e88b], al
  W8((uint32_t)(0x89e88bu),(eax&0xffu));
  // 0x472726: mov al, byte ptr [0x89e880]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e880u)))&0xffu);
  // 0x47272b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47272e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472730: jne 0x472751
  if ((fr!=0)) goto L_00472751;
  // 0x472732: mov al, byte ptr [0x89e881]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e881u)))&0xffu);
  // 0x472737: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472739: jne 0x472751
  if ((fr!=0)) goto L_00472751;
  // 0x47273b: mov al, byte ptr [0x89e882]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e882u)))&0xffu);
  // 0x472740: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472742: jne 0x472751
  if ((fr!=0)) goto L_00472751;
  // 0x472744: mov al, byte ptr [0x89e883]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e883u)))&0xffu);
  // 0x472749: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47274b: jne 0x472751
  if ((fr!=0)) goto L_00472751;
  // 0x47274d: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x47274f: jmp 0x472753
  goto L_00472753;
L_00472751:;
  // 0x472751: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472753:;
  // 0x472753: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472755: mov byte ptr [0x89e8a4], al
  W8((uint32_t)(0x89e8a4u),(eax&0xffu));
  // 0x47275a: jne 0x472770
  if ((fr!=0)) goto L_00472770;
  // 0x47275c: mov dword ptr [0x89e894], 0x3f000000
  W32((uint32_t)(0x89e894u),0x3f000000u);
  // 0x472766: mov dword ptr [0x89e898], 0x3f000000
  W32((uint32_t)(0x89e898u),0x3f000000u);
L_00472770:;
  // 0x472770: mov cl, byte ptr [0x89e885]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e885u)))&0xffu);
  // 0x472776: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472778: je 0x472787
  if ((fr==0)) goto L_00472787;
  // 0x47277a: mov al, byte ptr [0x89e8c5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c5u)))&0xffu);
  // 0x47277f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472781: jne 0x472787
  if ((fr!=0)) goto L_00472787;
  // 0x472783: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472785: jmp 0x472789
  goto L_00472789;
L_00472787:;
  // 0x472787: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472789:;
  // 0x472789: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47278b: mov byte ptr [0x89e8ac], al
  W8((uint32_t)(0x89e8acu),(eax&0xffu));
  // 0x472790: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x472793: call 0x60cc70
  esp-=4; W32(esp,0x472798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472798: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47279a: jne 0x4727a3
  if ((fr!=0)) goto L_004727a3;
  // 0x47279c: mov al, byte ptr [0x89e885]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e885u)))&0xffu);
  // 0x4727a1: jmp 0x4727a8
  goto L_004727a8;
L_004727a3:;
  // 0x4727a3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4727a5: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
L_004727a8:;
  // 0x4727a8: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x4727ae: mov dl, byte ptr [0x89e886]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e886u)))&0xffu);
  // 0x4727b4: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4727ba: mov byte ptr [0x89e8ad], al
  W8((uint32_t)(0x89e8adu),(eax&0xffu));
  // 0x4727bf: mov al, byte ptr [0x89e887]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e887u)))&0xffu);
  // 0x4727c4: mov byte ptr [0x89e8ae], dl
  W8((uint32_t)(0x89e8aeu),(edx&0xffu));
  // 0x4727ca: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4727cc: mov byte ptr [0x89e8af], al
  W8((uint32_t)(0x89e8afu),(eax&0xffu));
  // 0x4727d1: fstp dword ptr [0x89e894]
  W32((uint32_t)(0x89e894u), rt_u32f((float)y1)); (void)0;
  // 0x4727d7: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x4727dd: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4727e3: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4727e5: fstp dword ptr [0x89e898]
  W32((uint32_t)(0x89e898u), rt_u32f((float)y1)); (void)0;
  // 0x4727eb: fld dword ptr [0x89e89c]
  y1=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x4727f1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4727f7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4727f9: fstp dword ptr [0x89e89c]
  W32((uint32_t)(0x89e89cu), rt_u32f((float)y1)); (void)0;
  // 0x4727ff: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x472805: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x47280b: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x47280d: fstp dword ptr [0x89e8a0]
  W32((uint32_t)(0x89e8a0u), rt_u32f((float)y1)); (void)0;
  // 0x472813: call 0x4b4600
  esp-=4; W32(esp,0x472818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472818: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47281a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47281b: jne 0x47287b
  if ((fr!=0)) goto L_0047287b;
  // 0x47281d: call 0x60cc90
  esp-=4; W32(esp,0x472822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472822: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472828: fabs 
  y1=fabs(y1);
  // 0x47282a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47282c: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472832: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472834: jne 0x472855
  if ((fr!=0)) goto L_00472855;
  // 0x472836: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472839: jp 0x472845
  if (pf) goto L_00472845;
  // 0x47283b: mov dword ptr [0x89e894], 0
  W32((uint32_t)(0x89e894u),0x0u);
L_00472845:;
  // 0x472845: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x47284b: fabs 
  y1=fabs(y1);
  // 0x47284d: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472853: jmp 0x4728a8
  goto L_004728a8;
L_00472855:;
  // 0x472855: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472858: jp 0x4728b9
  if (pf) goto L_004728b9;
  // 0x47285a: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x472860: fabs 
  y1=fabs(y1);
  // 0x472862: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472868: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47286a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47286d: jp 0x4728b9
  if (pf) goto L_004728b9;
  // 0x47286f: mov dword ptr [0x89e894], 0
  W32((uint32_t)(0x89e894u),0x0u);
  // 0x472879: jmp 0x4728af
  goto L_004728af;
L_0047287b:;
  // 0x47287b: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472881: fabs 
  y1=fabs(y1);
  // 0x472883: fcomp dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x472889: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47288b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47288e: jp 0x47289a
  if (pf) goto L_0047289a;
  // 0x472890: mov dword ptr [0x89e894], 0
  W32((uint32_t)(0x89e894u),0x0u);
L_0047289a:;
  // 0x47289a: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x4728a0: fabs 
  y1=fabs(y1);
  // 0x4728a2: fcomp dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); rt_fcom(c, y1, v); (void)0; }
L_004728a8:;
  // 0x4728a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4728aa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4728ad: jp 0x4728b9
  if (pf) goto L_004728b9;
L_004728af:;
  // 0x4728af: mov dword ptr [0x89e898], 0
  W32((uint32_t)(0x89e898u),0x0u);
L_004728b9:;
  // 0x4728b9: fld dword ptr [0x89e89c]
  y1=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x4728bf: fabs 
  y1=fabs(y1);
  // 0x4728c1: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4728c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4728c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4728cc: jp 0x4728d8
  if (pf) goto L_004728d8;
  // 0x4728ce: mov dword ptr [0x89e89c], 0
  W32((uint32_t)(0x89e89cu),0x0u);
L_004728d8:;
  // 0x4728d8: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x4728de: fabs 
  y1=fabs(y1);
  // 0x4728e0: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4728e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4728e8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4728eb: jp 0x4728f7
  if (pf) goto L_004728f7;
  // 0x4728ed: mov dword ptr [0x89e8a0], 0
  W32((uint32_t)(0x89e8a0u),0x0u);
L_004728f7:;
  // 0x4728f7: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x4728fd: fabs 
  y1=fabs(y1);
  // 0x4728ff: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x472905: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472907: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47290a: jp 0x472916
  if (pf) goto L_00472916;
  // 0x47290c: fstp st(0)
  y1=y1; (void)0;
  // 0x47290e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x472914: jmp 0x47292b
  goto L_0047292b;
L_00472916:;
  // 0x472916: fcom dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); rt_fcom(c, y1, v);  }
  // 0x47291c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47291e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472921: jne 0x47292b
  if ((fr!=0)) goto L_0047292b;
  // 0x472923: fstp st(0)
  y1=y1; (void)0;
  // 0x472925: fld dword ptr [0x690288]
  y1=((double)rt_f32(R32((uint32_t)(0x690288u))));
L_0047292b:;
  // 0x47292b: fld dword ptr [0x89e894]
  y2=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472931: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x472937: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x47293d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47293f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472942: je 0x472946
  if ((fr==0)) goto L_00472946;
  // 0x472944: fchs 
  y1=-y1;
L_00472946:;
  // 0x472946: fstp dword ptr [0x89e894]
  W32((uint32_t)(0x89e894u), rt_u32f((float)y1)); (void)0;
  // 0x47294c: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x472952: fabs 
  y1=fabs(y1);
  // 0x472954: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x47295a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47295c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47295f: jp 0x47296b
  if (pf) goto L_0047296b;
  // 0x472961: fstp st(0)
  y1=y1; (void)0;
  // 0x472963: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x472969: jmp 0x472980
  goto L_00472980;
L_0047296b:;
  // 0x47296b: fcom dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); rt_fcom(c, y1, v);  }
  // 0x472971: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472973: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472976: jne 0x472980
  if ((fr!=0)) goto L_00472980;
  // 0x472978: fstp st(0)
  y1=y1; (void)0;
  // 0x47297a: fld dword ptr [0x690288]
  y1=((double)rt_f32(R32((uint32_t)(0x690288u))));
L_00472980:;
  // 0x472980: fld dword ptr [0x89e898]
  y2=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x472986: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x47298c: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x472992: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472994: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472997: je 0x47299b
  if ((fr==0)) goto L_0047299b;
  // 0x472999: fchs 
  y1=-y1;
L_0047299b:;
  // 0x47299b: fstp dword ptr [0x89e898]
  W32((uint32_t)(0x89e898u), rt_u32f((float)y1)); (void)0;
  // 0x4729a1: fld dword ptr [0x89e89c]
  y1=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x4729a7: fabs 
  y1=fabs(y1);
  // 0x4729a9: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4729af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4729b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4729b4: jp 0x4729c0
  if (pf) goto L_004729c0;
  // 0x4729b6: fstp st(0)
  y1=y1; (void)0;
  // 0x4729b8: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4729be: jmp 0x4729d5
  goto L_004729d5;
L_004729c0:;
  // 0x4729c0: fcom dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); rt_fcom(c, y1, v);  }
  // 0x4729c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4729c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4729cb: jne 0x4729d5
  if ((fr!=0)) goto L_004729d5;
  // 0x4729cd: fstp st(0)
  y1=y1; (void)0;
  // 0x4729cf: fld dword ptr [0x690288]
  y1=((double)rt_f32(R32((uint32_t)(0x690288u))));
L_004729d5:;
  // 0x4729d5: fld dword ptr [0x89e89c]
  y2=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x4729db: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4729e1: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x4729e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4729e9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4729ec: je 0x4729f0
  if ((fr==0)) goto L_004729f0;
  // 0x4729ee: fchs 
  y1=-y1;
L_004729f0:;
  // 0x4729f0: fstp dword ptr [0x89e89c]
  W32((uint32_t)(0x89e89cu), rt_u32f((float)y1)); (void)0;
  // 0x4729f6: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x4729fc: fabs 
  y1=fabs(y1);
  // 0x4729fe: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x472a04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472a06: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472a09: jp 0x472a15
  if (pf) goto L_00472a15;
  // 0x472a0b: fstp st(0)
  y1=y1; (void)0;
  // 0x472a0d: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x472a13: jmp 0x472a2a
  goto L_00472a2a;
L_00472a15:;
  // 0x472a15: fcom dword ptr [0x690288]
  { double v=(double)rt_f32(R32((uint32_t)(0x690288u))); rt_fcom(c, y1, v);  }
  // 0x472a1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472a1d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472a20: jne 0x472a2a
  if ((fr!=0)) goto L_00472a2a;
  // 0x472a22: fstp st(0)
  y1=y1; (void)0;
  // 0x472a24: fld dword ptr [0x690288]
  y1=((double)rt_f32(R32((uint32_t)(0x690288u))));
L_00472a2a:;
  // 0x472a2a: fld dword ptr [0x89e8a0]
  y2=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x472a30: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x472a36: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x472a3c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472a3e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472a41: je 0x472a45
  if ((fr==0)) goto L_00472a45;
  // 0x472a43: fchs 
  y1=-y1;
L_00472a45:;
  // 0x472a45: mov ecx, dword ptr [0x89e89c]
  ecx=(uint32_t)(R32((uint32_t)(0x89e89cu)));
  // 0x472a4b: fstp dword ptr [0x89e8a0]
  W32((uint32_t)(0x89e8a0u), rt_u32f((float)y1)); (void)0;
  // 0x472a51: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x472a57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x472a58: fchs 
  y1=-y1;
  // 0x472a5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x472a5b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x472a5e: call 0x60baf0
  esp-=4; W32(esp,0x472a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472a63: fstp dword ptr [0x89e8b0]
  W32((uint32_t)(0x89e8b0u), rt_u32f((float)y1)); (void)0;
  // 0x472a69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472a6c: fld dword ptr [0x89e8a0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e8a0u))));
  // 0x472a72: fmul dword ptr [0x89e8a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e8a0u))); y1=y1*v; }
  // 0x472a78: fld dword ptr [0x89e89c]
  y2=((double)rt_f32(R32((uint32_t)(0x89e89cu))));
  // 0x472a7e: fmul dword ptr [0x89e89c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e89cu))); y2=y2*v; }
  // 0x472a84: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x472a86: fsqrt 
  y1=sqrt(y1);
  // 0x472a88: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x472a8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472a90: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472a93: jp 0x472a9f
  if (pf) goto L_00472a9f;
  // 0x472a95: fstp st(0)
  y1=y1; (void)0;
  // 0x472a97: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x472a9d: jmp 0x472ab4
  goto L_00472ab4;
L_00472a9f:;
  // 0x472a9f: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x472aa5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472aa7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472aaa: jne 0x472ab4
  if ((fr!=0)) goto L_00472ab4;
  // 0x472aac: fstp st(0)
  y1=y1; (void)0;
  // 0x472aae: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00472ab4:;
  // 0x472ab4: mov al, byte ptr [0x89e888]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e888u)))&0xffu);
  // 0x472ab9: fstp dword ptr [0x89e8b4]
  W32((uint32_t)(0x89e8b4u), rt_u32f((float)y1)); (void)0;
  // 0x472abf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472ac1: je 0x472ad2
  if ((fr==0)) goto L_00472ad2;
  // 0x472ac3: mov cl, byte ptr [0x89e8c8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c8u)))&0xffu);
  // 0x472ac9: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472acb: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x472ace: inc cl
  { uint32_t r=((ecx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x472ad0: jmp 0x472ad4
  goto L_00472ad4;
L_00472ad2:;
  // 0x472ad2: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472ad4:;
  // 0x472ad4: mov al, byte ptr [0x89e889]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e889u)))&0xffu);
  // 0x472ad9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472adb: je 0x472af0
  if ((fr==0)) goto L_00472af0;
  // 0x472add: mov al, byte ptr [0x89e8c9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c9u)))&0xffu);
  // 0x472ae2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472ae4: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x472ae7: lea eax, [eax*4 + 4]
  eax=(uint32_t)((uint32_t)(eax*4u+0x4u));
  // 0x472aee: jmp 0x472af2
  goto L_00472af2;
L_00472af0:;
  // 0x472af0: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472af2:;
  // 0x472af2: add al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x472af4: mov byte ptr [0x89e8a5], al
  W8((uint32_t)(0x89e8a5u),(eax&0xffu));
  // 0x472af9: call 0x471dc0
  esp-=4; W32(esp,0x472afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472afe: mov byte ptr [0x89e8a6], al
  W8((uint32_t)(0x89e8a6u),(eax&0xffu));
  // 0x472b03: mov al, byte ptr [0x89e883]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e883u)))&0xffu);
  // 0x472b08: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b0a: jne 0x472b43
  if ((fr!=0)) goto L_00472b43;
  // 0x472b0c: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472b12: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472b18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472b1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b1d: jnp 0x472b43
  if (!pf) goto L_00472b43;
  // 0x472b1f: mov al, byte ptr [0x89e882]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e882u)))&0xffu);
  // 0x472b24: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b26: jne 0x472b3f
  if ((fr!=0)) goto L_00472b3f;
  // 0x472b28: fld dword ptr [0x89e894]
  y1=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472b2e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472b34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472b36: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b39: je 0x472b3f
  if ((fr==0)) goto L_00472b3f;
  // 0x472b3b: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x472b3d: jmp 0x472b45
  goto L_00472b45;
L_00472b3f:;
  // 0x472b3f: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472b41: jmp 0x472b45
  goto L_00472b45;
L_00472b43:;
  // 0x472b43: or al, 0xff
  { uint32_t r=(eax&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472b45:;
  // 0x472b45: mov byte ptr [0x89e8a7], al
  W8((uint32_t)(0x89e8a7u),(eax&0xffu));
  // 0x472b4a: call 0x471ea0
  esp-=4; W32(esp,0x472b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472b4f: fstp dword ptr [0x89e8b8]
  W32((uint32_t)(0x89e8b8u), rt_u32f((float)y1)); (void)0;
  // 0x472b55: cmp byte ptr [0x89e8a4], 1
  { uint32_t a=R8((uint32_t)(0x89e8a4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x472b5c: jne 0x472ba0
  if ((fa!=fb)) goto L_00472ba0;
  // 0x472b5e: fld dword ptr [0x89e898]
  y1=((double)rt_f32(R32((uint32_t)(0x89e898u))));
  // 0x472b64: fmul dword ptr [0x89e898]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e898u))); y1=y1*v; }
  // 0x472b6a: fld dword ptr [0x89e894]
  y2=((double)rt_f32(R32((uint32_t)(0x89e894u))));
  // 0x472b70: fmul dword ptr [0x89e894]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e894u))); y2=y2*v; }
  // 0x472b76: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x472b78: fsqrt 
  y1=sqrt(y1);
  // 0x472b7a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x472b80: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472b82: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b85: jp 0x472b91
  if (pf) goto L_00472b91;
  // 0x472b87: fstp st(0)
  y1=y1; (void)0;
  // 0x472b89: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x472b8f: jmp 0x472ba6
  goto L_00472ba6;
L_00472b91:;
  // 0x472b91: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x472b97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472b99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472b9c: jne 0x472ba6
  if ((fr!=0)) goto L_00472ba6;
  // 0x472b9e: fstp st(0)
  y1=y1; (void)0;
L_00472ba0:;
  // 0x472ba0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_00472ba6:;
  // 0x472ba6: fstp dword ptr [0x89e8bc]
  W32((uint32_t)(0x89e8bcu), rt_u32f((float)y1)); (void)0;
  // 0x472bac: call 0x4960d0
  esp-=4; W32(esp,0x472bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472bb1: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x472bb4: ja 0x472ce0
  if ((fa>fb)) goto L_00472ce0;
  // 0x472bba: movzx edx, byte ptr [eax + 0x472d54]
  edx=(uint32_t)(R8((uint32_t)(eax+0x472d54u)));
  // 0x472bc1: jmp dword ptr [edx*4 + 0x472d48]
  { uint32_t t=R32((uint32_t)(edx*4u+0x472d48u)); switch (t) { case 0x472bc8u: goto L_00472bc8; case 0x472c0du: goto L_00472c0d; case 0x472c81u: goto L_00472c81; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00472bc8:;
  // 0x472bc8: mov cl, byte ptr [0x89e884]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
  // 0x472bce: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472bd0: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x472bd3: mov byte ptr [0x89e8a8], al
  W8((uint32_t)(0x89e8a8u),(eax&0xffu));
  // 0x472bd8: mov al, byte ptr [0x89e8e8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8e8u)))&0xffu);
  // 0x472bdd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472bdf: mov byte ptr [0x89e8aa], 0
  W8((uint32_t)(0x89e8aau),0x0u);
  // 0x472be6: jne 0x472cd7
  if ((fr!=0)) goto L_00472cd7;
  // 0x472bec: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472bee: je 0x472cd7
  if ((fr==0)) goto L_00472cd7;
  // 0x472bf4: mov al, byte ptr [0x89e8c4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c4u)))&0xffu);
  // 0x472bf9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472bfb: jne 0x472cd7
  if ((fr!=0)) goto L_00472cd7;
  // 0x472c01: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472c03: mov byte ptr [0x89e8a9], al
  W8((uint32_t)(0x89e8a9u),(eax&0xffu));
  // 0x472c08: jmp 0x472ce6
  goto L_00472ce6;
L_00472c0d:;
  // 0x472c0d: mov al, byte ptr [0x89e884]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
  // 0x472c12: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c14: je 0x472c38
  if ((fr==0)) goto L_00472c38;
  // 0x472c16: call 0x60d8e0
  esp-=4; W32(esp,0x472c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472c1b: fadd dword ptr [0x89eb0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89eb0cu))); y1=y1+v; }
  // 0x472c21: fst dword ptr [0x89eb0c]
  W32((uint32_t)(0x89eb0cu), rt_u32f((float)y1));
  // 0x472c27: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472c2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472c2f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c32: jne 0x472c42
  if ((fr!=0)) goto L_00472c42;
  // 0x472c34: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472c36: jmp 0x472c44
  goto L_00472c44;
L_00472c38:;
  // 0x472c38: mov dword ptr [0x89eb0c], 0
  W32((uint32_t)(0x89eb0cu),0x0u);
L_00472c42:;
  // 0x472c42: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00472c44:;
  // 0x472c44: mov byte ptr [0x89e8a8], al
  W8((uint32_t)(0x89e8a8u),(eax&0xffu));
  // 0x472c49: call 0x471bd0
  esp-=4; W32(esp,0x472c4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x472c4e: mov cl, byte ptr [0x89e884]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
  // 0x472c54: mov byte ptr [0x89e8aa], al
  W8((uint32_t)(0x89e8aau),(eax&0xffu));
L_00472c59:;
  // 0x472c59: mov al, byte ptr [0x89e8ea]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8eau)))&0xffu);
  // 0x472c5e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c60: jne 0x472cd7
  if ((fr!=0)) goto L_00472cd7;
  // 0x472c62: mov al, byte ptr [0x89e8e8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8e8u)))&0xffu);
  // 0x472c67: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c69: jne 0x472cd7
  if ((fr!=0)) goto L_00472cd7;
  // 0x472c6b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c6d: jne 0x472cd7
  if ((fr!=0)) goto L_00472cd7;
  // 0x472c6f: mov al, byte ptr [0x89e8c4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c4u)))&0xffu);
  // 0x472c74: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c76: je 0x472cd7
  if ((fr==0)) goto L_00472cd7;
  // 0x472c78: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472c7a: mov byte ptr [0x89e8a9], al
  W8((uint32_t)(0x89e8a9u),(eax&0xffu));
  // 0x472c7f: jmp 0x472ce6
  goto L_00472ce6;
L_00472c81:;
  // 0x472c81: mov cl, byte ptr [0x89e884]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
  // 0x472c87: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472c89: je 0x472cbf
  if ((fr==0)) goto L_00472cbf;
  // 0x472c8b: call 0x60d8e0
  esp-=4; W32(esp,0x472c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472c90: fadd dword ptr [0x89eb0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89eb0cu))); y1=y1+v; }
  // 0x472c96: mov cl, byte ptr [0x89e884]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
  // 0x472c9c: fst dword ptr [0x89eb0c]
  W32((uint32_t)(0x89eb0cu), rt_u32f((float)y1));
  // 0x472ca2: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472ca8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472caa: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472cad: jne 0x472cc9
  if ((fr!=0)) goto L_00472cc9;
  // 0x472caf: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x472cb1: mov byte ptr [0x89e8a8], al
  W8((uint32_t)(0x89e8a8u),(eax&0xffu));
  // 0x472cb6: mov byte ptr [0x89e8aa], 0
  W8((uint32_t)(0x89e8aau),0x0u);
  // 0x472cbd: jmp 0x472c59
  goto L_00472c59;
L_00472cbf:;
  // 0x472cbf: mov dword ptr [0x89eb0c], 0
  W32((uint32_t)(0x89eb0cu),0x0u);
L_00472cc9:;
  // 0x472cc9: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x472ccb: mov byte ptr [0x89e8a8], al
  W8((uint32_t)(0x89e8a8u),(eax&0xffu));
  // 0x472cd0: mov byte ptr [0x89e8aa], al
  W8((uint32_t)(0x89e8aau),(eax&0xffu));
  // 0x472cd5: jmp 0x472c59
  goto L_00472c59;
L_00472cd7:;
  // 0x472cd7: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x472cd9: mov byte ptr [0x89e8a9], al
  W8((uint32_t)(0x89e8a9u),(eax&0xffu));
  // 0x472cde: jmp 0x472ce6
  goto L_00472ce6;
L_00472ce0:;
  // 0x472ce0: mov cl, byte ptr [0x89e884]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e884u)))&0xffu);
L_00472ce6:;
  // 0x472ce6: mov al, byte ptr [0x89e8e8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8e8u)))&0xffu);
  // 0x472ceb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472ced: jne 0x472cfc
  if ((fr!=0)) goto L_00472cfc;
  // 0x472cef: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472cf1: je 0x472d27
  if ((fr==0)) goto L_00472d27;
  // 0x472cf3: mov al, byte ptr [0x89e8c4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x89e8c4u)))&0xffu);
  // 0x472cf8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472cfa: je 0x472d3a
  if ((fr==0)) goto L_00472d3a;
L_00472cfc:;
  // 0x472cfc: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472cfe: je 0x472d27
  if ((fr==0)) goto L_00472d27;
  // 0x472d00: call 0x60d8e0
  esp-=4; W32(esp,0x472d05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472d05: fadd dword ptr [0x89eb0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x89eb0cu))); y1=y1+v; }
  // 0x472d0b: fst dword ptr [0x89eb0c]
  W32((uint32_t)(0x89eb0cu), rt_u32f((float)y1));
  // 0x472d11: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472d17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472d19: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472d1c: je 0x472d3a
  if ((fr==0)) goto L_00472d3a;
  // 0x472d1e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x472d20: mov byte ptr [0x89e8ab], al
  W8((uint32_t)(0x89e8abu),(eax&0xffu));
  // 0x472d25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x472d26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00472d27:;
  // 0x472d27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x472d29: mov dword ptr [0x89eb0c], 0
  W32((uint32_t)(0x89eb0cu),0x0u);
  // 0x472d33: mov byte ptr [0x89e8ab], al
  W8((uint32_t)(0x89e8abu),(eax&0xffu));
  // 0x472d38: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x472d39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00472d3a:;
  // 0x472d3a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x472d3f: mov byte ptr [0x89e8ab], al
  W8((uint32_t)(0x89e8abu),(eax&0xffu));
  // 0x472d44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x472d45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00472d70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472d70: mov eax, dword ptr [0x89eb00]
  eax=(uint32_t)(R32((uint32_t)(0x89eb00u)));
  // 0x472d75: mov ecx, dword ptr [0x89e874]
  ecx=(uint32_t)(R32((uint32_t)(0x89e874u)));
  // 0x472d7b: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x472d7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472d7f: mov dword ptr [0x89eb04], eax
  W32((uint32_t)(0x89eb04u),eax);
  // 0x472d84: mov dword ptr [0x89e878], ecx
  W32((uint32_t)(0x89e878u),ecx);
  // 0x472d8a: call 0x5fea70
  esp-=4; W32(esp,0x472d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472d8f: fstp dword ptr [0x89eb00]
  W32((uint32_t)(0x89eb00u), rt_u32f((float)y1)); (void)0;
  // 0x472d95: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x472d97: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x472d99: call 0x5fea70
  esp-=4; W32(esp,0x472d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472d9e: fld dword ptr [0x89eb00]
  y2=((double)rt_f32(R32((uint32_t)(0x89eb00u))));
  // 0x472da4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x472daa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472dad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472daf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472db2: jp 0x472dbe
  if (pf) goto L_00472dbe;
  // 0x472db4: mov dword ptr [0x89eb00], 0x3f000000
  W32((uint32_t)(0x89eb00u),0x3f000000u);
L_00472dbe:;
  // 0x472dbe: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x472dc4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x472dc6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472dc9: jp 0x472dd3
  if (pf) goto L_00472dd3;
  // 0x472dcb: fstp st(0)
  y1=y1; (void)0;
  // 0x472dcd: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
L_00472dd3:;
  // 0x472dd3: fld dword ptr [0x89eb00]
  y2=((double)rt_f32(R32((uint32_t)(0x89eb00u))));
  // 0x472dd9: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2-v; }
  // 0x472ddf: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x472de1: fstp dword ptr [0x89eb00]
  W32((uint32_t)(0x89eb00u), rt_u32f((float)y2)); (void)0;
  // 0x472de7: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x472ded: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x472def: fstp dword ptr [0x89e874]
  W32((uint32_t)(0x89e874u), rt_u32f((float)y1)); (void)0;
  // 0x472df5: fld dword ptr [0x89eb00]
  y1=((double)rt_f32(R32((uint32_t)(0x89eb00u))));
  // 0x472dfb: fabs 
  y1=fabs(y1);
  // 0x472dfd: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472e03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472e05: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472e08: jp 0x472e14
  if (pf) goto L_00472e14;
  // 0x472e0a: mov dword ptr [0x89eb00], 0
  W32((uint32_t)(0x89eb00u),0x0u);
L_00472e14:;
  // 0x472e14: fld dword ptr [0x89e874]
  y1=((double)rt_f32(R32((uint32_t)(0x89e874u))));
  // 0x472e1a: fabs 
  y1=fabs(y1);
  // 0x472e1c: fcomp dword ptr [0x690290]
  { double v=(double)rt_f32(R32((uint32_t)(0x690290u))); rt_fcom(c, y1, v); (void)0; }
  // 0x472e22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x472e24: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472e27: jp 0x472e33
  if (pf) goto L_00472e33;
  // 0x472e29: mov dword ptr [0x89e874], 0
  W32((uint32_t)(0x89e874u),0x0u);
L_00472e33:;
  // 0x472e33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00472e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472e40: mov eax, dword ptr [0x712c10c]
  eax=(uint32_t)(R32((uint32_t)(0x712c10cu)));
  // 0x472e45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x472e47: je 0x472e56
  if ((fr==0)) goto L_00472e56;
  // 0x472e49: mov cl, byte ptr [eax + 0x2e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2eu)))&0xffu);
  // 0x472e4c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x472e4e: je 0x472e56
  if ((fr==0)) goto L_00472e56;
  // 0x472e50: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x472e55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00472e56:;
  // 0x472e56: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x472e58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472ea0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472ea0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472ea5: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x472ea8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x472ea9: fsub dword ptr [eax + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xe4u))); y1=y1-v; }
  // 0x472eaf: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x472eb2: call 0x60baa0
  esp-=4; W32(esp,0x472eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472eb7: fimul dword ptr [0x712c104]
  { double v=(double)(int32_t)R32((uint32_t)(0x712c104u)); y1=y1*v; }
  // 0x472ebd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x472ec1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472ec4: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x472ec6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00472ed0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472ed0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472ed5: fld dword ptr [eax + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xd0u))));
  // 0x472edb: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472ede: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x472ee0: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x472ee4: fld dword ptr [eax + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xd8u))));
  // 0x472eea: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x472eed: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x472ef0: call 0x60baf0
  esp-=4; W32(esp,0x472ef5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x472ef5: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x472ef9: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x472efb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x472efe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00472f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472f00: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472f05: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x472f08: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x472f0c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x472f0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472f30: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472f35: mov ecx, dword ptr [eax + 0x1f8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1f8u)));
  // 0x472f3b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x472f3f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x472f41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472f50: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472f55: mov ecx, dword ptr [eax + 0x1fc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1fcu)));
  // 0x472f5b: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x472f5f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x472f61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472f70: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472f76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x472f78: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x472f7a: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x472f7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00472fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x472fe0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x472fe5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x472fe7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x472feb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x472fed: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x472ff0: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x472ff3: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x472ff6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x472ff9: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x472ffc: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x472fff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473000: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x473005: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x473008: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47300c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47300f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x473011: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x473014: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x473017: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x47301a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x47301d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x473020: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x473023: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473030(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473030: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x473035: fld dword ptr [eax + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xd0u))));
  // 0x47303b: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x47303d: fld dword ptr [eax + 0xd8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xd8u))));
  // 0x473043: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x473046: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47304a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x47304c: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47304e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x473050: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x473052: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x473054: fsqrt 
  y3=sqrt(y3);
  // 0x473056: fstp st(2)
  y1=y3; (void)0;
  // 0x473058: fstp st(0)
  y2=y2; (void)0;
  // 0x47305a: fimul dword ptr [0x712c104]
  { double v=(double)(int32_t)R32((uint32_t)(0x712c104u)); y1=y1*v; }
  // 0x473060: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x473062: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00473600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473600: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x473604: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473608: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473609: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47360a: call 0x46a8f0
  esp-=4; W32(esp,0x47360fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47360f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x473611: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x473615: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x473617: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47361a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x47361d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x473620: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x473623: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x473626: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473629: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x47362c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473630: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x473634: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473638: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473639: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47363a: call 0x46a8f0
  esp-=4; W32(esp,0x47363fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47363f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x473643: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x473646: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x473648: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x47364a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47364d: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x473650: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x473653: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x473656: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x473659: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47365c: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x47365f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004736c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4736c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4736c4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4736c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4736c9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4736ca: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4736cc: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4736ce: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4736d0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x4736d2: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4736d5: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4736d8: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4736db: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x4736de: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4736e1: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4736e4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4736e6: add ecx, 0xd0
  { uint32_t a=ecx, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4736ec: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4736ee: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4736f1: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4736f4: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4736f7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4736fa: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4736fd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4736fe: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x473701: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x473702: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004737f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4737f0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4737f4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4737f8: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4737fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00473860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473860: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473864: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473868: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473869: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47386a: call 0x46a8f0
  esp-=4; W32(esp,0x47386fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47386f: mov dx, word ptr [esp + 0x14]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x473874: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473877: mov word ptr [eax + 0x86], dx
  W16((uint32_t)(eax+0x86u),(edx&0xffffu));
  // 0x47387e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473880: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473884: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473889: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47388a: call 0x46a8f0
  esp-=4; W32(esp,0x47388fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47388f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473892: mov word ptr [eax + 0x86], 0xffff
  W16((uint32_t)(eax+0x86u),0xffffu);
  // 0x47389b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004738a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4738a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4738a4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4738a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4738a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4738aa: call 0x46a8f0
  esp-=4; W32(esp,0x4738afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4738af: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4738b3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4738b7: mov dword ptr [eax + 0x88], edx
  W32((uint32_t)(eax+0x88u),edx);
  // 0x4738bd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4738c1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4738c4: mov dword ptr [eax + 0x8c], ecx
  W32((uint32_t)(eax+0x8cu),ecx);
  // 0x4738ca: mov dword ptr [eax + 0x90], edx
  W32((uint32_t)(eax+0x90u),edx);
  // 0x4738d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004738e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4738e0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4738e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4738e6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4738ea: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x4738ed: je 0x4738f9
  if ((fr==0)) goto L_004738f9;
  // 0x4738ef: or ecx, 0x200
  { uint32_t r=ecx|0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4738f5: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x4738f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004738f9:;
  // 0x4738f9: and ecx, 0xfffffdff
  { uint32_t r=ecx&0xfffffdffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4738ff: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473902: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473970: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473974: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473976: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47397a: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x47397d: je 0x473986
  if ((fr==0)) goto L_00473986;
  // 0x47397f: or ecx, 0x20
  { uint32_t r=ecx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473982: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473985: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473986:;
  // 0x473986: and ecx, 0xffffffdf
  { uint32_t r=ecx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473989: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x47398c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473990: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473994: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473996: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47399a: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x47399d: je 0x4739a6
  if ((fr==0)) goto L_004739a6;
  // 0x47399f: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4739a2: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x4739a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004739a6:;
  // 0x4739a6: and ecx, 0xfffffffd
  { uint32_t r=ecx&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4739a9: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x4739ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004739d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4739d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4739d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4739d6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4739da: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x4739dd: je 0x4739e6
  if ((fr==0)) goto L_004739e6;
  // 0x4739df: or ecx, 8
  { uint32_t r=ecx|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4739e2: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x4739e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004739e6:;
  // 0x4739e6: and ecx, 0xfffffff7
  { uint32_t r=ecx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4739e9: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x4739ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473a10: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473a14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473a16: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473a1a: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x473a1d: je 0x473a29
  if ((fr==0)) goto L_00473a29;
  // 0x473a1f: or ecx, 0x400
  { uint32_t r=ecx|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473a25: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473a28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473a29:;
  // 0x473a29: and ecx, 0xfffffbff
  { uint32_t r=ecx&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473a2f: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473a32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473a60: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x473a61: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x473a63: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x473a66: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473a69: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x473a6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473a6d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x473a71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x473a72: call 0x62bb56
  esp-=4; W32(esp,0x473a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473a77: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x473a7a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x473a7d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x473a7e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x473a82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473a83: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x473a84: call 0x62af9c
  esp-=4; W32(esp,0x473a89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473a89: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x473a8b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x473a8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473a90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473a90: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473a94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473a96: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473a9a: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x473a9d: je 0x473aa9
  if ((fr==0)) goto L_00473aa9;
  // 0x473a9f: or ecx, 0x2000
  { uint32_t r=ecx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473aa5: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473aa8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473aa9:;
  // 0x473aa9: and ecx, 0xffffdfff
  { uint32_t r=ecx&0xffffdfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473aaf: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473ab2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473af0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473af4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473af6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473afa: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x473afd: je 0x473b09
  if ((fr==0)) goto L_00473b09;
  // 0x473aff: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473b05: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473b08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b09:;
  // 0x473b09: and ecx, 0xffff7fff
  { uint32_t r=ecx&0xffff7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473b0f: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x473b12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473b20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473b24: mov eax, dword ptr [eax + 0x2dc]
  eax=(uint32_t)(R32((uint32_t)(eax+0x2dcu)));
  // 0x473b2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473b40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473b44: mov ax, word ptr [eax + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x473b4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473b50: mov dx, word ptr [esp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x473b55: movsx eax, dx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edx&0xffffu));
  // 0x473b58: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x473b5a: sar ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x473b5d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473b5e: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473b61: ja 0x473bc0
  if ((fa>fb)) goto L_00473bc0;
  // 0x473b63: jmp dword ptr [ecx*4 + 0x473bc4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x473bc4u)); switch (t) { case 0x473b6au: goto L_00473b6a; case 0x473b7eu: goto L_00473b7e; case 0x473b86u: goto L_00473b86; case 0x473b8eu: goto L_00473b8e; case 0x473ba2u: goto L_00473ba2; case 0x473baau: goto L_00473baa; case 0x473bb2u: goto L_00473bb2; case 0x473bb8u: goto L_00473bb8; case 0x473bc0u: goto L_00473bc0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00473b6a:;
  // 0x473b6a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x473b6c: jns 0x473b76
  if ((!((fr>>7)&1u))) goto L_00473b76;
  // 0x473b6e: movzx eax, byte ptr [eax + 0x690174]
  eax=(uint32_t)(R8((uint32_t)(eax+0x690174u)));
  // 0x473b75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b76:;
  // 0x473b76: movzx eax, byte ptr [eax + 0x6901f4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6901f4u)));
  // 0x473b7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b7e:;
  // 0x473b7e: movzx eax, byte ptr [eax + 0x6900fc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x6900fcu)));
  // 0x473b85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b86:;
  // 0x473b86: movzx eax, byte ptr [eax + 0x690027]
  eax=(uint32_t)(R8((uint32_t)(eax+0x690027u)));
  // 0x473b8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b8e:;
  // 0x473b8e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x473b90: jns 0x473b9a
  if ((!((fr>>7)&1u))) goto L_00473b9a;
  // 0x473b92: movzx eax, byte ptr [eax + 0x68fa94]
  eax=(uint32_t)(R8((uint32_t)(eax+0x68fa94u)));
  // 0x473b99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473b9a:;
  // 0x473b9a: movzx eax, byte ptr [eax + 0x68fb14]
  eax=(uint32_t)(R8((uint32_t)(eax+0x68fb14u)));
  // 0x473ba1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473ba2:;
  // 0x473ba2: movzx eax, byte ptr [eax + 0x68ff28]
  eax=(uint32_t)(R8((uint32_t)(eax+0x68ff28u)));
  // 0x473ba9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473baa:;
  // 0x473baa: movzx eax, byte ptr [eax + 0x68fe29]
  eax=(uint32_t)(R8((uint32_t)(eax+0x68fe29u)));
  // 0x473bb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473bb2:;
  // 0x473bb2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x473bb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473bb8:;
  // 0x473bb8: movzx eax, byte ptr [eax + 0x68f330]
  eax=(uint32_t)(R8((uint32_t)(eax+0x68f330u)));
  // 0x473bbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473bc0:;
  // 0x473bc0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x473bc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473c10: movzx eax, word ptr [esp + 4]
  eax=(uint32_t)(R16((uint32_t)(esp+0x4u)));
  // 0x473c15: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473c1a: jg 0x473c76
  if (((int32_t)fa>(int32_t)fb)) goto L_00473c76;
  // 0x473c1c: je 0x473c6d
  if ((fa==fb)) goto L_00473c6d;
  // 0x473c1e: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x473c23: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473c26: ja 0x473c43
  if ((fa>fb)) goto L_00473c43;
  // 0x473c28: jmp dword ptr [eax*4 + 0x473d74]
  { uint32_t t=R32((uint32_t)(eax*4u+0x473d74u)); switch (t) { case 0x473c2fu: goto L_00473c2f; case 0x473c43u: goto L_00473c43; case 0x473c52u: goto L_00473c52; case 0x473c5bu: goto L_00473c5b; case 0x473c64u: goto L_00473c64; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00473c2f:;
  // 0x473c2f: call 0x4c9010
  esp-=4; W32(esp,0x473c34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c9010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473c34: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x473c37: je 0x473c49
  if ((fa==fb)) goto L_00473c49;
  // 0x473c39: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x473c3a: je 0x473c43
  if (zf) goto L_00473c43;
  // 0x473c3c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x473c3d: jne 0x473d69
  if (!zf) goto L_00473d69;
L_00473c43:;
  // 0x473c43: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x473c45: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c49:;
  // 0x473c49: mov eax, 0x108
  eax=(uint32_t)(0x108u);
  // 0x473c4e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c52:;
  // 0x473c52: mov eax, 0x1f6
  eax=(uint32_t)(0x1f6u);
  // 0x473c57: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c5b:;
  // 0x473c5b: mov eax, 0x2de
  eax=(uint32_t)(0x2deu);
  // 0x473c60: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c63: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c64:;
  // 0x473c64: mov eax, 0x1e0
  eax=(uint32_t)(0x1e0u);
  // 0x473c69: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c6d:;
  // 0x473c6d: mov eax, 0xbe
  eax=(uint32_t)(0xbeu);
  // 0x473c72: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c76:;
  // 0x473c76: cmp eax, 0x101c
  { uint32_t a=eax, b=0x101cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473c7b: jg 0x473cfc
  if (((int32_t)fa>(int32_t)fb)) goto L_00473cfc;
  // 0x473c7d: je 0x473cf3
  if ((fa==fb)) goto L_00473cf3;
  // 0x473c7f: sub eax, 0x201
  { uint32_t a=eax, b=0x201u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x473c84: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473c87: ja 0x473c43
  if ((fa>fb)) goto L_00473c43;
  // 0x473c89: jmp dword ptr [eax*4 + 0x473d88]
  { uint32_t t=R32((uint32_t)(eax*4u+0x473d88u)); switch (t) { case 0x473c43u: goto L_00473c43; case 0x473c90u: goto L_00473c90; case 0x473c99u: goto L_00473c99; case 0x473ca2u: goto L_00473ca2; case 0x473cabu: goto L_00473cab; case 0x473cb4u: goto L_00473cb4; case 0x473cbdu: goto L_00473cbd; case 0x473cc6u: goto L_00473cc6; case 0x473ccfu: goto L_00473ccf; case 0x473cd8u: goto L_00473cd8; case 0x473ce1u: goto L_00473ce1; case 0x473ceau: goto L_00473cea; case 0x473cf3u: goto L_00473cf3; case 0x473d18u: goto L_00473d18; case 0x473d21u: goto L_00473d21; case 0x473d2au: goto L_00473d2a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00473c90:;
  // 0x473c90: mov eax, 0x68
  eax=(uint32_t)(0x68u);
  // 0x473c95: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473c98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473c99:;
  // 0x473c99: mov eax, 0x90
  eax=(uint32_t)(0x90u);
  // 0x473c9e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473ca1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473ca2:;
  // 0x473ca2: mov eax, 0xdc
  eax=(uint32_t)(0xdcu);
  // 0x473ca7: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473caa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cab:;
  // 0x473cab: mov eax, 0x96
  eax=(uint32_t)(0x96u);
  // 0x473cb0: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cb4:;
  // 0x473cb4: mov eax, 0x86
  eax=(uint32_t)(0x86u);
  // 0x473cb9: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cbd:;
  // 0x473cbd: mov eax, 0x74
  eax=(uint32_t)(0x74u);
  // 0x473cc2: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cc6:;
  // 0x473cc6: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x473ccb: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473ccf:;
  // 0x473ccf: mov eax, 0xd0
  eax=(uint32_t)(0xd0u);
  // 0x473cd4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cd8:;
  // 0x473cd8: mov eax, 0x22e
  eax=(uint32_t)(0x22eu);
  // 0x473cdd: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473ce0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473ce1:;
  // 0x473ce1: mov eax, 0x116
  eax=(uint32_t)(0x116u);
  // 0x473ce6: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473ce9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cea:;
  // 0x473cea: mov eax, 0x7a
  eax=(uint32_t)(0x7au);
  // 0x473cef: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cf2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cf3:;
  // 0x473cf3: mov eax, 0x22
  eax=(uint32_t)(0x22u);
  // 0x473cf8: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473cfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473cfc:;
  // 0x473cfc: sub eax, 0x101e
  { uint32_t a=eax, b=0x101eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x473d01: cmp eax, 0x31
  { uint32_t a=eax, b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473d04: ja 0x473c43
  if ((fa>fb)) goto L_00473c43;
  // 0x473d0a: movzx eax, byte ptr [eax + 0x473e04]
  eax=(uint32_t)(R8((uint32_t)(eax+0x473e04u)));
  // 0x473d11: jmp dword ptr [eax*4 + 0x473ddc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x473ddcu)); switch (t) { case 0x473c43u: goto L_00473c43; case 0x473d18u: goto L_00473d18; case 0x473d21u: goto L_00473d21; case 0x473d2au: goto L_00473d2a; case 0x473d33u: goto L_00473d33; case 0x473d3cu: goto L_00473d3c; case 0x473d45u: goto L_00473d45; case 0x473d4eu: goto L_00473d4e; case 0x473d57u: goto L_00473d57; case 0x473d60u: goto L_00473d60; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00473d18:;
  // 0x473d18: mov eax, 0x11c
  eax=(uint32_t)(0x11cu);
  // 0x473d1d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d20: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d21:;
  // 0x473d21: mov eax, 0x8a
  eax=(uint32_t)(0x8au);
  // 0x473d26: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d2a:;
  // 0x473d2a: mov eax, 0x2e
  eax=(uint32_t)(0x2eu);
  // 0x473d2f: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d33:;
  // 0x473d33: mov eax, 0x46
  eax=(uint32_t)(0x46u);
  // 0x473d38: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d3c:;
  // 0x473d3c: mov eax, 0x80
  eax=(uint32_t)(0x80u);
  // 0x473d41: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d45:;
  // 0x473d45: mov eax, 0x34
  eax=(uint32_t)(0x34u);
  // 0x473d4a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d4e:;
  // 0x473d4e: mov eax, 0x92
  eax=(uint32_t)(0x92u);
  // 0x473d53: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d57:;
  // 0x473d57: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x473d5c: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d60:;
  // 0x473d60: mov eax, 0xa8
  eax=(uint32_t)(0xa8u);
  // 0x473d65: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00473d69:;
  // 0x473d69: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x473d6d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x473d70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473ec0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x473ec1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x473ec5: cmp word ptr [esi + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473ece: je 0x473ee3
  if ((fa==fb)) goto L_00473ee3;
  // 0x473ed0: lea eax, [esi + 0x238]
  eax=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x473ed6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x473ed8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473ed9: call 0x4a79c0
  esp-=4; W32(esp,0x473edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a79c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473ede: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473ee1: jmp 0x473f47
  goto L_00473f47;
L_00473ee3:;
  // 0x473ee3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x473ee4: call 0x4c5f60
  esp-=4; W32(esp,0x473ee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c5f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473ee9: mov ecx, dword ptr [esi + 0x238]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x238u)));
  // 0x473eef: lea edi, [esi + 0x238]
  edi=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x473ef5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x473ef6: call 0x4cb0a0
  esp-=4; W32(esp,0x473efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473efb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x473efd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x473efe: call 0x4a79c0
  esp-=4; W32(esp,0x473f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a79c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f03: mov edx, dword ptr [esi + 0x1b0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1b0u)));
  // 0x473f09: lea edi, [esi + 0x1b0]
  edi=(uint32_t)((uint32_t)(esi+0x1b0u));
  // 0x473f0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x473f10: call 0x4cb1b0
  esp-=4; W32(esp,0x473f15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f15: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x473f17: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x473f18: call 0x4a79c0
  esp-=4; W32(esp,0x473f1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a79c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f1d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x473f1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473f20: call 0x4cb2c0
  esp-=4; W32(esp,0x473f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x473f26: call 0x4cb030
  esp-=4; W32(esp,0x473f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f2b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x473f2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x473f2e: call 0x4cb3d0
  esp-=4; W32(esp,0x473f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f33: call 0x4c5f20
  esp-=4; W32(esp,0x473f38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c5f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x473f39: call 0x4ca4c0
  esp-=4; W32(esp,0x473f3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ca4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f3e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473f41: call 0x4c8d30
  esp-=4; W32(esp,0x473f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00473f47:;
  // 0x473f47: cmp word ptr [esi + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473f50: jne 0x473f8c
  if ((fa!=fb)) goto L_00473f8c;
  // 0x473f52: call 0x4960d0
  esp-=4; W32(esp,0x473f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f57: movzx dx, al
  edx=(edx&0xffff0000u)|((uint32_t)((eax&0xffu))&0xffffu);
  // 0x473f5b: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x473f5d: add edx, 0x800
  { uint32_t a=edx, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x473f63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x473f64: call 0x46a8f0
  esp-=4; W32(esp,0x473f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473f6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473f6e: je 0x473f83
  if ((fr==0)) goto L_00473f83;
  // 0x473f70: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x473f72: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x473f79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x473f7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473f7b: call 0x495360
  esp-=4; W32(esp,0x473f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473f80: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00473f83:;
  // 0x473f83: cmp word ptr [esi + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00473f8c:;
  // 0x473f8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x473f8d: jne 0x473f94
  if (!zf) goto L_00473f94;
  // 0x473f8f: jmp 0x475e00
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475e00(c); return;
L_00473f94:;
  // 0x473f94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00473fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x473fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x473fb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x473fb2: call 0x4a5710
  esp-=4; W32(esp,0x473fb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473fb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x473fb9: jne 0x47404c
  if ((fr!=0)) goto L_0047404c;
  // 0x473fbf: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x473fc3: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x473fca: sub ax, 0x80
  { uint32_t a=(eax&0xffffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x473fce: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x473fd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x473fd1: call 0x46a8f0
  esp-=4; W32(esp,0x473fd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x473fd6: mov ecx, dword ptr [eax + 0x238]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x238u)));
  // 0x473fdc: mov dword ptr [esi + 0x238], ecx
  W32((uint32_t)(esi+0x238u),ecx);
  // 0x473fe2: mov edx, dword ptr [eax + 0x2c0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x2c0u)));
  // 0x473fe8: mov edi, 0x180
  edi=(uint32_t)(0x180u);
  // 0x473fed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x473ff0: cmp word ptr [esi + 0x80], di
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x473ff7: mov dword ptr [esi + 0x2c0], edx
  W32((uint32_t)(esi+0x2c0u),edx);
  // 0x473ffd: jne 0x4740b0
  if ((fa!=fb)) goto L_004740b0;
  // 0x474003: call 0x4960d0
  esp-=4; W32(esp,0x474008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004960d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474008: movzx ax, al
  eax=(eax&0xffff0000u)|((uint32_t)((eax&0xffu))&0xffffu);
  // 0x47400c: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x47400e: add eax, 0x880
  { uint32_t a=eax, b=0x880u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474013: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474014: call 0x46a8f0
  esp-=4; W32(esp,0x474019u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474019: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47401c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47401e: je 0x474033
  if ((fr==0)) goto L_00474033;
  // 0x474020: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474022: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x474029: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47402a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47402b: call 0x495360
  esp-=4; W32(esp,0x474030u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00495360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474030: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474033:;
  // 0x474033: cmp word ptr [esi + 0x80], di
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47403a: jne 0x4740b0
  if ((fa!=fb)) goto L_004740b0;
  // 0x47403c: call 0x496110
  esp-=4; W32(esp,0x474041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474041: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474043: je 0x4740b0
  if ((fr==0)) goto L_004740b0;
  // 0x474045: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474046: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474047: jmp 0x4c9280
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c9280(c); return;
L_0047404c:;
  // 0x47404c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47404d: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474051: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474052: call 0x4a5720
  esp-=4; W32(esp,0x474057u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474057: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47405a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47405c: je 0x4740af
  if ((fr==0)) goto L_004740af;
  // 0x47405e: mov eax, dword ptr [ebx + 0x238]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x238u)));
  // 0x474064: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474066: mov edx, dword ptr [ebx + 0x1b0]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1b0u)));
  // 0x47406c: je 0x4740a3
  if ((fr==0)) goto L_004740a3;
  // 0x47406e: mov edi, edi
  edi=(uint32_t)(edi);
L_00474070:;
  // 0x474070: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x474073: lea edi, [edx + 8]
  edi=(uint32_t)((uint32_t)(edx+0x8u));
  // 0x474076: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x47407b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47407d: lea ecx, [eax + 0x48]
  ecx=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x474080: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474082: lea esi, [edx + 0x48]
  esi=(uint32_t)((uint32_t)(edx+0x48u));
  // 0x474085: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x474088: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x47408a: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x47408d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x474090: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474093: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x474096: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474099: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x47409c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47409f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4740a1: jne 0x474070
  if ((fr!=0)) goto L_00474070;
L_004740a3:;
  // 0x4740a3: mov edx, dword ptr [ebx + 0x1b0]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x1b0u)));
  // 0x4740a9: mov dword ptr [ebx + 0x238], edx
  W32((uint32_t)(ebx+0x238u),edx);
L_004740af:;
  // 0x4740af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004740b0:;
  // 0x4740b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4740b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4740b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004740c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4740c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4740c1: call 0x46a620
  esp-=4; W32(esp,0x4740c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4740c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4740c8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4740ca: je 0x4740fa
  if ((fr==0)) goto L_004740fa;
  // 0x4740cc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004740d0:;
  // 0x4740d0: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4740d3: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4740d5: je 0x4740f0
  if ((fr==0)) goto L_004740f0;
  // 0x4740d7: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4740d9: jne 0x4740f0
  if ((fr!=0)) goto L_004740f0;
  // 0x4740db: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4740de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4740df: je 0x4740e8
  if ((fr==0)) goto L_004740e8;
  // 0x4740e1: call 0x473fb0
  esp-=4; W32(esp,0x4740e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4740e6: jmp 0x4740ed
  goto L_004740ed;
L_004740e8:;
  // 0x4740e8: call 0x473ec0
  esp-=4; W32(esp,0x4740edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004740ed:;
  // 0x4740ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004740f0:;
  // 0x4740f0: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x4740f6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4740f8: jne 0x4740d0
  if ((fr!=0)) goto L_004740d0;
L_004740fa:;
  // 0x4740fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4740fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474100: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474101: call 0x46a620
  esp-=4; W32(esp,0x474106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474106: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474108: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47410a: je 0x47417c
  if ((fr==0)) goto L_0047417c;
  // 0x47410c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00474110:;
  // 0x474110: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x474113: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x474115: je 0x474172
  if ((fr==0)) goto L_00474172;
  // 0x474117: cmp word ptr [esi + 0x86], -1
  { uint32_t a=R16((uint32_t)(esi+0x86u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47411f: je 0x474164
  if ((fa==fb)) goto L_00474164;
  // 0x474121: mov eax, dword ptr [esi + 0x2d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2d8u)));
  // 0x474127: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474128: call 0x4543b0
  esp-=4; W32(esp,0x47412du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004543b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47412d: movsx ecx, word ptr [esi + 0x86]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x86u)));
  // 0x474134: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474135: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474136: lea edx, [esi + 0x238]
  edx=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x47413c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47413d: call 0x4a6ac0
  esp-=4; W32(esp,0x474142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474142: mov eax, dword ptr [esi + 0x2c0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2c0u)));
  // 0x474148: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474149: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47414a: call 0x4916d0
  esp-=4; W32(esp,0x47414fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004916d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47414f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474152: cmp word ptr [esi + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47415b: jne 0x474172
  if ((fa!=fb)) goto L_00474172;
  // 0x47415d: call 0x475e20
  esp-=4; W32(esp,0x474162u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474162: jmp 0x474172
  goto L_00474172;
L_00474164:;
  // 0x474164: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x474167: je 0x474172
  if ((fr==0)) goto L_00474172;
  // 0x474169: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47416a: call 0x473fb0
  esp-=4; W32(esp,0x47416fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47416f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474172:;
  // 0x474172: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x474178: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47417a: jne 0x474110
  if ((fr!=0)) goto L_00474110;
L_0047417c:;
  // 0x47417c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47417d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474180: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474184: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474188: mov dword ptr [ecx + 0x94], eax
  W32((uint32_t)(ecx+0x94u),eax);
  // 0x47418e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474190: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474194: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474198: mov dword ptr [ecx + 0x98], eax
  W32((uint32_t)(ecx+0x98u),eax);
  // 0x47419e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004741a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4741a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4741a4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4741a8: mov dword ptr [ecx + 0x9c], eax
  W32((uint32_t)(ecx+0x9cu),eax);
  // 0x4741ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004741b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4741b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4741b4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4741b8: mov dword ptr [ecx + 0xa0], eax
  W32((uint32_t)(ecx+0xa0u),eax);
  // 0x4741be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004741c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4741c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4741c4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4741c8: mov dword ptr [ecx + 0xa4], eax
  W32((uint32_t)(ecx+0xa4u),eax);
  // 0x4741ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004741d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4741d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4741d4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4741d8: mov dword ptr [ecx + 0xa8], eax
  W32((uint32_t)(ecx+0xa8u),eax);
  // 0x4741de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004741e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4741e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4741e1: call 0x46a620
  esp-=4; W32(esp,0x4741e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4741e6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4741e8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4741ea: je 0x47422d
  if ((fr==0)) goto L_0047422d;
  // 0x4741ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4741ed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004741f0:;
  // 0x4741f0: mov eax, dword ptr [esi + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x4741f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4741f8: mov edi, dword ptr [esi + 0xb0]
  edi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x4741fe: je 0x474206
  if ((fr==0)) goto L_00474206;
  // 0x474200: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474201: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x474203u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x474203: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474206:;
  // 0x474206: mov eax, dword ptr [esi + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa0u)));
  // 0x47420c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47420e: je 0x474216
  if ((fr==0)) goto L_00474216;
  // 0x474210: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474211: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x474213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x474213: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474216:;
  // 0x474216: mov eax, dword ptr [esi + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa4u)));
  // 0x47421c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47421e: je 0x474226
  if ((fr==0)) goto L_00474226;
  // 0x474220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474221: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x474223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x474223: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474226:;
  // 0x474226: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474228: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x47422a: jne 0x4741f0
  if ((fr!=0)) goto L_004741f0;
  // 0x47422c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0047422d:;
  // 0x47422d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47422e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474230: call 0x46a620
  esp-=4; W32(esp,0x474235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474235: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474237: je 0x47425d
  if ((fr==0)) goto L_0047425d;
  // 0x474239: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47423a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00474240:;
  // 0x474240: mov ecx, dword ptr [eax + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x474246: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474248: mov esi, dword ptr [eax + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x47424e: je 0x474256
  if ((fr==0)) goto L_00474256;
  // 0x474250: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474251: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x474253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x474253: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474256:;
  // 0x474256: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474258: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x47425a: jne 0x474240
  if ((fr!=0)) goto L_00474240;
  // 0x47425c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0047425d:;
  // 0x47425d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474238(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474238: and al, 0x56
  { uint32_t r=(eax&0xffu)&0x56u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47423a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00474240:;
  // 0x474240: mov ecx, dword ptr [eax + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x474246: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474248: mov esi, dword ptr [eax + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x47424e: je 0x474256
  if ((fr==0)) goto L_00474256;
  // 0x474250: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474251: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x474253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x474253: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474256:;
  // 0x474256: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474258: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x47425a: jne 0x474240
  if ((fr!=0)) goto L_00474240;
  // 0x47425c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47425d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474260: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x474264: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474268: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47426c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47426d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47426e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474270: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x474273: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474275: je 0x47428b
  if ((fa==fb)) goto L_0047428b;
  // 0x474277: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474278: je 0x474283
  if (zf) goto L_00474283;
  // 0x47427a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47427b: je 0x47428b
  if (zf) goto L_0047428b;
  // 0x47427d: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x474281: jmp 0x474291
  goto L_00474291;
L_00474283:;
  // 0x474283: lea esi, [ecx + 0x1b0]
  esi=(uint32_t)((uint32_t)(ecx+0x1b0u));
  // 0x474289: jmp 0x474291
  goto L_00474291;
L_0047428b:;
  // 0x47428b: lea esi, [ecx + 0x238]
  esi=(uint32_t)((uint32_t)(ecx+0x238u));
L_00474291:;
  // 0x474291: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x474294: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x474297: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47429a: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x47429d: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4742a0: movzx ecx, word ptr [ecx + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x80u)));
  // 0x4742a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4742a8: call 0x473c10
  esp-=4; W32(esp,0x4742adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4742ad: mov cl, byte ptr [esp + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x4742b1: mov byte ptr [esi + 0x30], cl
  W8((uint32_t)(esi+0x30u),(ecx&0xffu));
  // 0x4742b4: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x4742b7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4742ba: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4742bd: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x4742c0: ja 0x474385
  if ((fa>fb)) goto L_00474385;
  // 0x4742c6: jmp dword ptr [ecx*4 + 0x474388]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x474388u)); switch (t) { case 0x4742cdu: goto L_004742cd; case 0x474311u: goto L_00474311; case 0x47435eu: goto L_0047435e; case 0x474385u: goto L_00474385; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004742cd:;
  // 0x4742cd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4742d1: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x4742d4: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4742d8: jge 0x4742e0
  if (((int16_t)fa>=(int16_t)fb)) goto L_004742e0;
  // 0x4742da: mov dx, word ptr [ecx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
  // 0x4742de: jmp 0x4742e4
  goto L_004742e4;
L_004742e0:;
  // 0x4742e0: mov dx, word ptr [ecx + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
L_004742e4:;
  // 0x4742e4: mov word ptr [esi + 0x2e], dx
  W16((uint32_t)(esi+0x2eu),(edx&0xffffu));
  // 0x4742e8: mov word ptr [esi + 0x2c], dx
  W16((uint32_t)(esi+0x2cu),(edx&0xffffu));
  // 0x4742ec: movzx edx, dx
  edx=(uint32_t)((edx&0xffffu));
  // 0x4742ef: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4742f2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4742f5: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x4742f8: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x4742fb: mov word ptr [esi + 0x26], di
  W16((uint32_t)(esi+0x26u),(edi&0xffffu));
  // 0x4742ff: mov word ptr [esi + 0x24], di
  W16((uint32_t)(esi+0x24u),(edi&0xffffu));
  // 0x474303: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x474305: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474306: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x474309: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x47430c: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x47430f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474310: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474311:;
  // 0x474311: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474315: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474319: jge 0x474321
  if (((int16_t)fa>=(int16_t)fb)) goto L_00474321;
  // 0x47431b: mov dx, word ptr [ecx + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
  // 0x47431f: jmp 0x474325
  goto L_00474325;
L_00474321:;
  // 0x474321: mov dx, word ptr [ecx + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
L_00474325:;
  // 0x474325: mov word ptr [esi + 0x2e], dx
  W16((uint32_t)(esi+0x2eu),(edx&0xffffu));
  // 0x474329: movzx edx, dx
  edx=(uint32_t)((edx&0xffffu));
  // 0x47432c: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x47432f: add edx, dword ptr [esi + 4]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x474332: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474335: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x474338: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x47433b: mov word ptr [esi + 0x26], di
  W16((uint32_t)(esi+0x26u),(edi&0xffffu));
  // 0x47433f: mov word ptr [esi + 0x24], di
  W16((uint32_t)(esi+0x24u),(edi&0xffffu));
  // 0x474343: mov word ptr [esi + 0x2a], di
  W16((uint32_t)(esi+0x2au),(edi&0xffffu));
  // 0x474347: jne 0x474352
  if ((fa!=fb)) goto L_00474352;
  // 0x474349: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47434a: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x47434d: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x474350: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474351: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474352:;
  // 0x474352: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x474355: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474356: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x474359: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x47435c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47435d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047435e:;
  // 0x47435e: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474361: mov cx, word ptr [esi + 0x2c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x2cu)))&0xffffu);
  // 0x474365: mov word ptr [esi + 0x2e], cx
  W16((uint32_t)(esi+0x2eu),(ecx&0xffffu));
  // 0x474369: mov dword ptr [esi + 0x20], edi
  W32((uint32_t)(esi+0x20u),edi);
  // 0x47436c: mov word ptr [esi + 0x26], 0xc0
  W16((uint32_t)(esi+0x26u),0xc0u);
  // 0x474372: mov word ptr [esi + 0x2a], di
  W16((uint32_t)(esi+0x2au),(edi&0xffffu));
  // 0x474376: je 0x47437e
  if ((fa==fb)) goto L_0047437e;
  // 0x474378: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x47437b: mov dword ptr [esi + 0x40], edx
  W32((uint32_t)(esi+0x40u),edx);
L_0047437e:;
  // 0x47437e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474382: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
L_00474385:;
  // 0x474385: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474386: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474387: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004743c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4743c0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4743c4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4743c8: mov eax, dword ptr [eax + 0x238]
  eax=(uint32_t)(R32((uint32_t)(eax+0x238u)));
  // 0x4743ce: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4743d0: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4743d2: jle 0x4743da
  if (((int32_t)fa<=(int32_t)fb)) goto L_004743da;
L_004743d4:;
  // 0x4743d4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4743d5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4743d8: jne 0x4743d4
  if (!zf) goto L_004743d4;
L_004743da:;
  // 0x4743da: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4743de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4743df: mov esi, dword ptr [eax + 0x98]
  esi=(uint32_t)(R32((uint32_t)(eax+0x98u)));
  // 0x4743e5: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4743e7: mov esi, dword ptr [eax + 0x9c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
  // 0x4743ed: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x4743f0: mov eax, dword ptr [eax + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xa0u)));
  // 0x4743f6: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4743f9: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4743fd: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x474400: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x474403: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x474405: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474406: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474418(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474418: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47441a: mov eax, dword ptr [eax + 0x238]
  eax=(uint32_t)(R32((uint32_t)(eax+0x238u)));
  // 0x474420: jle 0x474428
  if (((fr==0||((fr>>7)&1u)))) goto L_00474428;
L_00474422:;
  // 0x474422: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474423: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x474426: jne 0x474422
  if (!zf) goto L_00474422;
L_00474428:;
  // 0x474428: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47442c: lea ecx, [eax + 0x48]
  ecx=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x47442f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474430: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474432: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x474434: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474437: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x47443a: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x47443d: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x474440: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474443: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x474446: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47444a: add eax, 0xb8
  { uint32_t a=eax, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47444f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x474451: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x474453: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x474456: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x474459: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x47445c: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x47445f: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x474462: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x474465: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474466: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474470: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474474: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474475: mov esi, dword ptr [eax + 0x238]
  esi=(uint32_t)(R32((uint32_t)(eax+0x238u)));
  // 0x47447b: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47447f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474481: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474482: jle 0x47448a
  if (((fr==0||((fr>>31)&1u)))) goto L_0047448a;
L_00474484:;
  // 0x474484: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474485: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x474488: jne 0x474484
  if (!zf) goto L_00474484;
L_0047448a:;
  // 0x47448a: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x47448e: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x474492: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474493: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474494: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474495: call 0x4a6950
  esp-=4; W32(esp,0x47449au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47449a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x47449c: add esi, 0xb8
  { uint32_t a=esi, b=0xb8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4744a2: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4744a4: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4744a7: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4744aa: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4744ad: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4744b0: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4744b3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4744b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4744b7: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x4744ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4744bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474520: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474524: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474527: je 0x474542
  if ((fa==fb)) goto L_00474542;
  // 0x474529: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47452a: je 0x474537
  if (zf) goto L_00474537;
  // 0x47452c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47452d: je 0x474542
  if (zf) goto L_00474542;
  // 0x47452f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474533: mov al, byte ptr [eax + 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x30u)))&0xffu);
  // 0x474536: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474537:;
  // 0x474537: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47453b: mov al, byte ptr [ecx + 0x1e0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1e0u)))&0xffu);
  // 0x474541: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474542:;
  // 0x474542: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474546: mov al, byte ptr [edx + 0x268]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x268u)))&0xffu);
  // 0x47454c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474550: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474554: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474557: je 0x474574
  if ((fa==fb)) goto L_00474574;
  // 0x474559: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47455a: je 0x474568
  if (zf) goto L_00474568;
  // 0x47455c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47455d: je 0x474574
  if (zf) goto L_00474574;
  // 0x47455f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474563: mov ax, word ptr [eax + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x24u)))&0xffffu);
  // 0x474567: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474568:;
  // 0x474568: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47456c: mov ax, word ptr [ecx + 0x1d4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x1d4u)))&0xffffu);
  // 0x474573: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00474574:;
  // 0x474574: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474578: mov ax, word ptr [edx + 0x25c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x25cu)))&0xffffu);
  // 0x47457f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474580: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474584: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474587: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47458b: je 0x4745ad
  if ((fa==fb)) goto L_004745ad;
  // 0x47458d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47458e: je 0x4745a0
  if (zf) goto L_004745a0;
  // 0x474590: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474591: jne 0x4745c0
  if (!zf) goto L_004745c0;
  // 0x474593: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x474598: mov word ptr [ecx + 0x25c], ax
  W16((uint32_t)(ecx+0x25cu),(eax&0xffffu));
  // 0x47459f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004745a0:;
  // 0x4745a0: mov dx, word ptr [esp + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4745a5: mov word ptr [ecx + 0x1d4], dx
  W16((uint32_t)(ecx+0x1d4u),(edx&0xffffu));
  // 0x4745ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004745ad:;
  // 0x4745ad: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4745b2: mov word ptr [ecx + 0x25c], ax
  W16((uint32_t)(ecx+0x25cu),(eax&0xffffu));
  // 0x4745b9: mov word ptr [ecx + 0x1d4], ax
  W16((uint32_t)(ecx+0x1d4u),(eax&0xffffu));
L_004745c0:;
  // 0x4745c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004745d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4745d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4745d4: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4745d7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4745db: je 0x4745fd
  if ((fa==fb)) goto L_004745fd;
  // 0x4745dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4745de: je 0x4745f0
  if (zf) goto L_004745f0;
  // 0x4745e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4745e1: jne 0x474610
  if (!zf) goto L_00474610;
  // 0x4745e3: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4745e8: mov word ptr [ecx + 0x25e], ax
  W16((uint32_t)(ecx+0x25eu),(eax&0xffffu));
  // 0x4745ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004745f0:;
  // 0x4745f0: mov dx, word ptr [esp + 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4745f5: mov word ptr [ecx + 0x1d6], dx
  W16((uint32_t)(ecx+0x1d6u),(edx&0xffffu));
  // 0x4745fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004745fd:;
  // 0x4745fd: mov ax, word ptr [esp + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x474602: mov word ptr [ecx + 0x25e], ax
  W16((uint32_t)(ecx+0x25eu),(eax&0xffffu));
  // 0x474609: mov word ptr [ecx + 0x1d6], ax
  W16((uint32_t)(ecx+0x1d6u),(eax&0xffffu));
L_00474610:;
  // 0x474610: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004746c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4746c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4746c4: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4746c7: je 0x4746e0
  if ((fa==fb)) goto L_004746e0;
  // 0x4746c9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4746ca: je 0x4746d5
  if (zf) goto L_004746d5;
  // 0x4746cc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4746cd: je 0x4746e0
  if (zf) goto L_004746e0;
  // 0x4746cf: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4746d3: jmp 0x4746e9
  goto L_004746e9;
L_004746d5:;
  // 0x4746d5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4746d9: add eax, 0x1b0
  { uint32_t a=eax, b=0x1b0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4746de: jmp 0x4746e9
  goto L_004746e9;
L_004746e0:;
  // 0x4746e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4746e4: add eax, 0x238
  { uint32_t a=eax, b=0x238u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004746e9:;
  // 0x4746e9: mov ecx, dword ptr [eax + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x4746ec: mov dl, byte ptr [ecx + 0xa]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xau)))&0xffu);
  // 0x4746ef: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4746f1: je 0x4746f6
  if ((fr==0)) goto L_004746f6;
  // 0x4746f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4746f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004746f6:;
  // 0x4746f6: cmp word ptr [eax + 0x28], 0
  { uint32_t a=R16((uint32_t)(eax+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4746fb: jge 0x47470a
  if (((int16_t)fa>=(int16_t)fb)) goto L_0047470a;
  // 0x4746fd: mov edx, dword ptr [eax + 0x18]
  edx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x474700: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474702: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474704: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x474707: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x474709: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047470a:;
  // 0x47470a: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x47470e: movzx ecx, word ptr [ecx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x474712: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x474714: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474715: mov esi, dword ptr [eax + 0x18]
  esi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x474718: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47471a: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x47471d: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47471f: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x474722: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474723: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x474725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474770: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474774: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474777: je 0x474791
  if ((fa==fb)) goto L_00474791;
  // 0x474779: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47477a: je 0x474785
  if (zf) goto L_00474785;
  // 0x47477c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47477d: je 0x474791
  if (zf) goto L_00474791;
  // 0x47477f: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474783: jmp 0x47479b
  goto L_0047479b;
L_00474785:;
  // 0x474785: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474789: add ecx, 0x1b0
  { uint32_t a=ecx, b=0x1b0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47478f: jmp 0x47479b
  goto L_0047479b;
L_00474791:;
  // 0x474791: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474795: add ecx, 0x238
  { uint32_t a=ecx, b=0x238u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0047479b:;
  // 0x47479b: mov al, byte ptr [ecx + 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x30u)))&0xffu);
  // 0x47479e: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4747a0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4747a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4747a2: jl 0x4747eb
  if (((int8_t)fa<(int8_t)fb)) goto L_004747eb;
  // 0x4747a4: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4747a6: jle 0x4747e5
  if (((int8_t)fa<=(int8_t)fb)) goto L_004747e5;
  // 0x4747a8: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4747aa: jne 0x4747eb
  if ((fa!=fb)) goto L_004747eb;
  // 0x4747ac: movzx edx, word ptr [ecx + 0x2e]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x2eu)));
  // 0x4747b0: movzx eax, word ptr [ecx + 0x2c]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x2cu)));
  // 0x4747b4: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4747b6: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4747b8: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4747bb: jne 0x4747cb
  if ((fa!=fb)) goto L_004747cb;
L_004747bd:;
  // 0x4747bd: mov ecx, dword ptr [ecx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
L_004747c0:;
  // 0x4747c0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4747c2: mov dx, word ptr [ecx + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x4747c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4747c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4747c8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4747ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004747cb:;
  // 0x4747cb: mov esi, dword ptr [ecx + 0x44]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4747ce: mov bl, byte ptr [esi + 0xa]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xau)))&0xffu);
  // 0x4747d1: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4747d3: jne 0x4747bd
  if ((fr!=0)) goto L_004747bd;
  // 0x4747d5: mov eax, dword ptr [ecx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x4747d8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4747da: mov cx, word ptr [eax + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x6u)))&0xffffu);
  // 0x4747de: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4747e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4747e1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4747e2: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4747e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004747e5:;
  // 0x4747e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4747e6: xor ax, ax
  { uint32_t r=(eax&0xffffu)^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4747e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4747ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004747eb:;
  // 0x4747eb: movzx edx, word ptr [ecx + 0x2e]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x2eu)));
  // 0x4747ef: movzx eax, word ptr [ecx + 0x2c]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x2cu)));
  // 0x4747f3: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4747f5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4747f7: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4747fa: jne 0x47480a
  if ((fa!=fb)) goto L_0047480a;
  // 0x4747fc: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4747ff: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474801: mov cx, word ptr [edx + 6]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x6u)))&0xffffu);
  // 0x474805: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474806: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474807: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474809: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047480a:;
  // 0x47480a: mov ecx, dword ptr [ecx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x47480d: mov bl, byte ptr [ecx + 0xa]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xau)))&0xffu);
  // 0x474810: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x474812: jne 0x4747c0
  if ((fr!=0)) goto L_004747c0;
  // 0x474814: movzx ecx, word ptr [ecx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x474818: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47481a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47481b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47481d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47481e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474920: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474924: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474927: je 0x47494c
  if ((fa==fb)) goto L_0047494c;
  // 0x474929: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47492a: je 0x47493f
  if (zf) goto L_0047493f;
  // 0x47492c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47492d: je 0x47494c
  if (zf) goto L_0047494c;
  // 0x47492f: push 0x6905a0
  { uint32_t v=0x6905a0u; esp-=4; W32(esp,v); }
  // 0x474934: call 0x41b6a0
  esp-=4; W32(esp,0x474939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474939: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47493c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47493e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047493f:;
  // 0x47493f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474943: add eax, 0x1b0
  { uint32_t a=eax, b=0x1b0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474948: mov eax, dword ptr [eax + 0x44]
  eax=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x47494b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047494c:;
  // 0x47494c: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474950: add eax, 0x238
  { uint32_t a=eax, b=0x238u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474955: mov eax, dword ptr [eax + 0x44]
  eax=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x474958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474970: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x474974: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474977: je 0x47499c
  if ((fa==fb)) goto L_0047499c;
  // 0x474979: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47497a: je 0x47498f
  if (zf) goto L_0047498f;
  // 0x47497c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47497d: je 0x47499c
  if (zf) goto L_0047499c;
  // 0x47497f: push 0x6905a0
  { uint32_t v=0x6905a0u; esp-=4; W32(esp,v); }
  // 0x474984: call 0x41b6a0
  esp-=4; W32(esp,0x474989u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474989: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47498c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47498e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047498f:;
  // 0x47498f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474993: add eax, 0x1b0
  { uint32_t a=eax, b=0x1b0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474998: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x47499b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047499c:;
  // 0x47499c: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4749a0: add eax, 0x238
  { uint32_t a=eax, b=0x238u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4749a5: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x4749a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004749b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4749b0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4749b4: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4749b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4749b8: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4749bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4749bc: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4749bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4749c0: or eax, dword ptr [ecx + 8]
  { uint32_t r=eax|R32((uint32_t)(ecx+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4749c3: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4749c6: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4749c8: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4749cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4749cc: or eax, dword ptr [ecx]
  { uint32_t r=eax|R32((uint32_t)(ecx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4749ce: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4749d0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4749d2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4749d4: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4749d9: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4749df: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4749e5: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4749eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4749ed: jns 0x4749f6
  if ((!((fr>>31)&1u))) goto L_004749f6;
  // 0x4749ef: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x4749f4: jmp 0x4749f8
  goto L_004749f8;
L_004749f6:;
  // 0x4749f6: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004749f8:;
  // 0x4749f8: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4749fb: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4749fe: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474a00: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474a02: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x474a06: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474a08: sub eax, 0x2a
  { uint32_t a=eax, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474a0b: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x474a0d: mov edi, 0
  edi=(uint32_t)(0x0u);
  // 0x474a12: je 0x474a2e
  if ((fa==fb)) goto L_00474a2e;
  // 0x474a14: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474a15: je 0x474a27
  if (zf) goto L_00474a27;
  // 0x474a17: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474a1a: je 0x474a20
  if ((fa==fb)) goto L_00474a20;
  // 0x474a1c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474a1e: jmp 0x474a33
  goto L_00474a33;
L_00474a20:;
  // 0x474a20: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x474a25: jmp 0x474a33
  goto L_00474a33;
L_00474a27:;
  // 0x474a27: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x474a2c: jmp 0x474a33
  goto L_00474a33;
L_00474a2e:;
  // 0x474a2e: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00474a33:;
  // 0x474a33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474a34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474a35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474a36: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474a37: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x474a39: call 0x5f5990
  esp-=4; W32(esp,0x474a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474a3e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474a40: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474a43: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474a45: je 0x474af5
  if ((fa==fb)) goto L_00474af5;
  // 0x474a4b: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474a4f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474a53: call 0x682ba0
  esp-=4; W32(esp,0x474a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474a58: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x474a5a: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474a5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474a5e: call 0x682bd0
  esp-=4; W32(esp,0x474a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474a63: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x474a66: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x474a6a: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x474a6d: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x474a74: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x474a77: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x474a7a: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x474a7d: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474a80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474a81: call 0x682ba0
  esp-=4; W32(esp,0x474a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474a86: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x474a89: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474a8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474a8d: call 0x682bd0
  esp-=4; W32(esp,0x474a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474a92: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x474a95: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x474a99: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x474a9c: mov dword ptr [esi + 0x28], 0x3f800000
  W32((uint32_t)(esi+0x28u),0x3f800000u);
  // 0x474aa3: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x474aa6: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x474aa9: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x474aac: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474aaf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474ab0: call 0x682ba0
  esp-=4; W32(esp,0x474ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474ab5: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x474ab8: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474abb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474abc: call 0x682bd0
  esp-=4; W32(esp,0x474ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474ac1: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x474ac4: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x474ac7: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x474aca: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x474acd: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x474ad1: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x474ad6: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474ad8: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474add: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474ae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474ae3: mov dword ptr [esi + 0x44], 0x3f800000
  W32((uint32_t)(esi+0x44u),0x3f800000u);
  // 0x474aea: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x474aed: call 0x5f5ad0
  esp-=4; W32(esp,0x474af2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474af2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474af5:;
  // 0x474af5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474af6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474af7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x474af8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474af9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00474b00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474b00: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x474b04: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474b08: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x474b0c: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x474b0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474b0f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474b13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474b14: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474b18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474b19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474b1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474b1b: call 0x4749b0
  esp-=4; W32(esp,0x474b20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004749b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474b20: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474b23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474b30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474b30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474b34: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474b37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474b38: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474b3b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x474b3c: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474b3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474b40: or eax, dword ptr [ecx + 8]
  { uint32_t r=eax|R32((uint32_t)(ecx+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474b43: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474b46: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474b48: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474b4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474b4c: or eax, dword ptr [ecx]
  { uint32_t r=eax|R32((uint32_t)(ecx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474b4e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x474b50: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474b52: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x474b54: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474b59: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x474b5f: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x474b65: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474b6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474b6d: jns 0x474b76
  if ((!((fr>>31)&1u))) goto L_00474b76;
  // 0x474b6f: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x474b74: jmp 0x474b78
  goto L_00474b78;
L_00474b76:;
  // 0x474b76: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00474b78:;
  // 0x474b78: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474b7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474b7b: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x474b7e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474b81: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474b82: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474b84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474b85: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474b87: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474b89: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x474b8b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x474b8d: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x474b8f: call 0x5f5990
  esp-=4; W32(esp,0x474b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474b94: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474b96: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474b99: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474b9b: je 0x474c1a
  if ((fa==fb)) goto L_00474c1a;
  // 0x474b9d: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474ba1: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474ba4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474ba5: call 0x682ba0
  esp-=4; W32(esp,0x474baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474baa: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x474bac: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474baf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474bb0: call 0x682bd0
  esp-=4; W32(esp,0x474bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474bb5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x474bb8: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x474bbc: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x474bbf: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x474bc6: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x474bc9: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x474bcc: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x474bcf: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474bd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474bd3: call 0x682ba0
  esp-=4; W32(esp,0x474bd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474bd8: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x474bdb: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474bde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474bdf: call 0x682bd0
  esp-=4; W32(esp,0x474be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474be4: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x474be7: mov dword ptr [esi + 0x24], ebx
  W32((uint32_t)(esi+0x24u),ebx);
  // 0x474bea: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
  // 0x474bed: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x474bf0: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x474bf4: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x474bf9: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x474bfb: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474c01: sub ecx, 0x10000
  { uint32_t a=ecx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x474c07: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474c08: mov dword ptr [esi + 0x28], 0x3f800000
  W32((uint32_t)(esi+0x28u),0x3f800000u);
  // 0x474c0f: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x474c12: call 0x5f5ad0
  esp-=4; W32(esp,0x474c17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474c17: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474c1a:;
  // 0x474c1a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474c1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474c1c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x474c1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474c1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00474c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474c20: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x474c24: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474c27: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474c28: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474c2b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x474c2c: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474c2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474c30: or eax, dword ptr [ecx + 8]
  { uint32_t r=eax|R32((uint32_t)(ecx+0x8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474c33: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474c36: or eax, ebp
  { uint32_t r=eax|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474c38: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474c3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474c3c: or eax, dword ptr [ecx]
  { uint32_t r=eax|R32((uint32_t)(ecx)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x474c40: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474c42: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x474c44: and eax, 0xff000000
  { uint32_t r=eax&0xff000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474c49: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x474c4f: and esi, 0xff00
  { uint32_t r=esi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x474c55: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474c5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474c5d: jns 0x474c66
  if ((!((fr>>31)&1u))) goto L_00474c66;
  // 0x474c5f: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x474c64: jmp 0x474c68
  goto L_00474c68;
L_00474c66:;
  // 0x474c66: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00474c68:;
  // 0x474c68: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474c6a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474c6b: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x474c6e: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474c71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474c72: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474c74: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x474c76: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474c78: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474c7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474c7b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x474c7d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x474c7f: call 0x5f5990
  esp-=4; W32(esp,0x474c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474c84: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474c86: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474c89: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x474c8b: je 0x474d65
  if ((fa==fb)) goto L_00474d65;
  // 0x474c91: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474c95: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474c98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474c99: call 0x682ba0
  esp-=4; W32(esp,0x474c9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474c9e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x474ca0: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474ca3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474ca4: call 0x682bd0
  esp-=4; W32(esp,0x474ca9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474ca9: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x474cac: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x474cb0: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x474cb3: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x474cba: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x474cbd: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x474cc0: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x474cc3: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x474cc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474cc6: call 0x682ba0
  esp-=4; W32(esp,0x474ccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474ccb: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x474cce: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474cd1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474cd2: call 0x682bd0
  esp-=4; W32(esp,0x474cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474cd7: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x474cda: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x474cdd: mov dword ptr [esi + 0x28], 0x3f800000
  W32((uint32_t)(esi+0x28u),0x3f800000u);
  // 0x474ce4: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x474ce7: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x474cea: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x474ced: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474cf0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474cf1: call 0x682ba0
  esp-=4; W32(esp,0x474cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474cf6: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x474cf9: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x474cfd: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474d00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474d01: call 0x682bd0
  esp-=4; W32(esp,0x474d06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474d06: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x474d09: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x474d0c: mov dword ptr [esi + 0x44], 0x3f800000
  W32((uint32_t)(esi+0x44u),0x3f800000u);
  // 0x474d13: mov dword ptr [esi + 0x48], ebx
  W32((uint32_t)(esi+0x48u),ebx);
  // 0x474d16: mov dword ptr [esi + 0x4c], edi
  W32((uint32_t)(esi+0x4cu),edi);
  // 0x474d19: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x474d1c: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x474d1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474d20: call 0x682ba0
  esp-=4; W32(esp,0x474d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474d25: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x474d28: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x474d2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474d2c: call 0x682bd0
  esp-=4; W32(esp,0x474d31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x474d31: fstp dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x474d34: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x474d37: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
  // 0x474d3a: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x474d3d: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x474d41: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x474d46: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474d48: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474d4d: sub eax, 0x10000
  { uint32_t a=eax, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x474d52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474d53: mov dword ptr [esi + 0x60], 0x3f800000
  W32((uint32_t)(esi+0x60u),0x3f800000u);
  // 0x474d5a: mov dword ptr [esi + 0x64], ebx
  W32((uint32_t)(esi+0x64u),ebx);
  // 0x474d5d: call 0x5f5ad0
  esp-=4; W32(esp,0x474d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x474d62: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00474d65:;
  // 0x474d65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474d66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474d67: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x474d68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474d69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00474d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474d70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474d71: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474d75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474d76: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x474d77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474d78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474d79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474d7a: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x474d7f: mov ebx, 0x44000000
  ebx=(uint32_t)(0x44000000u);
  // 0x474d84: mov ebp, 0x4410
  ebp=(uint32_t)(0x4410u);
  // 0x474d89: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x474d91: call 0x5f65b0
  esp-=4; W32(esp,0x474d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474d96: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474d99: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x474d9b: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x474d9d: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x474da0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474da2: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x474da5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474da7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474da8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x474dab: call 0x678900
  esp-=4; W32(esp,0x474db0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474db0: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x474db4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x474db6: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474db7: shld edx, eax, 6
  { uint32_t n=(0x6u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474dbb: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474dbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x474dbf: or eax, 0xe
  { uint32_t r=eax|0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474dc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474dc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474dc4: call 0x678a20
  esp-=4; W32(esp,0x474dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474dc9: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x474dcd: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474dd0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474dd2: je 0x474dd9
  if ((fr==0)) goto L_00474dd9;
  // 0x474dd4: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474dd7: jmp 0x474dde
  goto L_00474dde;
L_00474dd9:;
  // 0x474dd9: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_00474dde:;
  // 0x474dde: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474de2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474de4: shld edi, edx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474de8: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474deb: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474ded: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474dee: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474df0: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474df3: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474df5: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474df9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474dfa: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474dfd: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474dff: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474e02: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e04: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474e08: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e09: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474e0c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e0e: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474e10: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e12: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474e16: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e17: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e19: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474e1c: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474e1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474e20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474e21: call 0x678a20
  esp-=4; W32(esp,0x474e26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474e26: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x474e2a: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474e2d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e2e: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474e32: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474e35: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x474e37: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474e3a: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474e3c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e3d: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e3f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474e41: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e43: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474e47: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e48: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e4a: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474e4d: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474e50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474e51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474e52: call 0x678a20
  esp-=4; W32(esp,0x474e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474e57: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x474e5b: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474e5e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e5f: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474e63: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474e66: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x474e68: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474e6b: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474e6d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e6e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e70: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474e72: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e74: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474e78: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474e79: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474e7b: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474e7e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474e80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474e81: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474e82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474e83: call 0x678a20
  esp-=4; W32(esp,0x474e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474e88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474e89: call 0x678930
  esp-=4; W32(esp,0x474e8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474e8e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474e91: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474e92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474e93: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x474e94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474e95: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x474e96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474ea0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x474ea1: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x474ea5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474ea6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x474ea7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474ea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474ea9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x474eaa: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x474eaf: mov ebx, 0x44000000
  ebx=(uint32_t)(0x44000000u);
  // 0x474eb4: mov ebp, 0x5510
  ebp=(uint32_t)(0x5510u);
  // 0x474eb9: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x474ec1: call 0x5f65b0
  esp-=4; W32(esp,0x474ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474ec6: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474ec9: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x474ecb: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x474ecd: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x474ed0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x474ed2: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x474ed5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474ed7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474ed8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x474edb: call 0x678900
  esp-=4; W32(esp,0x474ee0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474ee0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x474ee2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x474ee4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474ee5: call 0x678a20
  esp-=4; W32(esp,0x474eeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474eea: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x474eee: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x474ef2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474ef5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x474ef7: je 0x474efe
  if ((fr==0)) goto L_00474efe;
  // 0x474ef9: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x474efc: jmp 0x474f03
  goto L_00474f03;
L_00474efe:;
  // 0x474efe: mov eax, 0x80
  eax=(uint32_t)(0x80u);
L_00474f03:;
  // 0x474f03: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x474f07: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f09: shld edi, edx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474f0d: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474f10: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474f12: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f13: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f15: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474f18: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f1a: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474f1e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f1f: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474f22: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f24: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474f27: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f29: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474f2d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f2e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474f31: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f33: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474f35: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f37: shld edi, ebx, 8
  { uint32_t n=(0x8u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474f3b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f3c: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f3e: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474f41: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474f44: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474f45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474f46: call 0x678a20
  esp-=4; W32(esp,0x474f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474f4b: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x474f4f: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474f52: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f53: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474f57: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474f5a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x474f5c: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474f5f: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474f61: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f62: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f64: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474f66: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f68: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474f6c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f6d: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f6f: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474f72: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f74: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474f75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474f76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474f77: call 0x678a20
  esp-=4; W32(esp,0x474f7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474f7c: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x474f80: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x474f83: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f84: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x474f88: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x474f8b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x474f8d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x474f90: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x474f92: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f93: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474f95: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x474f97: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474f99: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x474f9d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x474f9e: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x474fa0: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x474fa3: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x474fa5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x474fa6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x474fa7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474fa8: call 0x678a20
  esp-=4; W32(esp,0x474fadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474fad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x474fae: call 0x678930
  esp-=4; W32(esp,0x474fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x474fb3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x474fb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x474fb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x474fb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x474fb9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x474fba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x474fbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00474fd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x474fd0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474fd1: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fd3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474fd4: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fd6: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x474fd7: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fd9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x474fda: or al, 0xd8
  { uint32_t r=(eax&0xffu)|0xd8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fdc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x474fdd: or al, 0xd9
  { uint32_t r=(eax&0xffu)|0xd9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fdf: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x474fe0: or al, 0xc3
  { uint32_t r=(eax&0xffu)|0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x474fe2: nop 
  // 0x474fe3: nop 
  // 0x474fe4: nop 
  // 0x474fe5: nop 
  // 0x474fe6: nop 
  // 0x474fe7: nop 
  // 0x474fe8: nop 
  // 0x474fe9: nop 
  // 0x474fea: nop 
  // 0x474feb: nop 
  // 0x474fec: nop 
  // 0x474fed: nop 
  // 0x474fee: nop 
  // 0x474fef: nop 
  // 0x474ff0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x474ff4: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x474ff6: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x474ff8: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x474ffc: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x474fff: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x475002: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x475006: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x475009: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47500c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x475010: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x475013: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x475016: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00475020(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475020: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x475021: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x475023: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x475026: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475029: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x47502b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x47502e: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x475032: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475033: push 0x6b81f8
  { uint32_t v=0x6b81f8u; esp-=4; W32(esp,v); }
  // 0x475038: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x475039: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x47503d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x475045: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x475049: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x475051: call 0x6784d0
  esp-=4; W32(esp,0x475056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475056: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x475059: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47505c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x475060: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x475063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475064: call 0x62bb56
  esp-=4; W32(esp,0x475069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475069: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47506a: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x47506e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47506f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x475070: call 0x62af9c
  esp-=4; W32(esp,0x475075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475075: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x475077: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x475078: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00475080(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475080: fld dword ptr [eax + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x88u))));
  // 0x475086: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475088: fmul dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y2=y2*v; }
  // 0x47508b: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x47508e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475090: fmul dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y2=y2*v; }
  // 0x475093: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x475096: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475098: fmul dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y2=y2*v; }
  // 0x47509b: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x47509e: fmul dword ptr [eax + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x2cu))); y1=y1*v; }
  // 0x4750a1: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4750a4: fld dword ptr [eax + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8cu))));
  // 0x4750aa: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750ac: fmul dword ptr [eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x30u))); y2=y2*v; }
  // 0x4750af: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4750b2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750b4: fmul dword ptr [eax + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x34u))); y2=y2*v; }
  // 0x4750b7: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4750ba: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750bc: fmul dword ptr [eax + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x38u))); y2=y2*v; }
  // 0x4750bf: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4750c2: fmul dword ptr [eax + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x3cu))); y1=y1*v; }
  // 0x4750c5: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4750c8: fld dword ptr [eax + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x90u))));
  // 0x4750ce: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750d0: fmul dword ptr [eax + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x40u))); y2=y2*v; }
  // 0x4750d3: fstp dword ptr [eax + 0x40]
  W32((uint32_t)(eax+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x4750d6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750d8: fmul dword ptr [eax + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x44u))); y2=y2*v; }
  // 0x4750db: fstp dword ptr [eax + 0x44]
  W32((uint32_t)(eax+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4750de: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4750e0: fmul dword ptr [eax + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x48u))); y2=y2*v; }
  // 0x4750e3: fstp dword ptr [eax + 0x48]
  W32((uint32_t)(eax+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4750e6: fmul dword ptr [eax + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4cu))); y1=y1*v; }
  // 0x4750e9: fstp dword ptr [eax + 0x4c]
  W32((uint32_t)(eax+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4750ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004750ca(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4750ca: nop 
  // 0x4750cb: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4750cd: add cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4750cf: rcr al, 0x48
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; rt_unimpl(c, 0x4750cfu, "rcr n");
  // 0x4750d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4750d3: fstp dword ptr [eax + 0x40]
  W32((uint32_t)(eax+0x40u), rt_u32f((float)x0)); (void)0;
  // 0x4750d6: fld st(0)
  { double v=x1; x0=(v); }
  // 0x4750d8: fmul dword ptr [eax + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x44u))); x0=x0*v; }
  // 0x4750db: fstp dword ptr [eax + 0x44]
  W32((uint32_t)(eax+0x44u), rt_u32f((float)x0)); (void)0;
  // 0x4750de: fld st(0)
  { double v=x1; x0=(v); }
  // 0x4750e0: fmul dword ptr [eax + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x48u))); x0=x0*v; }
  // 0x4750e3: fstp dword ptr [eax + 0x48]
  W32((uint32_t)(eax+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x4750e6: fmul dword ptr [eax + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4cu))); x1=x1*v; }
  // 0x4750e9: fstp dword ptr [eax + 0x4c]
  W32((uint32_t)(eax+0x4cu), rt_u32f((float)x1)); (void)0;
  // 0x4750ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004750f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4750f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4750f1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4750f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4750f6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4750fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4750fb: lea edi, [ebx + 0x20]
  edi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4750fe: call 0x475020
  esp-=4; W32(esp,0x475103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475103: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x475107: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x475109: mov dword ptr [edi + 0x30], ecx
  W32((uint32_t)(edi+0x30u),ecx);
  // 0x47510c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47510f: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x475112: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x475115: mov dword ptr [edi + 0x38], eax
  W32((uint32_t)(edi+0x38u),eax);
  // 0x475118: mov dword ptr [edi + 0x3c], 0x3f800000
  W32((uint32_t)(edi+0x3cu),0x3f800000u);
  // 0x47511f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475120: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475121: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x475123: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475124: jmp 0x475080
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475080(c); return;
}

void F_00475130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475130: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475134: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x475138: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47513a: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x47513c: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x47513e: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x475141: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x475144: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x475147: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x47514a: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x475151: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x475154: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x475157: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004751a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4751a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4751a4: mov al, byte ptr [eax + 0x268]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x268u)))&0xffu);
  // 0x4751aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004751c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4751c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4751c4: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4751c9: mov word ptr [eax + 0x25c], cx
  W16((uint32_t)(eax+0x25cu),(ecx&0xffffu));
  // 0x4751d0: mov word ptr [eax + 0x1d4], cx
  W16((uint32_t)(eax+0x1d4u),(ecx&0xffffu));
  // 0x4751d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475200: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475204: or cl, 0xff
  { uint32_t r=(ecx&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x475207: mov byte ptr [eax + 0x268], cl
  W8((uint32_t)(eax+0x268u),(ecx&0xffu));
  // 0x47520d: mov byte ptr [eax + 0x1e0], cl
  W8((uint32_t)(eax+0x1e0u),(ecx&0xffu));
  // 0x475213: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475220: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475224: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x475225: mov bl, byte ptr [eax + 0x268]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x268u)))&0xffu);
  // 0x47522b: or cl, 0xff
  { uint32_t r=(ecx&0xffu)|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47522e: cmp bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475230: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x475232: jne 0x47523a
  if ((fa!=fb)) goto L_0047523a;
  // 0x475234: mov byte ptr [eax + 0x268], dl
  W8((uint32_t)(eax+0x268u),(edx&0xffu));
L_0047523a:;
  // 0x47523a: cmp byte ptr [eax + 0x1e0], cl
  { uint32_t a=R8((uint32_t)(eax+0x1e0u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475240: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475241: jne 0x475249
  if ((fa!=fb)) goto L_00475249;
  // 0x475243: mov byte ptr [eax + 0x1e0], dl
  W8((uint32_t)(eax+0x1e0u),(edx&0xffu));
L_00475249:;
  // 0x475249: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475250: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475254: mov ecx, dword ptr [eax + 0x27c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47525a: mov dl, byte ptr [ecx + 0xa]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xau)))&0xffu);
  // 0x47525d: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47525f: je 0x475264
  if ((fr==0)) goto L_00475264;
  // 0x475261: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x475263: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475264:;
  // 0x475264: cmp word ptr [eax + 0x260], 0
  { uint32_t a=R16((uint32_t)(eax+0x260u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47526c: jge 0x47527e
  if (((int16_t)fa>=(int16_t)fb)) goto L_0047527e;
  // 0x47526e: mov edx, dword ptr [eax + 0x250]
  edx=(uint32_t)(R32((uint32_t)(eax+0x250u)));
  // 0x475274: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x475276: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475278: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x47527b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x47527d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047527e:;
  // 0x47527e: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x475282: movzx ecx, word ptr [ecx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x475286: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x475288: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475289: mov esi, dword ptr [eax + 0x250]
  esi=(uint32_t)(R32((uint32_t)(eax+0x250u)));
  // 0x47528f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x475291: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x475294: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475296: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x475299: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47529a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x47529c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004752a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4752a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4752a4: mov ecx, dword ptr [eax + 0x27c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x4752aa: mov ax, word ptr [ecx + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4752ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004752b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4752b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4752b4: mov cl, byte ptr [eax + 0x268]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x268u)))&0xffu);
  // 0x4752ba: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4752bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4752be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4752bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4752c0: jl 0x47532c
  if (((int8_t)fa<(int8_t)fb)) goto L_0047532c;
  // 0x4752c2: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4752c5: jle 0x475326
  if (((int8_t)fa<=(int8_t)fb)) goto L_00475326;
  // 0x4752c7: cmp cl, 6
  { uint32_t a=(ecx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4752ca: jne 0x47532c
  if ((fa!=fb)) goto L_0047532c;
  // 0x4752cc: mov dx, word ptr [eax + 0x266]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x266u)))&0xffffu);
  // 0x4752d3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4752d5: mov cx, word ptr [eax + 0x264]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x264u)))&0xffffu);
  // 0x4752dc: movzx esi, cx
  esi=(uint32_t)((ecx&0xffffu));
  // 0x4752df: movzx edi, dx
  edi=(uint32_t)((edx&0xffffu));
  // 0x4752e2: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4752e4: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4752e7: jne 0x4752f9
  if ((fa!=fb)) goto L_004752f9;
  // 0x4752e9: mov eax, dword ptr [eax + 0x278]
  eax=(uint32_t)(R32((uint32_t)(eax+0x278u)));
L_004752ef:;
  // 0x4752ef: sub cx, word ptr [eax + 6]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4752f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4752f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4752f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4752f6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4752f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004752f9:;
  // 0x4752f9: mov esi, dword ptr [eax + 0x27c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x4752ff: mov bl, byte ptr [esi + 0xa]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xau)))&0xffu);
  // 0x475302: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475304: je 0x475316
  if ((fr==0)) goto L_00475316;
  // 0x475306: mov edx, dword ptr [eax + 0x278]
  edx=(uint32_t)(R32((uint32_t)(eax+0x278u)));
  // 0x47530c: sub cx, word ptr [edx + 6]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(edx+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x475310: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475311: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475312: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475313: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x475315: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475316:;
  // 0x475316: mov eax, dword ptr [eax + 0x278]
  eax=(uint32_t)(R32((uint32_t)(eax+0x278u)));
  // 0x47531c: sub dx, word ptr [eax + 6]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(eax+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x475320: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475321: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475322: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475323: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x475325: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475326:;
  // 0x475326: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475327: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475328: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47532a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47532b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0047532c:;
  // 0x47532c: mov dx, word ptr [eax + 0x266]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x266u)))&0xffffu);
  // 0x475333: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x475335: mov cx, word ptr [eax + 0x264]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x264u)))&0xffffu);
  // 0x47533c: movzx esi, cx
  esi=(uint32_t)((ecx&0xffffu));
  // 0x47533f: movzx edi, dx
  edi=(uint32_t)((edx&0xffffu));
  // 0x475342: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x475344: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475347: jne 0x475359
  if ((fa!=fb)) goto L_00475359;
  // 0x475349: mov edx, dword ptr [eax + 0x27c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47534f: sub cx, word ptr [edx + 6]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(edx+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x475353: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475354: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475355: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475356: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x475358: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475359:;
  // 0x475359: mov eax, dword ptr [eax + 0x27c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47535f: mov bl, byte ptr [eax + 0xa]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x475362: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475364: jne 0x4752ef
  if ((fr!=0)) goto L_004752ef;
  // 0x475366: sub dx, word ptr [eax + 6]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(eax+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x47536a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47536b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47536c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47536d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47536f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00475345;
L_004752ef:;
  // 0x4752ef: sub cx, word ptr [eax + 6]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4752f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4752f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4752f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4752f6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4752f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475345:;
  // 0x475345: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x475347: jne 0x475359
  if (!zf) goto L_00475359;
  // 0x475349: mov edx, dword ptr [eax + 0x27c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47534f: sub cx, word ptr [edx + 6]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(edx+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x475353: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475354: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475355: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475356: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x475358: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00475359:;
  // 0x475359: mov eax, dword ptr [eax + 0x27c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47535f: mov bl, byte ptr [eax + 0xa]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x475362: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475364: jne 0x4752ef
  if ((fr!=0)) goto L_004752ef;
  // 0x475366: sub dx, word ptr [eax + 6]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(eax+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x47536a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47536b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47536c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47536d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47536f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475370: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475374: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x475379: mov word ptr [eax + 0x264], cx
  W16((uint32_t)(eax+0x264u),(ecx&0xffffu));
  // 0x475380: mov word ptr [eax + 0x266], cx
  W16((uint32_t)(eax+0x266u),(ecx&0xffffu));
  // 0x475387: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x47538a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47538c: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x47538f: mov dword ptr [eax + 0x250], edx
  W32((uint32_t)(eax+0x250u),edx);
  // 0x475395: mov edx, dword ptr [eax + 0x24c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x24cu)));
  // 0x47539b: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x47539e: add edx, dword ptr [eax + 0x23c]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x23cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4753a4: mov dword ptr [eax + 0x254], 0
  W32((uint32_t)(eax+0x254u),0x0u);
  // 0x4753ae: mov dword ptr [eax + 0x240], edx
  W32((uint32_t)(eax+0x240u),edx);
  // 0x4753b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004753d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4753d0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4753d4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4753d8: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4753da: sar edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4753dd: mov dword ptr [eax + 0x250], ecx
  W32((uint32_t)(eax+0x250u),ecx);
  // 0x4753e3: and ecx, 0x80000fff
  { uint32_t r=ecx&0x80000fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4753e9: mov word ptr [eax + 0x266], dx
  W16((uint32_t)(eax+0x266u),(edx&0xffffu));
  // 0x4753f0: mov word ptr [eax + 0x264], dx
  W16((uint32_t)(eax+0x264u),(edx&0xffffu));
  // 0x4753f7: jns 0x475401
  if ((!((fr>>31)&1u))) goto L_00475401;
  // 0x4753f9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4753fa: or ecx, 0xfffff000
  { uint32_t r=ecx|0xfffff000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x475400: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00475401:;
  // 0x475401: mov dword ptr [eax + 0x254], ecx
  W32((uint32_t)(eax+0x254u),ecx);
  // 0x475407: mov ecx, dword ptr [eax + 0x27c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47540d: movzx ecx, word ptr [ecx + 6]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x475411: movzx edx, dx
  edx=(uint32_t)((edx&0xffffu));
  // 0x475414: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x475416: imul ecx, dword ptr [eax + 0x24c]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(eax+0x24cu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x47541d: add ecx, dword ptr [eax + 0x23c]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x23cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x475423: mov dword ptr [eax + 0x240], ecx
  W32((uint32_t)(eax+0x240u),ecx);
  // 0x475429: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475430: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475434: mov eax, dword ptr [eax + 0x27c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x27cu)));
  // 0x47543a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475440(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475440: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x475441: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x475443: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x475446: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475449: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47544a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47544b: call 0x46a620
  esp-=4; W32(esp,0x475450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475450: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x475452: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475454: je 0x475540
  if ((fr==0)) goto L_00475540;
  // 0x47545a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00475460:;
  // 0x475460: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x475463: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x475466: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x47546a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47546b: lea edi, [esi + 0x20]
  edi=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x47546e: push 0x6b81f8
  { uint32_t v=0x6b81f8u; esp-=4; W32(esp,v); }
  // 0x475473: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x475474: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x475478: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x475480: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x475484: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x47548c: call 0x6784d0
  esp-=4; W32(esp,0x475491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475491: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x475494: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475497: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x47549b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x47549e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47549f: call 0x62bb56
  esp-=4; W32(esp,0x4754a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4754a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4754a5: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4754a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4754aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4754ab: call 0x62af9c
  esp-=4; W32(esp,0x4754b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4754b0: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4754b2: mov dword ptr [edi + 0x30], edx
  W32((uint32_t)(edi+0x30u),edx);
  // 0x4754b5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4754b8: mov dword ptr [edi + 0x34], eax
  W32((uint32_t)(edi+0x34u),eax);
  // 0x4754bb: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4754be: mov dword ptr [edi + 0x38], ecx
  W32((uint32_t)(edi+0x38u),ecx);
  // 0x4754c1: mov dword ptr [edi + 0x3c], 0x3f800000
  W32((uint32_t)(edi+0x3cu),0x3f800000u);
  // 0x4754c8: fld dword ptr [esi + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x88u))));
  // 0x4754ce: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4754d0: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4754d2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4754d4: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4754d6: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x4754d9: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4754dc: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4754de: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x4754e1: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4754e4: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x4754e7: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4754ea: fld dword ptr [esi + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x4754f0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4754f2: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y2=y2*v; }
  // 0x4754f5: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4754f8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4754fa: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y2=y2*v; }
  // 0x4754fd: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x475500: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475502: fmul dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y2=y2*v; }
  // 0x475505: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x475508: fmul dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1*v; }
  // 0x47550b: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x47550e: fld dword ptr [esi + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x90u))));
  // 0x475514: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475516: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x475519: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x47551c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x47551e: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y2=y2*v; }
  // 0x475521: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x475524: fld st(0)
  { double v=y1; y2=(v); }
  // 0x475526: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x475529: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x47552c: fmul dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); y1=y1*v; }
  // 0x47552f: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x475532: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x475538: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47553a: jne 0x475460
  if ((fr!=0)) goto L_00475460;
L_00475540:;
  // 0x475540: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475541: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475542: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x475544: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x475545: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
