#include "x86rt.h"
#include "x86_funcs.h"

void F_004dae70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dae70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dae71: call 0x60c370
  esp-=4; W32(esp,0x4dae76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dae76: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dae79: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dae7a: je 0x4daeb0
  if (zf) goto L_004daeb0;
  // 0x4dae7c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dae7d: je 0x4daea8
  if (zf) goto L_004daea8;
  // 0x4dae7f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dae80: je 0x4daea0
  if (zf) goto L_004daea0;
  // 0x4dae82: call 0x60cfc0
  esp-=4; W32(esp,0x4dae87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dae87: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dae8a: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4dae8e: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4dae92: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4dae98: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4dae9e: jmp 0x4daeb6
  goto L_004daeb6;
L_004daea0:;
  // 0x4daea0: fld dword ptr [0x68f034]
  y1=((double)rt_f32(R32((uint32_t)(0x68f034u))));
  // 0x4daea6: jmp 0x4daeb6
  goto L_004daeb6;
L_004daea8:;
  // 0x4daea8: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4daeae: jmp 0x4daeb6
  goto L_004daeb6;
L_004daeb0:;
  // 0x4daeb0: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
L_004daeb6:;
  // 0x4daeb6: movzx eax, word ptr [esp + 8]
  eax=(uint32_t)(R16((uint32_t)(esp+0x8u)));
  // 0x4daebb: add eax, -0x56
  { uint32_t a=eax, b=0xffffffaau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4daebe: cmp eax, 0x82
  { uint32_t a=eax, b=0x82u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4daec3: ja 0x4daef3
  if ((fa>fb)) goto L_004daef3;
  // 0x4daec5: movzx ecx, byte ptr [eax + 0x4daf14]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4daf14u)));
  // 0x4daecc: jmp dword ptr [ecx*4 + 0x4daefc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4daefcu)); switch (t) { case 0x4daed3u: goto L_004daed3; case 0x4daedbu: goto L_004daedb; case 0x4daee3u: goto L_004daee3; case 0x4daeebu: goto L_004daeeb; case 0x4daef3u: goto L_004daef3; case 0x4daef9u: goto L_004daef9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_004daed3:;
  // 0x4daed3: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x4daed9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4daeda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004daedb:;
  // 0x4daedb: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x4daee1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4daee2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004daee3:;
  // 0x4daee3: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x4daee9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4daeea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004daeeb:;
  // 0x4daeeb: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x4daef1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4daef2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004daef3:;
  // 0x4daef3: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004daef9:;
  // 0x4daef9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4daefa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004dafa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dafa0: call 0x60c370
  esp-=4; W32(esp,0x4dafa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dafa5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dafa8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dafa9: je 0x4dafae
  if (zf) goto L_004dafae;
  // 0x4dafab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dafad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dafae:;
  // 0x4dafae: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dafb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dafc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dafc0: call 0x60c370
  esp-=4; W32(esp,0x4dafc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dafc5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dafc8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dafc9: je 0x4dafce
  if (zf) goto L_004dafce;
  // 0x4dafcb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dafcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dafce:;
  // 0x4dafce: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dafd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dafe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dafe0: call 0x60c370
  esp-=4; W32(esp,0x4dafe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dafe5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dafe7: jbe 0x4daff0
  if ((fr==0)) goto L_004daff0;
  // 0x4dafe9: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dafeb: ja 0x4daff0
  if ((fa>fb)) goto L_004daff0;
  // 0x4dafed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dafef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004daff0:;
  // 0x4daff0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4daff5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db000(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db000: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db003: mov dword ptr [esp + 4], 0x40c00000
  W32((uint32_t)(esp+0x4u),0x40c00000u);
  // 0x4db00b: mov dword ptr [esp + 8], 0x40c00000
  W32((uint32_t)(esp+0x8u),0x40c00000u);
  // 0x4db013: mov dword ptr [esp + 0xc], 0x40accccd
  W32((uint32_t)(esp+0xcu),0x40accccdu);
  // 0x4db01b: mov dword ptr [esp + 0x10], 0x4099999a
  W32((uint32_t)(esp+0x10u),0x4099999au);
  // 0x4db023: mov dword ptr [esp + 0x14], 0x40866666
  W32((uint32_t)(esp+0x14u),0x40866666u);
  // 0x4db02b: mov dword ptr [esp + 0x18], 0x40866666
  W32((uint32_t)(esp+0x18u),0x40866666u);
  // 0x4db033: mov dword ptr [esp + 0x1c], 0x40866666
  W32((uint32_t)(esp+0x1cu),0x40866666u);
  // 0x4db03b: mov dword ptr [esp + 0x20], 0x40866666
  W32((uint32_t)(esp+0x20u),0x40866666u);
  // 0x4db043: mov dword ptr [esp + 0x24], 0x40866666
  W32((uint32_t)(esp+0x24u),0x40866666u);
  // 0x4db04b: mov dword ptr [esp + 0x28], 0x40866666
  W32((uint32_t)(esp+0x28u),0x40866666u);
  // 0x4db053: mov dword ptr [esp + 0x2c], 0x40866666
  W32((uint32_t)(esp+0x2cu),0x40866666u);
  // 0x4db05b: mov dword ptr [esp + 0x30], 0x40866666
  W32((uint32_t)(esp+0x30u),0x40866666u);
  // 0x4db063: mov dword ptr [esp + 0x34], 0x40866666
  W32((uint32_t)(esp+0x34u),0x40866666u);
  // 0x4db06b: mov dword ptr [esp + 0x38], 0x40666666
  W32((uint32_t)(esp+0x38u),0x40666666u);
  // 0x4db073: call 0x60c370
  esp-=4; W32(esp,0x4db078u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db078: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db07b: fld dword ptr [esp + eax*4 + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax*4u+0x4u))));
  // 0x4db07f: mov al, byte ptr [esp + 0x40]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x40u)))&0xffu);
  // 0x4db083: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db085: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4db089: je 0x4db099
  if ((fr==0)) goto L_004db099;
  // 0x4db08b: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db08f: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4db095: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db099:;
  // 0x4db099: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db09b: je 0x4db0ab
  if ((fr==0)) goto L_004db0ab;
  // 0x4db09d: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db0a1: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x4db0a7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db0ab:;
  // 0x4db0ab: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db0ad: je 0x4db0bd
  if ((fr==0)) goto L_004db0bd;
  // 0x4db0af: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db0b3: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x4db0b9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db0bd:;
  // 0x4db0bd: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db0bf: je 0x4db0cf
  if ((fr==0)) goto L_004db0cf;
  // 0x4db0c1: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db0c5: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x4db0cb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db0cf:;
  // 0x4db0cf: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db0d1: je 0x4db0dd
  if ((fr==0)) goto L_004db0dd;
  // 0x4db0d3: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db0d7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4db0d9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db0dd:;
  // 0x4db0dd: mov al, byte ptr [0x712c66e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66eu)))&0xffu);
  // 0x4db0e2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db0e4: je 0x4db0f0
  if ((fr==0)) goto L_004db0f0;
  // 0x4db0e6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db0ea: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4db0ec: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db0f0:;
  // 0x4db0f0: call 0x46e570
  esp-=4; W32(esp,0x4db0f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db0f5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db0f6: je 0x4db105
  if (zf) goto L_004db105;
  // 0x4db0f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db0f9: jne 0x4db113
  if (!zf) goto L_004db113;
  // 0x4db0fb: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
  // 0x4db101: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db104: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004db105:;
  // 0x4db105: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db109: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x4db10f: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db112: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004db113:;
  // 0x4db113: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db117: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db11a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004db120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db120: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4db126: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004db130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db130: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db133: mov dword ptr [esp + 4], 0x40a00000
  W32((uint32_t)(esp+0x4u),0x40a00000u);
  // 0x4db13b: mov dword ptr [esp + 8], 0x40a00000
  W32((uint32_t)(esp+0x8u),0x40a00000u);
  // 0x4db143: mov dword ptr [esp + 0xc], 0x40866666
  W32((uint32_t)(esp+0xcu),0x40866666u);
  // 0x4db14b: mov dword ptr [esp + 0x10], 0x4059999a
  W32((uint32_t)(esp+0x10u),0x4059999au);
  // 0x4db153: mov dword ptr [esp + 0x14], 0x40266666
  W32((uint32_t)(esp+0x14u),0x40266666u);
  // 0x4db15b: mov dword ptr [esp + 0x18], 0x40266666
  W32((uint32_t)(esp+0x18u),0x40266666u);
  // 0x4db163: mov dword ptr [esp + 0x1c], 0x40266666
  W32((uint32_t)(esp+0x1cu),0x40266666u);
  // 0x4db16b: mov dword ptr [esp + 0x20], 0x40266666
  W32((uint32_t)(esp+0x20u),0x40266666u);
  // 0x4db173: mov dword ptr [esp + 0x24], 0x40266666
  W32((uint32_t)(esp+0x24u),0x40266666u);
  // 0x4db17b: mov dword ptr [esp + 0x28], 0x40266666
  W32((uint32_t)(esp+0x28u),0x40266666u);
  // 0x4db183: mov dword ptr [esp + 0x2c], 0x40266666
  W32((uint32_t)(esp+0x2cu),0x40266666u);
  // 0x4db18b: mov dword ptr [esp + 0x30], 0x40266666
  W32((uint32_t)(esp+0x30u),0x40266666u);
  // 0x4db193: mov dword ptr [esp + 0x34], 0x40266666
  W32((uint32_t)(esp+0x34u),0x40266666u);
  // 0x4db19b: mov dword ptr [esp + 0x38], 0x40000000
  W32((uint32_t)(esp+0x38u),0x40000000u);
  // 0x4db1a3: call 0x60c370
  esp-=4; W32(esp,0x4db1a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db1a8: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db1ab: fld dword ptr [esp + eax*4 + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+eax*4u+0x4u))));
  // 0x4db1af: mov al, byte ptr [0x712c66e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66eu)))&0xffu);
  // 0x4db1b4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db1b6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4db1ba: je 0x4db1c6
  if ((fr==0)) goto L_004db1c6;
  // 0x4db1bc: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db1c0: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4db1c2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004db1c6:;
  // 0x4db1c6: call 0x46e570
  esp-=4; W32(esp,0x4db1cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db1cb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db1cc: je 0x4db1db
  if (zf) goto L_004db1db;
  // 0x4db1ce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db1cf: jne 0x4db1e5
  if (!zf) goto L_004db1e5;
  // 0x4db1d1: fld dword ptr [0x68efdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68efdcu))));
  // 0x4db1d7: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db1da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004db1db:;
  // 0x4db1db: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db1df: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4db1e1: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db1e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004db1e5:;
  // 0x4db1e5: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db1e9: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db1ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004db1f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db1f0: call 0x60c370
  esp-=4; W32(esp,0x4db1f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db1f5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db1f7: jbe 0x4db200
  if ((fr==0)) goto L_004db200;
  // 0x4db1f9: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db1fb: ja 0x4db200
  if ((fa>fb)) goto L_004db200;
  // 0x4db1fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db1ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db200:;
  // 0x4db200: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db205: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db210: call 0x60c370
  esp-=4; W32(esp,0x4db215u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db215: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db218: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db219: je 0x4db221
  if (zf) goto L_004db221;
  // 0x4db21b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db220: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db221:;
  // 0x4db221: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db223: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db230: call 0x60c370
  esp-=4; W32(esp,0x4db235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db235: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db238: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db239: je 0x4db241
  if (zf) goto L_004db241;
  // 0x4db23b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db240: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db241:;
  // 0x4db241: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db243: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db250: call 0x60c370
  esp-=4; W32(esp,0x4db255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db255: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db257: jbe 0x4db260
  if ((fr==0)) goto L_004db260;
  // 0x4db259: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db25b: ja 0x4db260
  if ((fa>fb)) goto L_004db260;
  // 0x4db25d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db25f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db260:;
  // 0x4db260: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db265: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db270: call 0x60c370
  esp-=4; W32(esp,0x4db275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db275: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db278: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db279: je 0x4db281
  if (zf) goto L_004db281;
  // 0x4db27b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db281:;
  // 0x4db281: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db283: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db290: call 0x60c370
  esp-=4; W32(esp,0x4db295u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db295: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db297: jbe 0x4db2a0
  if ((fr==0)) goto L_004db2a0;
  // 0x4db299: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db29b: ja 0x4db2a0
  if ((fa>fb)) goto L_004db2a0;
  // 0x4db29d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db29f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db2a0:;
  // 0x4db2a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db2a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db2b0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db2b5: mov dword ptr [eax + 0x18c], 0x40a00000
  W32((uint32_t)(eax+0x18cu),0x40a00000u);
  // 0x4db2bf: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db2c5: mov dword ptr [ecx + 0x190], 0x3e4ccccd
  W32((uint32_t)(ecx+0x190u),0x3e4ccccdu);
  // 0x4db2cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db2d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db2d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4db2d1: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db2d7: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x4db2dc: mov dword ptr [ecx + 0x18c], eax
  W32((uint32_t)(ecx+0x18cu),eax);
  // 0x4db2e2: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db2e8: mov dword ptr [edx + 0x190], eax
  W32((uint32_t)(edx+0x190u),eax);
  // 0x4db2ee: call 0x60c370
  esp-=4; W32(esp,0x4db2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db2f3: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db2f5: jb 0x4db31f
  if ((fa<fb)) goto L_004db31f;
  // 0x4db2f7: call 0x60cfc0
  esp-=4; W32(esp,0x4db2fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cfc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db2fc: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db302: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db305: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4db309: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4db30d: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4db313: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4db319: fstp dword ptr [ecx + 0x190]
  W32((uint32_t)(ecx+0x190u), rt_u32f((float)y1)); (void)0;
L_004db31f:;
  // 0x4db31f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db320: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db330: call 0x60ced0
  esp-=4; W32(esp,0x4db335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db335: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db337: je 0x4db359
  if ((fr==0)) goto L_004db359;
  // 0x4db339: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db33e: mov dword ptr [eax + 0x18c], 0x40a00000
  W32((uint32_t)(eax+0x18cu),0x40a00000u);
  // 0x4db348: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4db34e: mov dword ptr [ecx + 0x190], 0x3e4ccccd
  W32((uint32_t)(ecx+0x190u),0x3e4ccccdu);
  // 0x4db358: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db359:;
  // 0x4db359: jmp 0x4db2d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db2d0(c); return;
}

void F_004db360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db360: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4db364: mov dword ptr [0xbb2f58], eax
  W32((uint32_t)(0xbb2f58u),eax);
  // 0x4db369: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4db371: mov esi, dword ptr [0xbb2f58]
  esi=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db377: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4db37a: call 0x60d8e0
  esp-=4; W32(esp,0x4db37fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4db37f: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4db381: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4db383: fcomp dword ptr [0x6928c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db389: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db38b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db38e: jne 0x4db396
  if ((fr!=0)) goto L_004db396;
  // 0x4db390: mov dword ptr [esi], 0x4a5bb9fc
  W32((uint32_t)(esi),0x4a5bb9fcu);
L_004db396:;
  // 0x4db396: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4db397: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db3a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db3a0: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db3a5: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4db3a9: fadd dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1+v; }
  // 0x4db3ac: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4db3af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db3b0: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db3b6: mov ax, word ptr [ecx + 0xe]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xeu)))&0xffffu);
  // 0x4db3ba: add ax, word ptr [ecx + 0xc]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4db3be: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db3c2: ja 0x4db3ca
  if ((fa>fb)) goto L_004db3ca;
  // 0x4db3c4: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db3c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db3ca:;
  // 0x4db3ca: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db3ce: ja 0x4db3d6
  if ((fa>fb)) goto L_004db3d6;
  // 0x4db3d0: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4db3d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db3d6:;
  // 0x4db3d6: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db3da: ja 0x4db3e2
  if ((fa>fb)) goto L_004db3e2;
  // 0x4db3dc: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db3e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db3e2:;
  // 0x4db3e2: cmp ax, 0x14
  { uint32_t a=(eax&0xffffu), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db3e6: ja 0x4db3ee
  if ((fa>fb)) goto L_004db3ee;
  // 0x4db3e8: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db3ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db3ee:;
  // 0x4db3ee: mov cx, 0x1e
  ecx=(ecx&0xffff0000u)|((uint32_t)(0x1eu)&0xffffu);
  // 0x4db3f2: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db3f5: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db3f7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db3f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db400: call 0x60c550
  esp-=4; W32(esp,0x4db405u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db405: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db408: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db40b: je 0x4db425
  if ((fa==fb)) goto L_004db425;
  // 0x4db40d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db40e: je 0x4db41f
  if (zf) goto L_004db41f;
  // 0x4db410: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db411: je 0x4db419
  if (zf) goto L_004db419;
  // 0x4db413: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db418: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db419:;
  // 0x4db419: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db41e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db41f:;
  // 0x4db41f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db424: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db425:;
  // 0x4db425: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db427: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db430(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db430: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db435: mov al, byte ptr [eax + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x6u)))&0xffu);
  // 0x4db438: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db43a: jb 0x4db442
  if ((fa<fb)) goto L_004db442;
  // 0x4db43c: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db441: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db442:;
  // 0x4db442: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db445: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db446: je 0x4db454
  if (zf) goto L_004db454;
  // 0x4db448: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db449: je 0x4db44e
  if (zf) goto L_004db44e;
  // 0x4db44b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db44d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db44e:;
  // 0x4db44e: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db453: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db454:;
  // 0x4db454: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db459: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db460: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db465: movzx eax, byte ptr [eax + 7]
  eax=(uint32_t)(R8((uint32_t)(eax+0x7u)));
  // 0x4db469: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db46c: ja 0x4db487
  if ((fa>fb)) goto L_004db487;
  // 0x4db46e: jmp dword ptr [eax*4 + 0x4db48c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4db48cu)); switch (t) { case 0x4db475u: goto L_004db475; case 0x4db47bu: goto L_004db47b; case 0x4db481u: goto L_004db481; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004db475:;
  // 0x4db475: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db47a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db47b:;
  // 0x4db47b: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db480: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db481:;
  // 0x4db481: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db487:;
  // 0x4db487: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db489: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db4a0: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db4a5: movzx ecx, word ptr [eax + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x10u)));
  // 0x4db4a9: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db4ae: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db4b0: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db4b2: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4db4b4: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4db4b7: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db4b9: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db4bb: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db4be: jle 0x4db4c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_004db4c5;
  // 0x4db4c0: mov eax, 0x14
  eax=(uint32_t)(0x14u);
L_004db4c5:;
  // 0x4db4c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db4d0: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db4d6: mov cl, byte ptr [ecx + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x9u)))&0xffu);
  // 0x4db4d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db4db: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db4de: je 0x4db4e5
  if ((fr==0)) goto L_004db4e5;
  // 0x4db4e0: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004db4e5:;
  // 0x4db4e5: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db4e8: je 0x4db4eb
  if ((fr==0)) goto L_004db4eb;
  // 0x4db4ea: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004db4eb:;
  // 0x4db4eb: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db4ee: je 0x4db4f1
  if ((fr==0)) goto L_004db4f1;
  // 0x4db4f0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004db4f1:;
  // 0x4db4f1: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db4f4: je 0x4db4f7
  if ((fr==0)) goto L_004db4f7;
  // 0x4db4f6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004db4f7:;
  // 0x4db4f7: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db4fa: je 0x4db4fd
  if ((fr==0)) goto L_004db4fd;
  // 0x4db4fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004db4fd:;
  // 0x4db4fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db500: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db505: mov ax, word ptr [eax + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x12u)))&0xffffu);
  // 0x4db509: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db50d: jbe 0x4db515
  if ((fa<=fb)) goto L_004db515;
  // 0x4db50f: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4db514: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db515:;
  // 0x4db515: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4db518: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db51d: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db51f: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db521: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4db523: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4db526: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db528: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db52a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db530: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db535: mov ax, word ptr [eax + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x14u)))&0xffffu);
  // 0x4db539: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db53d: jbe 0x4db545
  if ((fa<=fb)) goto L_004db545;
  // 0x4db53f: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4db544: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004db545:;
  // 0x4db545: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4db548: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db54d: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db54f: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db551: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4db553: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4db556: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db558: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db55a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db560: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4db561: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db566: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x4db569: fmul dword ptr [0x6928d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928d0u))); y1=y1*v; }
  // 0x4db56f: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x4db573: fcomp dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db579: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db57b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db57e: jp 0x4db587
  if (pf) goto L_004db587;
  // 0x4db580: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x4db585: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db586: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db587:;
  // 0x4db587: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db58b: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db591: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db593: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db596: jp 0x4db59f
  if (pf) goto L_004db59f;
  // 0x4db598: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db59d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db59e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db59f:;
  // 0x4db59f: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db5a3: fcomp dword ptr [0x6928cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db5a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db5ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db5ae: jp 0x4db5b7
  if (pf) goto L_004db5b7;
  // 0x4db5b0: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db5b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db5b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db5b7:;
  // 0x4db5b7: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db5bb: fcomp dword ptr [0x6928c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db5c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db5c3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db5c6: jp 0x4db5cf
  if (pf) goto L_004db5cf;
  // 0x4db5c8: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db5cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db5ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db5cf:;
  // 0x4db5cf: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4db5d3: fcomp dword ptr [0x68efc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db5d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db5db: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db5de: jp 0x4db5e7
  if (pf) goto L_004db5e7;
  // 0x4db5e0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db5e5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db5e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db5e7:;
  // 0x4db5e7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db5e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4db5ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db5f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db5f0: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db5f6: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db5f9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db5ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db601: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db604: jnp 0x4db632
  if (!pf) goto L_004db632;
  // 0x4db606: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db609: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db60f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db611: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db614: jp 0x4db61c
  if (pf) goto L_004db61c;
  // 0x4db616: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db61b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db61c:;
  // 0x4db61c: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db61f: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db625: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db627: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db62a: jp 0x4db632
  if (pf) goto L_004db632;
  // 0x4db62c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db631: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db632:;
  // 0x4db632: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db634: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db640(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db640: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db646: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4db649: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db64f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db651: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db654: jnp 0x4db682
  if (!pf) goto L_004db682;
  // 0x4db656: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4db659: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db65f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db661: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db664: jp 0x4db66c
  if (pf) goto L_004db66c;
  // 0x4db666: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db66b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db66c:;
  // 0x4db66c: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4db66f: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db675: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db677: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db67a: jp 0x4db682
  if (pf) goto L_004db682;
  // 0x4db67c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db681: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db682:;
  // 0x4db682: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db684: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db690(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db690: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db696: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4db699: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db69f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db6a1: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db6a4: jnp 0x4db6d2
  if (!pf) goto L_004db6d2;
  // 0x4db6a6: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4db6a9: fcomp dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db6af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db6b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db6b4: jp 0x4db6bc
  if (pf) goto L_004db6bc;
  // 0x4db6b6: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db6bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db6bc:;
  // 0x4db6bc: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4db6bf: fcomp dword ptr [0x6928cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db6c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db6c7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db6ca: jp 0x4db6d2
  if (pf) goto L_004db6d2;
  // 0x4db6cc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db6d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db6d2:;
  // 0x4db6d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db6d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db6e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db6e0: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db6e6: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4db6e9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db6ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db6f1: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db6f4: jnp 0x4db722
  if (!pf) goto L_004db722;
  // 0x4db6f6: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4db6f9: fcomp dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db6ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db701: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db704: jp 0x4db70c
  if (pf) goto L_004db70c;
  // 0x4db706: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db70b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db70c:;
  // 0x4db70c: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4db70f: fcomp dword ptr [0x6928cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db715: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db717: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db71a: jp 0x4db722
  if (pf) goto L_004db722;
  // 0x4db71c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db721: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db722:;
  // 0x4db722: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db724: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db730(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db730: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db736: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4db739: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db73f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db741: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db744: jnp 0x4db772
  if (!pf) goto L_004db772;
  // 0x4db746: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4db749: fcomp dword ptr [0x6928c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db74f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db751: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db754: jp 0x4db75c
  if (pf) goto L_004db75c;
  // 0x4db756: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db75b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db75c:;
  // 0x4db75c: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4db75f: fcomp dword ptr [0x68efc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db765: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db767: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db76a: jp 0x4db772
  if (pf) goto L_004db772;
  // 0x4db76c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db771: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db772:;
  // 0x4db772: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db774: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db780: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db786: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4db789: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db78f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db791: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db794: jp 0x4db79c
  if (pf) goto L_004db79c;
  // 0x4db796: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x4db79b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db79c:;
  // 0x4db79c: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4db79f: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db7a5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db7a7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db7aa: jp 0x4db7b2
  if (pf) goto L_004db7b2;
  // 0x4db7ac: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x4db7b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db7b2:;
  // 0x4db7b2: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4db7b5: fcomp dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db7bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db7bd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db7c0: jp 0x4db7c8
  if (pf) goto L_004db7c8;
  // 0x4db7c2: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x4db7c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db7c8:;
  // 0x4db7c8: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4db7cb: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db7d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db7d3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db7d6: jp 0x4db7de
  if (pf) goto L_004db7de;
  // 0x4db7d8: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4db7dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db7de:;
  // 0x4db7de: fld dword ptr [ecx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x28u))));
  // 0x4db7e1: fcomp dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db7e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db7e9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db7ec: jp 0x4db7f4
  if (pf) goto L_004db7f4;
  // 0x4db7ee: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4db7f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004db7f4:;
  // 0x4db7f4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db7f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004db800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db800: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db805: mov al, byte ptr [eax + 0xa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x4db808: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4db80a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db80c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db810(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db810: call 0x60cef0
  esp-=4; W32(esp,0x4db815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4db815: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4db817: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db819: and eax, 0xfffffff1
  { uint32_t r=eax&0xfffffff1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db81c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004db820(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4db820: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db826: mov ax, word ptr [ecx + 0xe]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xeu)))&0xffffu);
  // 0x4db82a: add ax, word ptr [ecx + 0xc]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4db82e: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4db831: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db835: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4db836: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4db837: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4db838: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4db839: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x4db83e: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x4db843: ja 0x4db84b
  if ((fa>fb)) goto L_004db84b;
  // 0x4db845: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4db849: jmp 0x4db884
  goto L_004db884;
L_004db84b:;
  // 0x4db84b: cmp ax, di
  { uint32_t a=(eax&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db84e: ja 0x4db85a
  if ((fa>fb)) goto L_004db85a;
  // 0x4db850: mov dword ptr [esp + 0x14], 4
  W32((uint32_t)(esp+0x14u),0x4u);
  // 0x4db858: jmp 0x4db884
  goto L_004db884;
L_004db85a:;
  // 0x4db85a: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db85e: ja 0x4db866
  if ((fa>fb)) goto L_004db866;
  // 0x4db860: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4db864: jmp 0x4db884
  goto L_004db884;
L_004db866:;
  // 0x4db866: cmp ax, 0x14
  { uint32_t a=(eax&0xffffu), b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db86a: ja 0x4db876
  if ((fa>fb)) goto L_004db876;
  // 0x4db86c: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x4db874: jmp 0x4db884
  goto L_004db884;
L_004db876:;
  // 0x4db876: mov cx, 0x1e
  ecx=(ecx&0xffff0000u)|((uint32_t)(0x1eu)&0xffffu);
  // 0x4db87a: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db87d: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db87f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db880: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_004db884:;
  // 0x4db884: call 0x60c550
  esp-=4; W32(esp,0x4db889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4db889: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db88c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4db88e: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4db890: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4db895: je 0x4db8af
  if ((fa==fb)) goto L_004db8af;
  // 0x4db897: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db898: je 0x4db8a9
  if (zf) goto L_004db8a9;
  // 0x4db89a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db89b: je 0x4db8a3
  if (zf) goto L_004db8a3;
  // 0x4db89d: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x4db8a1: jmp 0x4db8b3
  goto L_004db8b3;
L_004db8a3:;
  // 0x4db8a3: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4db8a7: jmp 0x4db8b3
  goto L_004db8b3;
L_004db8a9:;
  // 0x4db8a9: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4db8ad: jmp 0x4db8b3
  goto L_004db8b3;
L_004db8af:;
  // 0x4db8af: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
L_004db8b3:;
  // 0x4db8b3: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4db8b9: mov al, byte ptr [ecx + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6u)))&0xffu);
  // 0x4db8bc: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db8be: jb 0x4db8c6
  if ((fa<fb)) goto L_004db8c6;
  // 0x4db8c0: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x4db8c4: jmp 0x4db8df
  goto L_004db8df;
L_004db8c6:;
  // 0x4db8c6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4db8c9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db8ca: je 0x4db8db
  if (zf) goto L_004db8db;
  // 0x4db8cc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4db8cd: je 0x4db8d5
  if (zf) goto L_004db8d5;
  // 0x4db8cf: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4db8d3: jmp 0x4db8df
  goto L_004db8df;
L_004db8d5:;
  // 0x4db8d5: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4db8d9: jmp 0x4db8df
  goto L_004db8df;
L_004db8db:;
  // 0x4db8db: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
L_004db8df:;
  // 0x4db8df: movzx eax, byte ptr [ecx + 7]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x7u)));
  // 0x4db8e3: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db8e5: ja 0x4db900
  if ((fa>fb)) goto L_004db900;
  // 0x4db8e7: jmp dword ptr [eax*4 + 0x4dbd20]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dbd20u)); switch (t) { case 0x4db8eeu: goto L_004db8ee; case 0x4db8f4u: goto L_004db8f4; case 0x4db8fau: goto L_004db8fa; case 0x4dbbd4u: goto L_004dbbd4; case 0x4dbbdeu: goto L_004dbbde; case 0x4dbbe8u: goto L_004dbbe8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004db8ee:;
  // 0x4db8ee: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4db8f2: jmp 0x4db904
  goto L_004db904;
L_004db8f4:;
  // 0x4db8f4: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4db8f8: jmp 0x4db904
  goto L_004db904;
L_004db8fa:;
  // 0x4db8fa: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4db8fe: jmp 0x4db904
  goto L_004db904;
L_004db900:;
  // 0x4db900: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
L_004db904:;
  // 0x4db904: movzx edx, word ptr [ecx + 0x10]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x10u)));
  // 0x4db908: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db90d: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db90f: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db911: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db913: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4db916: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db918: cmp edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db91b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4db91f: jle 0x4db929
  if (((int32_t)fa<=(int32_t)fb)) goto L_004db929;
  // 0x4db921: mov dword ptr [esp + 0x38], 0x14
  W32((uint32_t)(esp+0x38u),0x14u);
L_004db929:;
  // 0x4db929: mov al, byte ptr [ecx + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x9u)))&0xffu);
  // 0x4db92c: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db92e: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4db932: je 0x4db938
  if ((fr==0)) goto L_004db938;
  // 0x4db934: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_004db938:;
  // 0x4db938: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db93a: je 0x4db940
  if ((fr==0)) goto L_004db940;
  // 0x4db93c: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004db940:;
  // 0x4db940: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db942: je 0x4db948
  if ((fr==0)) goto L_004db948;
  // 0x4db944: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004db948:;
  // 0x4db948: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db94a: je 0x4db950
  if ((fr==0)) goto L_004db950;
  // 0x4db94c: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004db950:;
  // 0x4db950: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db952: je 0x4db958
  if ((fr==0)) goto L_004db958;
  // 0x4db954: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004db958:;
  // 0x4db958: mov ax, word ptr [ecx + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x12u)))&0xffffu);
  // 0x4db95c: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db960: mov esi, 0xf
  esi=(uint32_t)(0xfu);
  // 0x4db965: jbe 0x4db96d
  if ((fa<=fb)) goto L_004db96d;
  // 0x4db967: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4db96b: jmp 0x4db984
  goto L_004db984;
L_004db96d:;
  // 0x4db96d: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4db970: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db975: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db977: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db979: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db97b: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4db97e: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db980: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
L_004db984:;
  // 0x4db984: mov ax, word ptr [ecx + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x14u)))&0xffffu);
  // 0x4db988: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4db98c: ja 0x4db9a3
  if ((fa>fb)) goto L_004db9a3;
  // 0x4db98e: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4db991: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4db996: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4db998: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4db99a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4db99c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4db99f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4db9a1: mov esi, edx
  esi=(uint32_t)(edx);
L_004db9a3:;
  // 0x4db9a3: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db9a6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db9ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db9ae: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db9b1: jnp 0x4db9e2
  if (!pf) goto L_004db9e2;
  // 0x4db9b3: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db9b6: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db9bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db9be: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db9c1: jp 0x4db9ce
  if (pf) goto L_004db9ce;
  // 0x4db9c3: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x4db9c8: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4db9cc: jmp 0x4db9eb
  goto L_004db9eb;
L_004db9ce:;
  // 0x4db9ce: fld dword ptr [ecx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x2cu))));
  // 0x4db9d1: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x4db9d5: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db9db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db9dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db9e0: jnp 0x4db9e6
  if (!pf) goto L_004db9e6;
L_004db9e2:;
  // 0x4db9e2: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
L_004db9e6:;
  // 0x4db9e6: mov edx, 2
  edx=(uint32_t)(0x2u);
L_004db9eb:;
  // 0x4db9eb: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4db9ee: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4db9f4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4db9f6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4db9f9: jnp 0x4dba25
  if (!pf) goto L_004dba25;
  // 0x4db9fb: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4db9fe: fcomp dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba06: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba09: jp 0x4dba11
  if (pf) goto L_004dba11;
  // 0x4dba0b: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4dba0f: jmp 0x4dba29
  goto L_004dba29;
L_004dba11:;
  // 0x4dba11: fld dword ptr [ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x30u))));
  // 0x4dba14: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x4dba18: fcomp dword ptr [0x68e6e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba1e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba20: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba23: jnp 0x4dba29
  if (!pf) goto L_004dba29;
L_004dba25:;
  // 0x4dba25: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
L_004dba29:;
  // 0x4dba29: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4dba2c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba32: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba34: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba37: jnp 0x4dba63
  if (!pf) goto L_004dba63;
  // 0x4dba39: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4dba3c: fcomp dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba44: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba47: jp 0x4dba4f
  if (pf) goto L_004dba4f;
  // 0x4dba49: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4dba4d: jmp 0x4dba67
  goto L_004dba67;
L_004dba4f:;
  // 0x4dba4f: fld dword ptr [ecx + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x34u))));
  // 0x4dba52: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4dba56: fcomp dword ptr [0x6928cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba5c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba5e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba61: jnp 0x4dba67
  if (!pf) goto L_004dba67;
L_004dba63:;
  // 0x4dba63: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
L_004dba67:;
  // 0x4dba67: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4dba6a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba72: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba75: jnp 0x4dbaa1
  if (!pf) goto L_004dbaa1;
  // 0x4dba77: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4dba7a: fcomp dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba80: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba82: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba85: jp 0x4dba8d
  if (pf) goto L_004dba8d;
  // 0x4dba87: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4dba8b: jmp 0x4dbaa5
  goto L_004dbaa5;
L_004dba8d:;
  // 0x4dba8d: fld dword ptr [ecx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x38u))));
  // 0x4dba90: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x4dba94: fcomp dword ptr [0x6928cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dba9a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dba9c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dba9f: jnp 0x4dbaa5
  if (!pf) goto L_004dbaa5;
L_004dbaa1:;
  // 0x4dbaa1: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
L_004dbaa5:;
  // 0x4dbaa5: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4dbaa8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dbaae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dbab0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbab3: jnp 0x4dbad9
  if (!pf) goto L_004dbad9;
  // 0x4dbab5: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4dbab8: fcomp dword ptr [0x6928c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6928c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dbabe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dbac0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbac3: jp 0x4dbac9
  if (pf) goto L_004dbac9;
  // 0x4dbac5: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4dbac7: jmp 0x4dbadb
  goto L_004dbadb;
L_004dbac9:;
  // 0x4dbac9: fld dword ptr [ecx + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x3cu))));
  // 0x4dbacc: fcomp dword ptr [0x68efc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dbad2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dbad4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbad7: jnp 0x4dbadb
  if (!pf) goto L_004dbadb;
L_004dbad9:;
  // 0x4dbad9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004dbadb:;
  // 0x4dbadb: mov cl, byte ptr [ecx + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xau)))&0xffu);
  // 0x4dbade: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4dbae0: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dbae2: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4dbae4: call 0x60cef0
  esp-=4; W32(esp,0x4dbae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbae9: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4dbaeb: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbaed: and eax, 0xfffffff1
  { uint32_t r=eax&0xfffffff1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbaf0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4dbaf2: call 0x4db780
  esp-=4; W32(esp,0x4dbaf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbaf7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4dbaf9: call 0x4db560
  esp-=4; W32(esp,0x4dbafeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbafe: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4dbb02: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4dbb04: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4dbb08: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb0a: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4dbb0e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb10: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dbb14: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb16: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4dbb1a: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb1c: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4dbb20: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb22: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4dbb26: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb28: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4dbb2c: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb2e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4dbb32: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb34: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dbb38: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb3a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4dbb3e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb40: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb42: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb44: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb46: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb48: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb4a: jns 0x4dbb56
  if (!sf) goto L_004dbb56;
  // 0x4dbb4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dbb4d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dbb4e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dbb4f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbb51: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dbb52: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dbb55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dbb56:;
  // 0x4dbb56: call 0x60c550
  esp-=4; W32(esp,0x4dbb5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbb5b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dbb5e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4dbb60: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbb62: je 0x4dbb88
  if ((fa==fb)) goto L_004dbb88;
  // 0x4dbb64: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbb65: je 0x4dbb7e
  if (zf) goto L_004dbb7e;
  // 0x4dbb67: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbb68: je 0x4dbb74
  if (zf) goto L_004dbb74;
  // 0x4dbb6a: mov dword ptr [esp + 0x18], 5
  W32((uint32_t)(esp+0x18u),0x5u);
  // 0x4dbb72: jmp 0x4dbb8c
  goto L_004dbb8c;
L_004dbb74:;
  // 0x4dbb74: mov dword ptr [esp + 0x18], 3
  W32((uint32_t)(esp+0x18u),0x3u);
  // 0x4dbb7c: jmp 0x4dbb8c
  goto L_004dbb8c;
L_004dbb7e:;
  // 0x4dbb7e: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4dbb86: jmp 0x4dbb8c
  goto L_004dbb8c;
L_004dbb88:;
  // 0x4dbb88: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
L_004dbb8c:;
  // 0x4dbb8c: mov esi, dword ptr [0xbb2f58]
  esi=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbb92: mov al, byte ptr [esi + 6]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x4dbb95: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbb97: jb 0x4dbba3
  if ((fa<fb)) goto L_004dbba3;
  // 0x4dbb99: mov dword ptr [esp + 0x1c], 5
  W32((uint32_t)(esp+0x1cu),0x5u);
  // 0x4dbba1: jmp 0x4dbbc4
  goto L_004dbbc4;
L_004dbba3:;
  // 0x4dbba3: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4dbba6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbba7: je 0x4dbbbc
  if (zf) goto L_004dbbbc;
  // 0x4dbba9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbbaa: je 0x4dbbb2
  if (zf) goto L_004dbbb2;
  // 0x4dbbac: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x4dbbb0: jmp 0x4dbbc4
  goto L_004dbbc4;
L_004dbbb2:;
  // 0x4dbbb2: mov dword ptr [esp + 0x1c], 3
  W32((uint32_t)(esp+0x1cu),0x3u);
  // 0x4dbbba: jmp 0x4dbbc4
  goto L_004dbbc4;
L_004dbbbc:;
  // 0x4dbbbc: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
L_004dbbc4:;
  // 0x4dbbc4: movzx eax, byte ptr [esi + 7]
  eax=(uint32_t)(R8((uint32_t)(esi+0x7u)));
  // 0x4dbbc8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbbcb: ja 0x4dbbf2
  if ((fa>fb)) goto L_004dbbf2;
  // 0x4dbbcd: jmp dword ptr [eax*4 + 0x4dbd30]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dbd30u)); switch (t) { case 0x4dbbd4u: goto L_004dbbd4; case 0x4dbbdeu: goto L_004dbbde; case 0x4dbbe8u: goto L_004dbbe8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004dbbd4:;
  // 0x4dbbd4: mov dword ptr [esp + 0x20], 1
  W32((uint32_t)(esp+0x20u),0x1u);
  // 0x4dbbdc: jmp 0x4dbbf6
  goto L_004dbbf6;
L_004dbbde:;
  // 0x4dbbde: mov dword ptr [esp + 0x20], 3
  W32((uint32_t)(esp+0x20u),0x3u);
  // 0x4dbbe6: jmp 0x4dbbf6
  goto L_004dbbf6;
L_004dbbe8:;
  // 0x4dbbe8: mov dword ptr [esp + 0x20], 5
  W32((uint32_t)(esp+0x20u),0x5u);
  // 0x4dbbf0: jmp 0x4dbbf6
  goto L_004dbbf6;
L_004dbbf2:;
  // 0x4dbbf2: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
L_004dbbf6:;
  // 0x4dbbf6: movzx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x10u)));
  // 0x4dbbfa: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4dbbff: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4dbc01: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dbc03: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4dbc05: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dbc08: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbc0a: cmp edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbc0d: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x4dbc11: jle 0x4dbc1b
  if (((int32_t)fa<=(int32_t)fb)) goto L_004dbc1b;
  // 0x4dbc13: mov dword ptr [esp + 0x38], 0x14
  W32((uint32_t)(esp+0x38u),0x14u);
L_004dbc1b:;
  // 0x4dbc1b: mov al, byte ptr [esi + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x4dbc1e: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbc20: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4dbc24: je 0x4dbc2e
  if ((fr==0)) goto L_004dbc2e;
  // 0x4dbc26: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_004dbc2e:;
  // 0x4dbc2e: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbc30: je 0x4dbc36
  if ((fr==0)) goto L_004dbc36;
  // 0x4dbc32: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004dbc36:;
  // 0x4dbc36: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbc38: je 0x4dbc3e
  if ((fr==0)) goto L_004dbc3e;
  // 0x4dbc3a: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004dbc3e:;
  // 0x4dbc3e: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbc40: je 0x4dbc46
  if ((fr==0)) goto L_004dbc46;
  // 0x4dbc42: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004dbc46:;
  // 0x4dbc46: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dbc48: je 0x4dbc4e
  if ((fr==0)) goto L_004dbc4e;
  // 0x4dbc4a: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_004dbc4e:;
  // 0x4dbc4e: mov ax, word ptr [esi + 0x12]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x12u)))&0xffffu);
  // 0x4dbc52: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbc56: jbe 0x4dbc5f
  if ((fa<=fb)) goto L_004dbc5f;
  // 0x4dbc58: mov ebx, 0xf
  ebx=(uint32_t)(0xfu);
  // 0x4dbc5d: jmp 0x4dbc74
  goto L_004dbc74;
L_004dbc5f:;
  // 0x4dbc5f: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4dbc62: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4dbc67: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4dbc69: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dbc6b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4dbc6d: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4dbc70: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbc72: mov ebx, edx
  ebx=(uint32_t)(edx);
L_004dbc74:;
  // 0x4dbc74: mov ax, word ptr [esi + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x14u)))&0xffffu);
  // 0x4dbc78: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbc7c: jbe 0x4dbc85
  if ((fa<=fb)) goto L_004dbc85;
  // 0x4dbc7e: mov edi, 0xf
  edi=(uint32_t)(0xfu);
  // 0x4dbc83: jmp 0x4dbc9a
  goto L_004dbc9a;
L_004dbc85:;
  // 0x4dbc85: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4dbc88: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x4dbc8d: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4dbc8f: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dbc91: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4dbc93: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dbc96: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbc98: mov edi, edx
  edi=(uint32_t)(edx);
L_004dbc9a:;
  // 0x4dbc9a: mov cl, byte ptr [esi + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xau)))&0xffu);
  // 0x4dbc9d: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4dbc9f: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dbca1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4dbca3: call 0x60cef0
  esp-=4; W32(esp,0x4dbca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbca8: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4dbcaa: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbcac: and eax, 0xfffffff1
  { uint32_t r=eax&0xfffffff1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbcaf: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4dbcb1: call 0x4db780
  esp-=4; W32(esp,0x4dbcb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbcb6: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4dbcb8: call 0x4db730
  esp-=4; W32(esp,0x4dbcbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbcbd: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dbcbf: call 0x4db6e0
  esp-=4; W32(esp,0x4dbcc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbcc4: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dbcc6: call 0x4db690
  esp-=4; W32(esp,0x4dbccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbccb: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dbccd: call 0x4db640
  esp-=4; W32(esp,0x4dbcd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbcd2: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dbcd4: call 0x4db5f0
  esp-=4; W32(esp,0x4dbcd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbcd9: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dbcdb: call 0x4db560
  esp-=4; W32(esp,0x4dbce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbce0: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbce2: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4dbce6: call 0x4db3b0
  esp-=4; W32(esp,0x4dbcebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbceb: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4dbcef: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4dbcf3: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dbcf5: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbcf7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4dbcfb: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbcfd: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dbd01: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd03: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4dbd07: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd09: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dbd0d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd0f: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd11: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dbd12: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dbd15: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd17: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dbd18: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbd1a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dbd1b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dbd1e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dbd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dbd60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dbd64: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbd65: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbd68: ja 0x4dbdb4
  if ((fa>fb)) goto L_004dbdb4;
  // 0x4dbd6a: movzx eax, byte ptr [eax + 0x4dbdd4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4dbdd4u)));
  // 0x4dbd71: jmp dword ptr [eax*4 + 0x4dbdc8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dbdc8u)); switch (t) { case 0x4dbd78u: goto L_004dbd78; case 0x4dbd8cu: goto L_004dbd8c; case 0x4dbda0u: goto L_004dbda0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dbd78:;
  // 0x4dbd78: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbd7e: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbd81: mov eax, 0x3e8
  eax=(uint32_t)(0x3e8u);
  // 0x4dbd86: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbd88: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbd8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbd8c:;
  // 0x4dbd8c: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbd92: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbd95: mov eax, 0x2710
  eax=(uint32_t)(0x2710u);
  // 0x4dbd9a: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbd9c: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbd9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbda0:;
  // 0x4dbda0: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbda6: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbda9: mov eax, 0x186a0
  eax=(uint32_t)(0x186a0u);
  // 0x4dbdae: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbdb0: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbdb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbdb4:;
  // 0x4dbdb4: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbdba: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbdbd: mov eax, 0x1388
  eax=(uint32_t)(0x1388u);
  // 0x4dbdc2: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbdc4: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbdc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dbdf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dbdf0: movzx eax, byte ptr [esp + 8]
  eax=(uint32_t)(R8((uint32_t)(esp+0x8u)));
  // 0x4dbdf5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbdf6: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbdf9: ja 0x4dbe56
  if ((fa>fb)) goto L_004dbe56;
  // 0x4dbdfb: movzx eax, byte ptr [eax + 0x4dbe7c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4dbe7cu)));
  // 0x4dbe02: jmp dword ptr [eax*4 + 0x4dbe6c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dbe6cu)); switch (t) { case 0x4dbe09u: goto L_004dbe09; case 0x4dbe1du: goto L_004dbe1d; case 0x4dbe42u: goto L_004dbe42; case 0x4dbe56u: goto L_004dbe56; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dbe09:;
  // 0x4dbe09: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbe0f: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbe12: mov eax, 0x64
  eax=(uint32_t)(0x64u);
  // 0x4dbe17: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbe19: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbe1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbe1d:;
  // 0x4dbe1d: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbe23: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbe26: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbe28: cmp word ptr [esp + 4], 0x25
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbe2e: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4dbe31: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbe32: and eax, 0xfffffe3e
  { uint32_t r=eax&0xfffffe3eu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dbe37: add eax, 0x1f4
  { uint32_t a=eax, b=0x1f4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dbe3c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbe3e: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbe41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbe42:;
  // 0x4dbe42: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbe48: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbe4b: mov eax, 0x32
  eax=(uint32_t)(0x32u);
  // 0x4dbe50: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbe52: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbe55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dbe56:;
  // 0x4dbe56: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbe5c: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbe5f: mov eax, 0x1f4
  eax=(uint32_t)(0x1f4u);
  // 0x4dbe64: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbe66: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbe69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dbe90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dbe90: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dbe93: mov eax, 0x320
  eax=(uint32_t)(0x320u);
  // 0x4dbe98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dbe99: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4dbe9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dbe9e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4dbea2: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4dbea6: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4dbeaa: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4dbeae: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4dbeb0: mov ecx, 0x258
  ecx=(uint32_t)(0x258u);
  // 0x4dbeb5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dbeb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dbeb7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4dbebb: mov dword ptr [esp + 0x14], 0x1f4
  W32((uint32_t)(esp+0x14u),0x1f4u);
  // 0x4dbec3: mov dword ptr [esp + 0x18], 0x3e8
  W32((uint32_t)(esp+0x18u),0x3e8u);
  // 0x4dbecb: mov dword ptr [esp + 0x20], 0xbb8
  W32((uint32_t)(esp+0x20u),0xbb8u);
  // 0x4dbed3: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4dbed7: mov dword ptr [esp + 0x28], 0x7d0
  W32((uint32_t)(esp+0x28u),0x7d0u);
  // 0x4dbedf: mov dword ptr [esp + 0x2c], edi
  W32((uint32_t)(esp+0x2cu),edi);
  // 0x4dbee3: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x4dbee7: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x4dbeeb: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x4dbeef: call 0x4b4ac0
  esp-=4; W32(esp,0x4dbef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbef4: movzx ecx, si
  ecx=(uint32_t)((esi&0xffffu));
  // 0x4dbef7: lea eax, [ecx - 0x210]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffdf0u));
  // 0x4dbefd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dbf00: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dbf03: ja 0x4dbf19
  if ((fa>fb)) goto L_004dbf19;
  // 0x4dbf05: movzx edx, byte ptr [eax + 0x4dbf54]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4dbf54u)));
  // 0x4dbf0c: jmp dword ptr [edx*4 + 0x4dbf4c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4dbf4cu)); switch (t) { case 0x4dbf13u: goto L_004dbf13; case 0x4dbf19u: goto L_004dbf19; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004dbf13:;
  // 0x4dbf13: mov dword ptr [esp + 0x40], edi
  W32((uint32_t)(esp+0x40u),edi);
  // 0x4dbf17: jmp 0x4dbf24
  goto L_004dbf24;
L_004dbf19:;
  // 0x4dbf19: mov eax, dword ptr [esp + ecx*4 - 0x7f8]
  eax=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0xfffff808u)));
  // 0x4dbf20: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
L_004dbf24:;
  // 0x4dbf24: call 0x4b4ab0
  esp-=4; W32(esp,0x4dbf29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b4ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dbf29: fimul dword ptr [esp + 0x40]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x40u)); y1=y1*v; }
  // 0x4dbf2d: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x4dbf33: call 0x662c40
  esp-=4; W32(esp,0x4dbf38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dbf38: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dbf3e: mov edx, dword ptr [ecx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4dbf41: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dbf43: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dbf44: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x4dbf47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dbf48: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dbf4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dbf60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dbf60: call 0x4db820
  esp-=4; W32(esp,0x4dbf65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dbf65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dbf66: call 0x60c6c0
  esp-=4; W32(esp,0x4dbf6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dbf6b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4dbf6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc020(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc020: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc021: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4dc023: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4dc026: call 0x46a630
  esp-=4; W32(esp,0x4dc02bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dc02b: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4dc02d: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x4dc033: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4dc036: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y2=y2-v; }
  // 0x4dc03c: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4dc03f: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y3=y3-v; }
  // 0x4dc045: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4dc047: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4dc049: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4dc04b: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4dc04d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4dc04f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4dc051: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4dc053: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4dc055: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4dc057: fsqrt 
  y3=sqrt(y3);
  // 0x4dc059: fstp st(2)
  y1=y3; (void)0;
  // 0x4dc05b: fstp st(0)
  y2=y2; (void)0;
  // 0x4dc05d: fcom dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v);  }
  // 0x4dc063: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dc065: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc068: jp 0x4dc0a1
  if (pf) goto L_004dc0a1;
  // 0x4dc06a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4dc06d: add eax, -0xd
  { uint32_t a=eax, b=0xfffffff3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc070: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc073: ja 0x4dc092
  if ((fa>fb)) goto L_004dc092;
  // 0x4dc075: movzx eax, byte ptr [eax + 0x4dc0b0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4dc0b0u)));
  // 0x4dc07c: jmp dword ptr [eax*4 + 0x4dc0a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dc0a8u)); switch (t) { case 0x4dc083u: goto L_004dc083; case 0x4dc092u: goto L_004dc092; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_004dc083:;
  // 0x4dc083: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc088: fadd dword ptr [eax + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x24u))); y1=y1+v; }
  // 0x4dc08b: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4dc08e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4dc090: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dc091: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dc092:;
  // 0x4dc092: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc097: fadd dword ptr [eax + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x20u))); y1=y1+v; }
  // 0x4dc09a: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dc09d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4dc09f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dc0a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dc0a1:;
  // 0x4dc0a1: fstp st(0)
  y1=y1; (void)0;
  // 0x4dc0a3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4dc0a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dc0a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dc0d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc0d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc0d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc0d2: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dc0d6: movzx eax, di
  eax=(uint32_t)((edi&0xffffu));
  // 0x4dc0d9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc0da: cmp eax, 0x4b
  { uint32_t a=eax, b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc0dd: ja 0x4dc110
  if ((fa>fb)) goto L_004dc110;
  // 0x4dc0df: movzx eax, byte ptr [eax + 0x4dc148]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4dc148u)));
  // 0x4dc0e6: jmp dword ptr [eax*4 + 0x4dc13c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dc13cu)); switch (t) { case 0x4dc0edu: goto L_004dc0ed; case 0x4dc0f8u: goto L_004dc0f8; case 0x4dc110u: goto L_004dc110; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dc0ed:;
  // 0x4dc0ed: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc0f2: inc word ptr [eax + 0x12]
  { uint32_t r=(R16((uint32_t)(eax+0x12u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x12u),r); }
  // 0x4dc0f6: jmp 0x4dc101
  goto L_004dc101;
L_004dc0f8:;
  // 0x4dc0f8: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc0fd: inc word ptr [eax + 0x16]
  { uint32_t r=(R16((uint32_t)(eax+0x16u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x16u),r); }
L_004dc101:;
  // 0x4dc101: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dc105: cmp si, 0x214
  { uint32_t a=(esi&0xffffu), b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc10a: jne 0x4dc12e
  if ((fa!=fb)) goto L_004dc12e;
  // 0x4dc10c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dc10e: jmp 0x4dc126
  goto L_004dc126;
L_004dc110:;
  // 0x4dc110: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc115: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dc119: inc word ptr [eax + 0x14]
  { uint32_t r=(R16((uint32_t)(eax+0x14u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x14u),r); }
  // 0x4dc11d: cmp si, 0x214
  { uint32_t a=(esi&0xffffu), b=0x214u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc122: jne 0x4dc12e
  if ((fa!=fb)) goto L_004dc12e;
  // 0x4dc124: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004dc126:;
  // 0x4dc126: call 0x60ce70
  esp-=4; W32(esp,0x4dc12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ce70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc12b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc12e:;
  // 0x4dc12e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc12f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc130: call 0x4dbe90
  esp-=4; W32(esp,0x4dc135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dbe90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc135: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc138: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dc139: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc13a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc1a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc1a0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dc1a4: lea eax, [edx - 5]
  eax=(uint32_t)((uint32_t)(edx+0xfffffffbu));
  // 0x4dc1a7: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc1aa: ja 0x4dc1c7
  if ((fa>fb)) goto L_004dc1c7;
  // 0x4dc1ac: jmp dword ptr [eax*4 + 0x4dc200]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dc200u)); switch (t) { case 0x4dc1b3u: goto L_004dc1b3; case 0x4dc1b7u: goto L_004dc1b7; case 0x4dc1bbu: goto L_004dc1bb; case 0x4dc1bfu: goto L_004dc1bf; case 0x4dc1c3u: goto L_004dc1c3; case 0x4dc1c7u: goto L_004dc1c7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dc1b3:;
  // 0x4dc1b3: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4dc1b5: jmp 0x4dc1cb
  goto L_004dc1cb;
L_004dc1b7:;
  // 0x4dc1b7: mov al, 2
  eax=(eax&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x4dc1b9: jmp 0x4dc1cb
  goto L_004dc1cb;
L_004dc1bb:;
  // 0x4dc1bb: mov al, 4
  eax=(eax&0xffffff00u)|((uint32_t)(0x4u)&0xffu);
  // 0x4dc1bd: jmp 0x4dc1cb
  goto L_004dc1cb;
L_004dc1bf:;
  // 0x4dc1bf: mov al, 8
  eax=(eax&0xffffff00u)|((uint32_t)(0x8u)&0xffu);
  // 0x4dc1c1: jmp 0x4dc1cb
  goto L_004dc1cb;
L_004dc1c3:;
  // 0x4dc1c3: mov al, 0x10
  eax=(eax&0xffffff00u)|((uint32_t)(0x10u)&0xffu);
  // 0x4dc1c5: jmp 0x4dc1cb
  goto L_004dc1cb;
L_004dc1c7:;
  // 0x4dc1c7: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
L_004dc1cb:;
  // 0x4dc1cb: cmp edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc1ce: jl 0x4dc1ec
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc1ec;
  // 0x4dc1d0: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc1d3: jle 0x4dc1da
  if (((int32_t)fa<=(int32_t)fb)) goto L_004dc1da;
  // 0x4dc1d5: cmp edx, 0xd
  { uint32_t a=edx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc1d8: jne 0x4dc1ec
  if ((fa!=fb)) goto L_004dc1ec;
L_004dc1da:;
  // 0x4dc1da: mov ecx, dword ptr [0xbb2f58]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc1e0: or byte ptr [ecx + 9], al
  { uint32_t r=R8((uint32_t)(ecx+0x9u))|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x9u),r); }
  // 0x4dc1e3: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4dc1e7: jmp 0x4dbd60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dbd60(c); return;
L_004dc1ec:;
  // 0x4dc1ec: mov eax, dword ptr [0xbb2f58]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f58u)));
  // 0x4dc1f1: inc word ptr [eax + 0x10]
  { uint32_t r=(R16((uint32_t)(eax+0x10u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x10u),r); }
  // 0x4dc1f5: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4dc1f9: jmp 0x4dbd60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dbd60(c); return;
}

void F_004dc230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc230: mov dword ptr [0xbb2f5c], 0xffffffff
  W32((uint32_t)(0xbb2f5cu),0xffffffffu);
  // 0x4dc23a: call 0x49f7d0
  esp-=4; W32(esp,0x4dc23fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc23f: jmp 0x467ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467ac0(c); return;
}

void F_004dc250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc250: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dc254: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x4dc259: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc25a: call 0x49dfa0
  esp-=4; W32(esp,0x4dc25fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc25f: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x4dc264: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4dc266: mov dword ptr [0xbb2f5c], eax
  W32((uint32_t)(0xbb2f5cu),eax);
  // 0x4dc26b: call 0x49b480
  esp-=4; W32(esp,0x4dc270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc270: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc273: mov dword ptr [0xbb2f64], eax
  W32((uint32_t)(0xbb2f64u),eax);
  // 0x4dc278: mov dword ptr [0xbb2f60], 0
  W32((uint32_t)(0xbb2f60u),0x0u);
  // 0x4dc282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc2b0: mov eax, dword ptr [0xbb2f5c]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc2b5: mov ecx, dword ptr [0xbb2f64]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f64u)));
  // 0x4dc2bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc2bc: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x4dc2c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc2c2: call 0x49e140
  esp-=4; W32(esp,0x4dc2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc2c7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc2ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc2d0: mov eax, dword ptr [0xbb2f60]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f60u)));
  // 0x4dc2d5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc2d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc2d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc2da: ja 0x4dc44e
  if ((fa>fb)) goto L_004dc44e;
  // 0x4dc2e0: jmp dword ptr [eax*4 + 0x4dc454]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dc454u)); switch (t) { case 0x4dc2e7u: goto L_004dc2e7; case 0x4dc380u: goto L_004dc380; case 0x4dc3dfu: goto L_004dc3df; case 0x4dc434u: goto L_004dc434; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dc2e7:;
  // 0x4dc2e7: mov eax, dword ptr [0xbb2f5c]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc2ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc2ed: call 0x49e2a0
  esp-=4; W32(esp,0x4dc2f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc2f2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc2f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dc2f7: je 0x4dc44e
  if ((fr==0)) goto L_004dc44e;
  // 0x4dc2fd: mov eax, dword ptr [0xbb2f64]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f64u)));
  // 0x4dc302: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4dc305: mov dword ptr [0xbb2f68], ecx
  W32((uint32_t)(0xbb2f68u),ecx);
  // 0x4dc30b: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4dc30e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dc311: add eax, 0x7ff
  { uint32_t a=eax, b=0x7ffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc316: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4dc317: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dc31d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc31e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc320: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4dc322: sar ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4dc325: shl ebx, 0xb
  { uint32_t n=0xbu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4dc328: cmp ebx, 0x800
  { uint32_t a=ebx, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc32e: jle 0x4dc379
  if (((int32_t)fa<=(int32_t)fb)) goto L_004dc379;
  // 0x4dc330: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc331: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc332: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4dc334: call 0x49b480
  esp-=4; W32(esp,0x4dc339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc339: mov esi, dword ptr [0xbb2f64]
  esi=(uint32_t)(R32((uint32_t)(0xbb2f64u)));
  // 0x4dc33f: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4dc341: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x4dc346: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x4dc348: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4dc34a: mov edx, dword ptr [0xbb2f64]
  edx=(uint32_t)(R32((uint32_t)(0xbb2f64u)));
  // 0x4dc350: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc351: call 0x49b4b0
  esp-=4; W32(esp,0x4dc356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc356: mov eax, dword ptr [0xbb2f5c]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc35b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc35c: mov dword ptr [0xbb2f64], ebp
  W32((uint32_t)(0xbb2f64u),ebp);
  // 0x4dc362: add ebx, 0xfffff800
  { uint32_t a=ebx, b=0xfffff800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4dc368: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc369: add ebp, 0x800
  { uint32_t a=ebp, b=0x800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4dc36f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc370: call 0x49e140
  esp-=4; W32(esp,0x4dc375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc375: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc378: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004dc379:;
  // 0x4dc379: inc dword ptr [0xbb2f60]
  { uint32_t r=(R32((uint32_t)(0xbb2f60u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbb2f60u),r); }
  // 0x4dc37f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004dc380:;
  // 0x4dc380: mov ecx, dword ptr [0xbb2f5c]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc386: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc387: call 0x49e2a0
  esp-=4; W32(esp,0x4dc38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc38c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc38f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dc391: je 0x4dc44e
  if ((fr==0)) goto L_004dc44e;
  // 0x4dc397: mov esi, dword ptr [0xbb2f68]
  esi=(uint32_t)(R32((uint32_t)(0xbb2f68u)));
  // 0x4dc39d: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4dc3a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc3a1: call 0x49b4a0
  esp-=4; W32(esp,0x4dc3a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc3a6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4dc3a8: mov esi, dword ptr [0xbb2f64]
  esi=(uint32_t)(R32((uint32_t)(0xbb2f64u)));
  // 0x4dc3ae: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4dc3b0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4dc3b3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4dc3b6: mov dword ptr [0xbb2f6c], eax
  W32((uint32_t)(0xbb2f6cu),eax);
  // 0x4dc3bb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4dc3bd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4dc3bf: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4dc3c1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dc3c4: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4dc3c6: mov ecx, dword ptr [0xbb2f60]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f60u)));
  // 0x4dc3cc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc3ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc3d1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dc3d2: mov dword ptr [0xbb2f70], eax
  W32((uint32_t)(0xbb2f70u),eax);
  // 0x4dc3d7: mov dword ptr [0xbb2f60], ecx
  W32((uint32_t)(0xbb2f60u),ecx);
  // 0x4dc3dd: jmp 0x4dc3e4
  goto L_004dc3e4;
L_004dc3df:;
  // 0x4dc3df: mov eax, dword ptr [0xbb2f70]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f70u)));
L_004dc3e4:;
  // 0x4dc3e4: cmp dword ptr [0xbb2f68], eax
  { uint32_t a=R32((uint32_t)(0xbb2f68u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc3ea: jne 0x4dc3f4
  if ((fa!=fb)) goto L_004dc3f4;
  // 0x4dc3ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dc3ed: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dc3f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc3f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dc3f4:;
  // 0x4dc3f4: mov ecx, dword ptr [0xbb2f6c]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f6cu)));
  // 0x4dc3fa: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dc3fd: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc3ff: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4dc402: mov edx, dword ptr [eax*8 + 0x6d0a30]
  edx=(uint32_t)(R32((uint32_t)(eax*8u+0x6d0a30u)));
  // 0x4dc409: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc40a: mov eax, dword ptr [eax*8 + 0x6d0a3c]
  eax=(uint32_t)(R32((uint32_t)(eax*8u+0x6d0a3cu)));
  // 0x4dc411: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc412: mov ecx, dword ptr [0xbb2f5c]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc418: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc419: mov dword ptr [0xbb2f74], edx
  W32((uint32_t)(0xbb2f74u),edx);
  // 0x4dc41f: mov dword ptr [0xbb2f78], eax
  W32((uint32_t)(0xbb2f78u),eax);
  // 0x4dc424: call edx
  { uint32_t t=edx; esp-=4; W32(esp,0x4dc426u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4dc426: mov eax, dword ptr [0xbb2f60]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f60u)));
  // 0x4dc42b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc42e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc42f: mov dword ptr [0xbb2f60], eax
  W32((uint32_t)(0xbb2f60u),eax);
L_004dc434:;
  // 0x4dc434: call dword ptr [0xbb2f78]
  { uint32_t t=R32((uint32_t)(0xbb2f78u)); esp-=4; W32(esp,0x4dc43au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4dc43a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dc43c: je 0x4dc44e
  if ((fr==0)) goto L_004dc44e;
  // 0x4dc43e: inc dword ptr [0xbb2f70]
  { uint32_t r=(R32((uint32_t)(0xbb2f70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbb2f70u),r); }
  // 0x4dc444: mov dword ptr [0xbb2f60], 2
  W32((uint32_t)(0xbb2f60u),0x2u);
L_004dc44e:;
  // 0x4dc44e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dc44f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc452: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc470(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc470: call 0x467cb0
  esp-=4; W32(esp,0x4dc475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00467cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc475: call 0x49f9b0
  esp-=4; W32(esp,0x4dc47au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc47a: mov eax, dword ptr [0xbb2f5c]
  eax=(uint32_t)(R32((uint32_t)(0xbb2f5cu)));
  // 0x4dc47f: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc482: je 0x4dc497
  if ((fa==fb)) goto L_004dc497;
  // 0x4dc484: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc485: call 0x49e050
  esp-=4; W32(esp,0x4dc48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc48a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc48d: mov dword ptr [0xbb2f5c], 0xffffffff
  W32((uint32_t)(0xbb2f5cu),0xffffffffu);
L_004dc497:;
  // 0x4dc497: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc4a1: mov esi, 0xbb30e8
  esi=(uint32_t)(0xbb30e8u);
L_004dc4a6:;
  // 0x4dc4a6: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4dc4a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dc4ab: je 0x4dc4bf
  if ((fr==0)) goto L_004dc4bf;
  // 0x4dc4ad: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dc4af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dc4b1: je 0x4dc4bf
  if ((fr==0)) goto L_004dc4bf;
  // 0x4dc4b3: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc4b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc4b7: call 0x494880
  esp-=4; W32(esp,0x4dc4bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc4bc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc4bf:;
  // 0x4dc4bf: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4dc4c2: cmp esi, 0xbb30fc
  { uint32_t a=esi, b=0xbb30fcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc4c8: jl 0x4dc4a6
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc4a6;
  // 0x4dc4ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc4cc: mov dword ptr [0xbb30d4], eax
  W32((uint32_t)(0xbb30d4u),eax);
  // 0x4dc4d1: mov dword ptr [0xbb30d8], eax
  W32((uint32_t)(0xbb30d8u),eax);
  // 0x4dc4d6: mov dword ptr [0xbb30dc], eax
  W32((uint32_t)(0xbb30dcu),eax);
  // 0x4dc4db: mov dword ptr [0xbb30e0], eax
  W32((uint32_t)(0xbb30e0u),eax);
  // 0x4dc4e0: mov dword ptr [0xbb30e4], eax
  W32((uint32_t)(0xbb30e4u),eax);
  // 0x4dc4e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc4e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc510: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dc514: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4dc517: add eax, 0xbb2f80
  { uint32_t a=eax, b=0xbb2f80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc51c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc520: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dc524: mov eax, dword ptr [eax*4 + 0xbb30d4]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0xbb30d4u)));
  // 0x4dc52b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc530: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dc534: mov eax, dword ptr [eax*4 + 0xbb30e8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0xbb30e8u)));
  // 0x4dc53b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc53e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc540: mov eax, 0xbb3144
  eax=(uint32_t)(0xbb3144u);
  // 0x4dc545: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc550: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc560: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc561: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dc565: mov ecx, dword ptr [eax*4 + 0x6d0a48]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x6d0a48u)));
  // 0x4dc56c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc56d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc56e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc56f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc570: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc571: call 0x5fffc0
  esp-=4; W32(esp,0x4dc576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fffc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc576: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dc57a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4dc57c: add ecx, 0x427ff
  { uint32_t a=ecx, b=0x427ffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc582: mov eax, 0xf6603d99
  eax=(uint32_t)(0xf6603d99u);
  // 0x4dc587: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4dc589: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc58b: sar edx, 0x12
  { uint32_t n=0x12u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dc58e: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4dc590: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dc593: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc595: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc597: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4dc599: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc59c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4dc59e: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5a0: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4dc5a4: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4dc5a6: jge 0x4dc67e
  if (((int32_t)fa>=(int32_t)fb)) goto L_004dc67e;
  // 0x4dc5ac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004dc5b0:;
  // 0x4dc5b0: mov eax, dword ptr [edi*4 + 0xbb30d4]
  eax=(uint32_t)(R32((uint32_t)(edi*4u+0xbb30d4u)));
  // 0x4dc5b7: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5b9: je 0x4dc675
  if ((fa==fb)) goto L_004dc675;
  // 0x4dc5bf: cmp eax, dword ptr [esp + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5c3: je 0x4dc6dd
  if ((fa==fb)) goto L_004dc6dd;
  // 0x4dc5c9: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x4dc5cc: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5ce: jl 0x4dc601
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc601;
L_004dc5d0:;
  // 0x4dc5d0: mov ecx, dword ptr [esi*4 + 0xbb30d4]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30d4u)));
  // 0x4dc5d7: cmp ecx, dword ptr [edi*4 + 0xbb30d4]
  { uint32_t a=ecx, b=R32((uint32_t)(edi*4u+0xbb30d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5de: jne 0x4dc5fe
  if ((fa!=fb)) goto L_004dc5fe;
  // 0x4dc5e0: mov eax, dword ptr [esi*4 + 0xbb30e8]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30e8u)));
  // 0x4dc5e7: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc5e9: je 0x4dc5f7
  if ((fa==fb)) goto L_004dc5f7;
  // 0x4dc5eb: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc5ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc5ef: call 0x494880
  esp-=4; W32(esp,0x4dc5f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc5f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc5f7:;
  // 0x4dc5f7: mov dword ptr [esi*4 + 0xbb30d4], ebp
  W32((uint32_t)(esi*4u+0xbb30d4u),ebp);
L_004dc5fe:;
  // 0x4dc5fe: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dc5ff: jns 0x4dc5d0
  if (!sf) goto L_004dc5d0;
L_004dc601:;
  // 0x4dc601: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dc602: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc604: jge 0x4dc633
  if (((int32_t)fa>=(int32_t)fb)) goto L_004dc633;
  // 0x4dc606: jmp 0x4dc610
  goto L_004dc610;
L_004dc610:;
  // 0x4dc610: mov eax, dword ptr [esi*4 + 0xbb30e8]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30e8u)));
  // 0x4dc617: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc619: je 0x4dc627
  if ((fa==fb)) goto L_004dc627;
  // 0x4dc61b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc61e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc61f: call 0x494880
  esp-=4; W32(esp,0x4dc624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc624: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc627:;
  // 0x4dc627: mov dword ptr [edi*4 + 0xbb30d4], ebp
  W32((uint32_t)(edi*4u+0xbb30d4u),ebp);
  // 0x4dc62e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4dc62f: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc631: jl 0x4dc610
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc610;
L_004dc633:;
  // 0x4dc633: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x4dc636: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc639: jge 0x4dc66d
  if (((int32_t)fa>=(int32_t)fb)) goto L_004dc66d;
  // 0x4dc63b: lea esi, [eax*4 + 0xbb30d4]
  esi=(uint32_t)((uint32_t)(eax*4u+0xbb30d4u));
L_004dc642:;
  // 0x4dc642: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dc644: cmp edx, dword ptr [edi*4 + 0xbb30d4]
  { uint32_t a=edx, b=R32((uint32_t)(edi*4u+0xbb30d4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc64b: jne 0x4dc662
  if ((fa!=fb)) goto L_004dc662;
  // 0x4dc64d: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4dc650: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc652: je 0x4dc660
  if ((fa==fb)) goto L_004dc660;
  // 0x4dc654: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc657: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc658: call 0x494880
  esp-=4; W32(esp,0x4dc65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc65d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc660:;
  // 0x4dc660: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
L_004dc662:;
  // 0x4dc662: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4dc665: cmp esi, 0xbb30e8
  { uint32_t a=esi, b=0xbb30e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc66b: jl 0x4dc642
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc642;
L_004dc66d:;
  // 0x4dc66d: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dc671: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004dc675:;
  // 0x4dc675: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4dc676: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc678: jl 0x4dc5b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc5b0;
L_004dc67e:;
  // 0x4dc67e: mov ecx, dword ptr [esi*4 + 0xbb30e8]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30e8u)));
  // 0x4dc685: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc687: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4dc689: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4dc68c: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4dc68f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4dc692: mov edx, dword ptr [esi*4 + 0xbb30e8]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30e8u)));
  // 0x4dc699: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc69a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc69b: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dc69f: mov eax, dword ptr [ebp*4 + 0x6d0a48]
  eax=(uint32_t)(R32((uint32_t)(ebp*4u+0x6d0a48u)));
  // 0x4dc6a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc6a7: call 0x5ff280
  esp-=4; W32(esp,0x4dc6acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc6ac: mov ecx, dword ptr [esi*4 + 0xbb30e8]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0xbb30e8u)));
  // 0x4dc6b3: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc6b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc6b7: call 0x494880
  esp-=4; W32(esp,0x4dc6bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc6bc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc6bf: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc6c1: jge 0x4dc6d2
  if (((int32_t)fa>=(int32_t)fb)) goto L_004dc6d2;
  // 0x4dc6c3: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4dc6c5: lea edi, [esi*4 + 0xbb30d4]
  edi=(uint32_t)((uint32_t)(esi*4u+0xbb30d4u));
  // 0x4dc6cc: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc6ce: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4dc6d0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_004dc6d2:;
  // 0x4dc6d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dc6d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc6d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dc6d5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dc6da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dc6db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4dc6dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dc6dd:;
  // 0x4dc6dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dc6de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc6df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dc6e0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc6e2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dc6e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4dc6e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc6f0: mov eax, dword ptr [0xbb30e8]
  eax=(uint32_t)(R32((uint32_t)(0xbb30e8u)));
  // 0x4dc6f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc6f6: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dc6fa: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc6fc: jb 0x4dc730
  if ((fa<fb)) goto L_004dc730;
  // 0x4dc6fe: add eax, 0x14c800
  { uint32_t a=eax, b=0x14c800u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc703: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc705: jae 0x4dc730
  if ((fa>=fb)) goto L_004dc730;
  // 0x4dc707: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc709: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004dc710:;
  // 0x4dc710: cmp esi, dword ptr [eax*4 + 0xbb30e8]
  { uint32_t a=esi, b=R32((uint32_t)(eax*4u+0xbb30e8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc717: je 0x4dc726
  if ((fa==fb)) goto L_004dc726;
  // 0x4dc719: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc71a: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc71d: jl 0x4dc710
  if (((int32_t)fa<(int32_t)fb)) goto L_004dc710;
  // 0x4dc71f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dc724: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dc726:;
  // 0x4dc726: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc727: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4dc72b: jmp 0x4dc560
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); return;
L_004dc730:;
  // 0x4dc730: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dc734: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dc736: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4dc738: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4dc73a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4dc73d: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4dc740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc741: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc742: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4dc745: mov ecx, dword ptr [eax*4 + 0x6d0a48]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x6d0a48u)));
  // 0x4dc74c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc74d: call 0x5ff280
  esp-=4; W32(esp,0x4dc752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc752: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4dc755: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc756: call 0x494880
  esp-=4; W32(esp,0x4dc75bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dc75b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc75e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dc763: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dc764: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dc770(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dc770: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc773: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc774: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc775: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dc776: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4dc77a: mov cx, word ptr [esi + 0x42]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dc77e: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc781: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc782: jne 0x4dc7a2
  if ((fr!=0)) goto L_004dc7a2;
  // 0x4dc784: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc787: je 0x4dc796
  if ((fr==0)) goto L_004dc796;
  // 0x4dc789: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4dc78b: mov byte ptr [esi + 0x2c], al
  W8((uint32_t)(esi+0x2cu),(eax&0xffu));
  // 0x4dc78e: mov byte ptr [esi + 0x2d], al
  W8((uint32_t)(esi+0x2du),(eax&0xffu));
  // 0x4dc791: mov byte ptr [esi + 0x2e], al
  W8((uint32_t)(esi+0x2eu),(eax&0xffu));
  // 0x4dc794: jmp 0x4dc7a2
  goto L_004dc7a2;
L_004dc796:;
  // 0x4dc796: mov byte ptr [esi + 0x2c], 0xff
  W8((uint32_t)(esi+0x2cu),0xffu);
  // 0x4dc79a: mov byte ptr [esi + 0x2d], 0xff
  W8((uint32_t)(esi+0x2du),0xffu);
  // 0x4dc79e: mov byte ptr [esi + 0x2e], 0xff
  W8((uint32_t)(esi+0x2eu),0xffu);
L_004dc7a2:;
  // 0x4dc7a2: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4dc7a4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dc7a6: test cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc7a9: je 0x4dc7d3
  if ((fr==0)) goto L_004dc7d3;
  // 0x4dc7ab: cmp byte ptr [esi + 0x32], 2
  { uint32_t a=R8((uint32_t)(esi+0x32u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc7af: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4dc7b4: jne 0x4dc7d3
  if ((fa!=fb)) goto L_004dc7d3;
  // 0x4dc7b6: mov al, byte ptr [esi + 0x34]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x34u)))&0xffu);
  // 0x4dc7b9: mov byte ptr [esi + 0x2f], al
  W8((uint32_t)(esi+0x2fu),(eax&0xffu));
  // 0x4dc7bc: cmp byte ptr [esi + 0x30], bl
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc7bf: jne 0x4dc7d3
  if ((fa!=fb)) goto L_004dc7d3;
  // 0x4dc7c1: cmp byte ptr [esi + 0x31], 2
  { uint32_t a=R8((uint32_t)(esi+0x31u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc7c5: jne 0x4dc7d3
  if ((fa!=fb)) goto L_004dc7d3;
  // 0x4dc7c7: mov al, byte ptr [esi + 0x33]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x33u)))&0xffu);
  // 0x4dc7ca: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc7cc: jne 0x4dc7d3
  if ((fr!=0)) goto L_004dc7d3;
  // 0x4dc7ce: mov ebx, 2
  ebx=(uint32_t)(0x2u);
L_004dc7d3:;
  // 0x4dc7d3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4dc7d5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc7d7: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc7da: je 0x4dc7f3
  if ((fr==0)) goto L_004dc7f3;
  // 0x4dc7dc: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dc7de: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc7df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc7e0: call 0x494950
  esp-=4; W32(esp,0x4dc7e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dc7e5: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dc7e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc7e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc7e9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4dc7eb: call 0x494a70
  esp-=4; W32(esp,0x4dc7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dc7f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc7f3:;
  // 0x4dc7f3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dc7f5: mov cx, word ptr [esi + 0x42]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dc7f9: and ecx, 0x200
  { uint32_t r=ecx&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dc7ff: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dc802: je 0x4dc80d
  if ((fr==0)) goto L_004dc80d;
  // 0x4dc804: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc805: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc806: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc807: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4dc809: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4dc80b: jmp 0x4dc813
  goto L_004dc813;
L_004dc80d:;
  // 0x4dc80d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc80e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dc80f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dc810: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dc811: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_004dc813:;
  // 0x4dc813: call 0x5f5990
  esp-=4; W32(esp,0x4dc818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dc818: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4dc81a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc81d: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dc81f: je 0x4dcbb3
  if ((fa==fb)) goto L_004dcbb3;
  // 0x4dc825: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x4dc82a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dc82c: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x4dc82f: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x4dc832: mov dword ptr [edi + 0x24], ebp
  W32((uint32_t)(edi+0x24u),ebp);
  // 0x4dc835: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x4dc838: mov dx, word ptr [esi + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dc83c: and edx, 0x200
  { uint32_t r=edx&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dc842: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dc845: jne 0x4dc853
  if ((fr!=0)) goto L_004dc853;
  // 0x4dc847: mov dword ptr [edi + 0x40], ebp
  W32((uint32_t)(edi+0x40u),ebp);
  // 0x4dc84a: mov dword ptr [edi + 0x44], eax
  W32((uint32_t)(edi+0x44u),eax);
  // 0x4dc84d: mov dword ptr [edi + 0x5c], ebp
  W32((uint32_t)(edi+0x5cu),ebp);
  // 0x4dc850: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
L_004dc853:;
  // 0x4dc853: mov ax, word ptr [esi + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dc857: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc859: jns 0x4dc8e9
  if ((!((fr>>7)&1u))) goto L_004dc8e9;
  // 0x4dc85f: movsx eax, word ptr [esi + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4dc863: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc868: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc869: call 0x682ba0
  esp-=4; W32(esp,0x4dc86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc86e: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4dc870: movsx ecx, word ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4dc874: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc87a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc87b: call 0x682bd0
  esp-=4; W32(esp,0x4dc880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc880: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4dc883: movsx edx, word ptr [esi + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4dc887: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc88d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc88e: call 0x682ba0
  esp-=4; W32(esp,0x4dc893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc893: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4dc896: movsx eax, word ptr [esi + 0x12]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
  // 0x4dc89a: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc89f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc8a0: call 0x682bd0
  esp-=4; W32(esp,0x4dc8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc8a5: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dc8a8: movsx ecx, word ptr [esi + 0x14]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x14u)));
  // 0x4dc8ac: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc8b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc8b3: call 0x682ba0
  esp-=4; W32(esp,0x4dc8b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc8b8: fstp dword ptr [edi + 0x38]
  W32((uint32_t)(edi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4dc8bb: movsx edx, word ptr [esi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x4dc8bf: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc8c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc8c6: call 0x682bd0
  esp-=4; W32(esp,0x4dc8cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc8cb: fstp dword ptr [edi + 0x3c]
  W32((uint32_t)(edi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4dc8ce: movsx eax, word ptr [esi + 0x18]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x18u)));
  // 0x4dc8d2: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc8d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc8d8: call 0x682ba0
  esp-=4; W32(esp,0x4dc8ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc8dd: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4dc8e0: movsx ecx, word ptr [esi + 0x1a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x1au)));
  // 0x4dc8e4: jmp 0x4dc9ca
  goto L_004dc9ca;
L_004dc8e9:;
  // 0x4dc8e9: and eax, 0x200
  { uint32_t r=eax&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dc8ee: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dc8f1: je 0x4dc945
  if ((fr==0)) goto L_004dc945;
  // 0x4dc8f3: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4dc8f7: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc8fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc8fe: call 0x682ba0
  esp-=4; W32(esp,0x4dc903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc903: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4dc905: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4dc909: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc90e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc90f: call 0x682bd0
  esp-=4; W32(esp,0x4dc914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc914: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4dc917: movsx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4dc91b: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc921: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc922: call 0x682ba0
  esp-=4; W32(esp,0x4dc927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc927: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4dc92a: movsx edx, word ptr [esi + 0x12]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
  // 0x4dc92e: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc934: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc935: call 0x682bd0
  esp-=4; W32(esp,0x4dc93au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc93a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dc93d: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dc940: jmp 0x4dc9dc
  goto L_004dc9dc;
L_004dc945:;
  // 0x4dc945: movsx eax, word ptr [esi + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4dc949: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc94e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc94f: call 0x682ba0
  esp-=4; W32(esp,0x4dc954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc954: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4dc956: movsx ecx, word ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4dc95a: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc960: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc961: call 0x682bd0
  esp-=4; W32(esp,0x4dc966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc966: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4dc969: movsx edx, word ptr [esi + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4dc96d: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc973: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc974: call 0x682ba0
  esp-=4; W32(esp,0x4dc979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc979: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4dc97c: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4dc980: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc986: call 0x682bd0
  esp-=4; W32(esp,0x4dc98bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc98b: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dc98e: movsx ecx, word ptr [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4dc992: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc998: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc999: call 0x682ba0
  esp-=4; W32(esp,0x4dc99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc99e: fstp dword ptr [edi + 0x38]
  W32((uint32_t)(edi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4dc9a1: movsx edx, word ptr [esi + 0x12]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
  // 0x4dc9a5: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dc9ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dc9ac: call 0x682bd0
  esp-=4; W32(esp,0x4dc9b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc9b1: fstp dword ptr [edi + 0x3c]
  W32((uint32_t)(edi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4dc9b4: movsx eax, word ptr [esi + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4dc9b8: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dc9bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dc9be: call 0x682ba0
  esp-=4; W32(esp,0x4dc9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc9c3: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4dc9c6: movsx ecx, word ptr [esi + 0x12]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
L_004dc9ca:;
  // 0x4dc9ca: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dc9d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dc9d1: call 0x682bd0
  esp-=4; W32(esp,0x4dc9d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dc9d6: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4dc9d9: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dc9dc:;
  // 0x4dc9dc: movzx edx, byte ptr [esi + 0x2d]
  edx=(uint32_t)(R8((uint32_t)(esi+0x2du)));
  // 0x4dc9e0: movzx ecx, byte ptr [esi + 0x2e]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x2eu)));
  // 0x4dc9e4: movzx eax, byte ptr [esi + 0x2f]
  eax=(uint32_t)(R8((uint32_t)(esi+0x2fu)));
  // 0x4dc9e8: movzx ebx, byte ptr [esi + 0x2c]
  ebx=(uint32_t)(R8((uint32_t)(esi+0x2cu)));
  // 0x4dc9ec: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4dc9f0: mov dx, word ptr [esi + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dc9f4: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dc9f7: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4dc9fb: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4dc9ff: jne 0x4dca33
  if ((fr!=0)) goto L_004dca33;
  // 0x4dca01: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dca03: mov dword ptr [edi + 0x14], ebp
  W32((uint32_t)(edi+0x14u),ebp);
  // 0x4dca06: mov dword ptr [edi + 0x18], ebp
  W32((uint32_t)(edi+0x18u),ebp);
  // 0x4dca09: mov dword ptr [edi + 0x30], ebp
  W32((uint32_t)(edi+0x30u),ebp);
  // 0x4dca0c: mov dword ptr [edi + 0x34], ebp
  W32((uint32_t)(edi+0x34u),ebp);
  // 0x4dca0f: mov dx, word ptr [esi + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dca13: and edx, 0x200
  { uint32_t r=edx&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dca19: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dca1c: jne 0x4dcb29
  if ((fr!=0)) goto L_004dcb29;
  // 0x4dca22: mov dword ptr [edi + 0x4c], ebp
  W32((uint32_t)(edi+0x4cu),ebp);
  // 0x4dca25: mov dword ptr [edi + 0x50], ebp
  W32((uint32_t)(edi+0x50u),ebp);
  // 0x4dca28: mov dword ptr [edi + 0x68], ebp
  W32((uint32_t)(edi+0x68u),ebp);
  // 0x4dca2b: mov dword ptr [edi + 0x6c], ebp
  W32((uint32_t)(edi+0x6cu),ebp);
  // 0x4dca2e: jmp 0x4dcb29
  goto L_004dcb29;
L_004dca33:;
  // 0x4dca33: test dl, 4
  { uint32_t r=(edx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dca36: fild dword ptr [esi + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x1cu)));
  // 0x4dca39: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4dca3d: fild dword ptr [esi + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x20u)));
  // 0x4dca40: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4dca44: fild dword ptr [esi + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x24u)));
  // 0x4dca47: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x4dca4b: fild dword ptr [esi + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esi+0x28u)));
  // 0x4dca4e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4dca52: je 0x4dcab5
  if ((fr==0)) goto L_004dcab5;
  // 0x4dca54: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dca56: fstp st(0)
  y1=y1; (void)0;
  // 0x4dca58: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dca59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dca5a: call 0x494890
  esp-=4; W32(esp,0x4dca5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00494890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dca5f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dca61: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dca64: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4dca65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dca66: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4dca6a: call 0x4948b0
  esp-=4; W32(esp,0x4dca6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004948b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dca6f: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x4dca73: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dca76: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dca79: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x4dca7f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4dca83: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dca87: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4dca8b: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4dca8f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4dca91: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4dca95: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4dca99: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x4dca9d: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v/y2; }
  // 0x4dcaa3: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4dcaa7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4dcaa9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4dcaad: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x4dcab1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
L_004dcab5:;
  // 0x4dcab5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4dcab9: fst dword ptr [edi + 0x30]
  W32((uint32_t)(edi+0x30u), rt_u32f((float)y1));
  // 0x4dcabc: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x4dcabf: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dcac3: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x4dcac6: mov dword ptr [edi + 0x34], edx
  W32((uint32_t)(edi+0x34u),edx);
  // 0x4dcac9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dcacb: mov dx, word ptr [esi + 0x42]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dcacf: and edx, 0x200
  { uint32_t r=edx&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dcad5: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dcad8: jne 0x4dcaf0
  if ((fr!=0)) goto L_004dcaf0;
  // 0x4dcada: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4dcade: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4dcae1: mov dword ptr [edi + 0x4c], edx
  W32((uint32_t)(edi+0x4cu),edx);
  // 0x4dcae4: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4dcae8: mov dword ptr [edi + 0x50], edx
  W32((uint32_t)(edi+0x50u),edx);
  // 0x4dcaeb: mov dword ptr [edi + 0x6c], edx
  W32((uint32_t)(edi+0x6cu),edx);
  // 0x4dcaee: jmp 0x4dcaf2
  goto L_004dcaf2;
L_004dcaf0:;
  // 0x4dcaf0: fstp st(0)
  y1=y1; (void)0;
L_004dcaf2:;
  // 0x4dcaf2: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcaf4: jns 0x4dcafd
  if ((!((fr>>7)&1u))) goto L_004dcafd;
  // 0x4dcaf6: mov ebx, 0xff
  ebx=(uint32_t)(0xffu);
  // 0x4dcafb: jmp 0x4dcaff
  goto L_004dcaff;
L_004dcafd:;
  // 0x4dcafd: shl ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
L_004dcaff:;
  // 0x4dcaff: mov dl, byte ptr [esp + 0x34]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x4dcb03: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcb05: jns 0x4dcb11
  if ((!((fr>>7)&1u))) goto L_004dcb11;
  // 0x4dcb07: mov dword ptr [esp + 0x34], 0xff
  W32((uint32_t)(esp+0x34u),0xffu);
  // 0x4dcb0f: jmp 0x4dcb15
  goto L_004dcb15;
L_004dcb11:;
  // 0x4dcb11: shl dword ptr [esp + 0x34], 1
  { uint32_t n=0x1u, a=R32((uint32_t)(esp+0x34u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x34u),r); } }
L_004dcb15:;
  // 0x4dcb15: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcb17: jns 0x4dcb27
  if ((!((fr>>7)&1u))) goto L_004dcb27;
  // 0x4dcb19: mov dword ptr [esp + 0x1c], 0xff
  W32((uint32_t)(esp+0x1cu),0xffu);
  // 0x4dcb21: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4dcb25: jmp 0x4dcb29
  goto L_004dcb29;
L_004dcb27:;
  // 0x4dcb27: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_004dcb29:;
  // 0x4dcb29: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcb2b: jns 0x4dcb3b
  if ((!((fr>>7)&1u))) goto L_004dcb3b;
  // 0x4dcb2d: mov dword ptr [esp + 0x20], 0xff
  W32((uint32_t)(esp+0x20u),0xffu);
  // 0x4dcb35: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dcb39: jmp 0x4dcb3d
  goto L_004dcb3d;
L_004dcb3b:;
  // 0x4dcb3b: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_004dcb3d:;
  // 0x4dcb3d: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dcb40: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dcb46: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dcb48: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4dcb4c: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dcb51: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4dcb54: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dcb56: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4dcb59: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dcb5f: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4dcb61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dcb63: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x4dcb66: mov dword ptr [edi + 0x2c], ebx
  W32((uint32_t)(edi+0x2cu),ebx);
  // 0x4dcb69: mov ax, word ptr [esi + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x42u)))&0xffffu);
  // 0x4dcb6d: and eax, 0x200
  { uint32_t r=eax&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dcb72: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4dcb75: jne 0x4dcb7d
  if ((fr!=0)) goto L_004dcb7d;
  // 0x4dcb77: mov dword ptr [edi + 0x48], ebx
  W32((uint32_t)(edi+0x48u),ebx);
  // 0x4dcb7a: mov dword ptr [edi + 0x64], ebx
  W32((uint32_t)(edi+0x64u),ebx);
L_004dcb7d:;
  // 0x4dcb7d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dcb7f: mov cx, word ptr [esi + 0x40]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x40u)))&0xffffu);
  // 0x4dcb83: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x4dcb88: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dcb8a: and edx, 0xffff
  { uint32_t r=edx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dcb90: sub edx, 0x10000
  { uint32_t a=edx, b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4dcb96: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dcb97: call 0x5f5ad0
  esp-=4; W32(esp,0x4dcb9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dcb9c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcb9f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dcba0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dcba1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dcba2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dcba3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcba6: mov dword ptr [esp + 4], 2
  W32((uint32_t)(esp+0x4u),0x2u);
  // 0x4dcbae: jmp 0x60b360
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); return;
L_004dcbb3:;
  // 0x4dcbb3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dcbb4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dcbb5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4dcbb6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dcbb7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcbba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dcbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dcbc0: mov al, byte ptr [0xbb30fc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbb30fcu)))&0xffu);
  // 0x4dcbc5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dcbc7: cmp al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dcbc9: je 0x4dcbd0
  if ((fa==fb)) goto L_004dcbd0;
  // 0x4dcbcb: jmp 0x4dc4a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc4a0(c); return;
L_004dcbd0:;
  // 0x4dcbd0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dcbd5: mov ecx, 0xfffff000
  ecx=(uint32_t)(0xfffff000u);
  // 0x4dcbda: mov byte ptr [0xbb30fc], al
  W8((uint32_t)(0xbb30fcu),(eax&0xffu));
  // 0x4dcbdf: mov word ptr [0xbb310c], cx
  W16((uint32_t)(0xbb310cu),(ecx&0xffffu));
  // 0x4dcbe6: mov word ptr [0xbb310e], cx
  W16((uint32_t)(0xbb310eu),(ecx&0xffffu));
  // 0x4dcbed: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x4dcbf2: mov dword ptr [0xbb3124], eax
  W32((uint32_t)(0xbb3124u),eax);
  // 0x4dcbf7: mov dword ptr [0xbb3128], eax
  W32((uint32_t)(0xbb3128u),eax);
  // 0x4dcbfc: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4dcbfe: mov word ptr [0xbb3110], cx
  W16((uint32_t)(0xbb3110u),(ecx&0xffffu));
  // 0x4dcc05: mov word ptr [0xbb3112], cx
  W16((uint32_t)(0xbb3112u),(ecx&0xffffu));
  // 0x4dcc0c: mov dword ptr [0xbb311c], edx
  W32((uint32_t)(0xbb311cu),edx);
  // 0x4dcc12: mov dword ptr [0xbb3120], edx
  W32((uint32_t)(0xbb3120u),edx);
  // 0x4dcc18: mov byte ptr [0xbb312c], al
  W8((uint32_t)(0xbb312cu),(eax&0xffu));
  // 0x4dcc1d: mov byte ptr [0xbb312d], al
  W8((uint32_t)(0xbb312du),(eax&0xffu));
  // 0x4dcc22: mov byte ptr [0xbb312e], al
  W8((uint32_t)(0xbb312eu),(eax&0xffu));
  // 0x4dcc27: mov byte ptr [0xbb312f], al
  W8((uint32_t)(0xbb312fu),(eax&0xffu));
  // 0x4dcc2c: mov word ptr [0xbb3142], 8
  W16((uint32_t)(0xbb3142u),0x8u);
  // 0x4dcc35: call 0x494530
  esp-=4; W32(esp,0x4dcc3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dcc3a: push 0x6d10b0
  { uint32_t v=0x6d10b0u; esp-=4; W32(esp,v); }
  // 0x4dcc3f: call 0x494900
  esp-=4; W32(esp,0x4dcc44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dcc44: push 0x14c800
  { uint32_t v=0x14c800u; esp-=4; W32(esp,v); }
  // 0x4dcc49: call 0x662f9b
  esp-=4; W32(esp,0x4dcc4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dcc4e: lea ecx, [eax + 0x42800]
  ecx=(uint32_t)((uint32_t)(eax+0x42800u));
  // 0x4dcc54: mov dword ptr [0xbb30ec], ecx
  W32((uint32_t)(0xbb30ecu),ecx);
  // 0x4dcc5a: lea edx, [eax + 0x85000]
  edx=(uint32_t)((uint32_t)(eax+0x85000u));
  // 0x4dcc60: lea ecx, [eax + 0xc7800]
  ecx=(uint32_t)((uint32_t)(eax+0xc7800u));
  // 0x4dcc66: mov dword ptr [0xbb30e8], eax
  W32((uint32_t)(0xbb30e8u),eax);
  // 0x4dcc6b: add eax, 0x10a000
  { uint32_t a=eax, b=0x10a000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dcc70: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcc73: mov dword ptr [0xbb30f0], edx
  W32((uint32_t)(0xbb30f0u),edx);
  // 0x4dcc79: mov dword ptr [0xbb30f4], ecx
  W32((uint32_t)(0xbb30f4u),ecx);
  // 0x4dcc7f: mov dword ptr [0xbb30f8], eax
  W32((uint32_t)(0xbb30f8u),eax);
  // 0x4dcc84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dcc90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dcc90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dcc94: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcc96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dcc97: call 0x4dc560
  esp-=4; W32(esp,0x4dcc9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dcc9c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcc9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dcca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dcca0: mov eax, dword ptr [0xbb30e8]
  eax=(uint32_t)(R32((uint32_t)(0xbb30e8u)));
  // 0x4dcca5: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dcca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dccb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dccb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dccd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dccd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dccd4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dccd6: je 0x4dcce0
  if ((fr==0)) goto L_004dcce0;
  // 0x4dccd8: mov ecx, dword ptr [0xbb3184]
  ecx=(uint32_t)(R32((uint32_t)(0xbb3184u)));
  // 0x4dccde: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004dcce0:;
  // 0x4dcce0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dcce4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcce6: je 0x4dccf0
  if ((fr==0)) goto L_004dccf0;
  // 0x4dcce8: mov edx, dword ptr [0xbb3188]
  edx=(uint32_t)(R32((uint32_t)(0xbb3188u)));
  // 0x4dccee: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_004dccf0:;
  // 0x4dccf0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dcd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dcd90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dcd94: mov dword ptr [0xbb3164], eax
  W32((uint32_t)(0xbb3164u),eax);
  // 0x4dcd99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dcdc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dcdc0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4dcdc4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dcdc8: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dcdcc: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dcdd0: mov dword ptr [0xbb3174], eax
  W32((uint32_t)(0xbb3174u),eax);
  // 0x4dcdd5: mov dword ptr [0xbb3178], ecx
  W32((uint32_t)(0xbb3178u),ecx);
  // 0x4dcddb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dcddd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcde0: jp 0x4dcdee
  if (pf) goto L_004dcdee;
  // 0x4dcde2: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dcde6: mov dword ptr [0xbb317c], edx
  W32((uint32_t)(0xbb317cu),edx);
  // 0x4dcdec: jmp 0x4dcdf7
  goto L_004dcdf7;
L_004dcdee:;
  // 0x4dcdee: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dcdf2: mov dword ptr [0xbb317c], eax
  W32((uint32_t)(0xbb317cu),eax);
L_004dcdf7:;
  // 0x4dcdf7: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4dcdfb: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dcdff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dce01: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dce04: jp 0x4dce11
  if (pf) goto L_004dce11;
  // 0x4dce06: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dce0a: mov dword ptr [0xbb3180], ecx
  W32((uint32_t)(0xbb3180u),ecx);
  // 0x4dce10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dce11:;
  // 0x4dce11: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dce15: mov dword ptr [0xbb3180], edx
  W32((uint32_t)(0xbb3180u),edx);
  // 0x4dce1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dce20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dce20: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dce23: call 0x43ab80
  esp-=4; W32(esp,0x4dce28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dce28: fmul dword ptr [0x694240]
  { double v=(double)rt_f32(R32((uint32_t)(0x694240u))); y1=y1*v; }
  // 0x4dce2e: fadd dword ptr [0xbb3184]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3184u))); y1=y1+v; }
  // 0x4dce34: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4dce38: call 0x43abc0
  esp-=4; W32(esp,0x4dce3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dce3d: fmul dword ptr [0x691fd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd4u))); y1=y1*v; }
  // 0x4dce43: mov eax, dword ptr [0xbb3164]
  eax=(uint32_t)(R32((uint32_t)(0xbb3164u)));
  // 0x4dce48: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dce4c: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4dce51: fadd dword ptr [0xbb3188]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3188u))); y1=y1+v; }
  // 0x4dce57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dce58: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dce5a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4dce5e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dce62: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dce63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dce64: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dce66: call 0x4ddf30
  esp-=4; W32(esp,0x4dce6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ddf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dce6b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dce6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dce70(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dce70: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dce73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4dce74: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4dce78: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dce7a: je 0x4dd0ed
  if ((fr==0)) goto L_004dd0ed;
  // 0x4dce80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dce81: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dce83: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4dce85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dce86: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4dce8a: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4dce8e: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4dce92: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4dce96: call 0x5fea70
  esp-=4; W32(esp,0x4dce9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dce9b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4dcea1: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4dcea3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dcea4: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4dcea8: call 0x5fea70
  esp-=4; W32(esp,0x4dceadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fea70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dcead: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4dceb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dceb6: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4dceb8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4dceba: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4dcebe: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3*v; }
  // 0x4dcec2: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4dcec4: fcomp dword ptr [0x69424c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69424cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4dceca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dcecc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcecf: jne 0x4dcf14
  if ((fr!=0)) goto L_004dcf14;
  // 0x4dced1: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x4dced7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4dcedb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dcedc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dcedd: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4dcee0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dcee1: call 0x60baf0
  esp-=4; W32(esp,0x4dcee6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dcee6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dceea: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4dceee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dceef: call 0x60bb70
  esp-=4; W32(esp,0x4dcef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dcef4: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4dcefa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4dcefb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4dceff: call 0x60bb60
  esp-=4; W32(esp,0x4dcf04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dcf04: fmul dword ptr [0x694248]
  { double v=(double)rt_f32(R32((uint32_t)(0x694248u))); y1=y1*v; }
  // 0x4dcf0a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcf0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4dcf0e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4dcf12: jmp 0x4dcf16
  goto L_004dcf16;
L_004dcf14:;
  // 0x4dcf14: fstp st(0)
  y1=y1; (void)0;
L_004dcf16:;
  // 0x4dcf16: push 0x400000
  { uint32_t v=0x400000u; esp-=4; W32(esp,v); }
  // 0x4dcf1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf1f: call 0x5fe910
  esp-=4; W32(esp,0x4dcf24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dcf24: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcf27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcf29: je 0x4dcf38
  if ((fr==0)) goto L_004dcf38;
  // 0x4dcf2b: mov esi, 0x400000
  esi=(uint32_t)(0x400000u);
  // 0x4dcf30: mov dword ptr [esp + 0x1c], 0xc3070000
  W32((uint32_t)(esp+0x1cu),0xc3070000u);
L_004dcf38:;
  // 0x4dcf38: push 0x200000
  { uint32_t v=0x200000u; esp-=4; W32(esp,v); }
  // 0x4dcf3d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf3f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf41: call 0x5fe910
  esp-=4; W32(esp,0x4dcf46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dcf46: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcf49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcf4b: je 0x4dcf5b
  if ((fr==0)) goto L_004dcf5b;
  // 0x4dcf4d: or esi, 0x200000
  { uint32_t r=esi|0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dcf53: mov dword ptr [esp + 0x1c], 0x43070000
  W32((uint32_t)(esp+0x1cu),0x43070000u);
L_004dcf5b:;
  // 0x4dcf5b: push 0x100000
  { uint32_t v=0x100000u; esp-=4; W32(esp,v); }
  // 0x4dcf60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf62: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf64: call 0x5fe910
  esp-=4; W32(esp,0x4dcf69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dcf69: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcf6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcf6e: je 0x4dcf7e
  if ((fr==0)) goto L_004dcf7e;
  // 0x4dcf70: or esi, 0x100000
  { uint32_t r=esi|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dcf76: mov dword ptr [esp + 8], 0xc3070000
  W32((uint32_t)(esp+0x8u),0xc3070000u);
L_004dcf7e:;
  // 0x4dcf7e: push 0x800000
  { uint32_t v=0x800000u; esp-=4; W32(esp,v); }
  // 0x4dcf83: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dcf87: call 0x5fe910
  esp-=4; W32(esp,0x4dcf8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dcf8c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dcf8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcf91: je 0x4dcfa1
  if ((fr==0)) goto L_004dcfa1;
  // 0x4dcf93: or esi, 0x800000
  { uint32_t r=esi|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dcf99: mov dword ptr [esp + 8], 0x43070000
  W32((uint32_t)(esp+0x8u),0x43070000u);
L_004dcfa1:;
  // 0x4dcfa1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4dcfa3: and ecx, 0x600000
  { uint32_t r=ecx&0x600000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4dcfa9: cmp ecx, 0x600000
  { uint32_t a=ecx, b=0x600000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dcfaf: jne 0x4dcfbf
  if ((fa!=fb)) goto L_004dcfbf;
  // 0x4dcfb1: and esi, 0xff9fffff
  { uint32_t r=esi&0xff9fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dcfb7: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_004dcfbf:;
  // 0x4dcfbf: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4dcfc1: and edx, 0x900000
  { uint32_t r=edx&0x900000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dcfc7: cmp edx, 0x900000
  { uint32_t a=edx, b=0x900000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dcfcd: jne 0x4dcfdd
  if ((fa!=fb)) goto L_004dcfdd;
  // 0x4dcfcf: and esi, 0xff6fffff
  { uint32_t r=esi&0xff6fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4dcfd5: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
L_004dcfdd:;
  // 0x4dcfdd: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4dcfe1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dcfe7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dcfe9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dcfec: jnp 0x4dd032
  if (!pf) goto L_004dd032;
  // 0x4dcfee: test esi, 0x600000
  { uint32_t r=esi&0x600000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dcff4: jne 0x4dd000
  if ((fr!=0)) goto L_004dd000;
  // 0x4dcff6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4dcffa: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4dcffe: jmp 0x4dd032
  goto L_004dd032;
L_004dd000:;
  // 0x4dd000: test esi, 0x400000
  { uint32_t r=esi&0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd006: je 0x4dd055
  if ((fr==0)) goto L_004dd055;
  // 0x4dd008: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4dd00c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd012: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd014: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd017: jne 0x4dd055
  if ((fr!=0)) goto L_004dd055;
  // 0x4dd019: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4dd01d: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4dd021: fcom dword ptr [0x68edb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edb4u))); rt_fcom(c, y1, v);  }
  // 0x4dd027: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dd029: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd02c: je 0x4dd083
  if ((fr==0)) goto L_004dd083;
L_004dd02e:;
  // 0x4dd02e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
L_004dd032:;
  // 0x4dd032: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4dd036: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd03c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd03e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd041: jnp 0x4dd0c1
  if (!pf) goto L_004dd0c1;
  // 0x4dd043: test esi, 0x900000
  { uint32_t r=esi&0x900000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd049: jne 0x4dd08f
  if ((fr!=0)) goto L_004dd08f;
  // 0x4dd04b: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dd04f: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4dd053: jmp 0x4dd0c1
  goto L_004dd0c1;
L_004dd055:;
  // 0x4dd055: test esi, 0x200000
  { uint32_t r=esi&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd05b: je 0x4dd032
  if ((fr==0)) goto L_004dd032;
  // 0x4dd05d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4dd061: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd067: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd069: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd06c: jp 0x4dd032
  if (pf) goto L_004dd032;
  // 0x4dd06e: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4dd072: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4dd076: fcom dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v);  }
  // 0x4dd07c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dd07e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd081: jp 0x4dd02e
  if (pf) goto L_004dd02e;
L_004dd083:;
  // 0x4dd083: fstp st(0)
  y1=y1; (void)0;
  // 0x4dd085: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4dd08d: jmp 0x4dd032
  goto L_004dd032;
L_004dd08f:;
  // 0x4dd08f: test esi, 0x100000
  { uint32_t r=esi&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd095: je 0x4dd0f2
  if ((fr==0)) goto L_004dd0f2;
  // 0x4dd097: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4dd09b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd0a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd0a3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd0a6: jne 0x4dd0f2
  if ((fr!=0)) goto L_004dd0f2;
  // 0x4dd0a8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4dd0ac: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4dd0b0: fcom dword ptr [0x68edb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edb4u))); rt_fcom(c, y1, v);  }
  // 0x4dd0b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dd0b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd0bb: je 0x4dd120
  if ((fr==0)) goto L_004dd120;
L_004dd0bd:;
  // 0x4dd0bd: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
L_004dd0c1:;
  // 0x4dd0c1: call 0x60d8e0
  esp-=4; W32(esp,0x4dd0c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dd0c6: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4dd0ca: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4dd0cc: call 0x60d8e0
  esp-=4; W32(esp,0x4dd0d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dd0d1: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4dd0d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dd0d6: fst dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1));
  // 0x4dd0d9: fld dword ptr [ebx]
  y2=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4dd0db: fmul dword ptr [0x694244]
  { double v=(double)rt_f32(R32((uint32_t)(0x694244u))); y2=y2*v; }
  // 0x4dd0e1: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4dd0e4: fmul dword ptr [0x694244]
  { double v=(double)rt_f32(R32((uint32_t)(0x694244u))); y1=y1*v; }
  // 0x4dd0ea: fstp dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)y1)); (void)0;
L_004dd0ed:;
  // 0x4dd0ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4dd0ee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd0f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dd0f2:;
  // 0x4dd0f2: test esi, 0x800000
  { uint32_t r=esi&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd0f8: je 0x4dd0c1
  if ((fr==0)) goto L_004dd0c1;
  // 0x4dd0fa: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4dd0fe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd104: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd106: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd109: jp 0x4dd0c1
  if (pf) goto L_004dd0c1;
  // 0x4dd10b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4dd10f: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4dd113: fcom dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v);  }
  // 0x4dd119: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4dd11b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd11e: jp 0x4dd0bd
  if (pf) goto L_004dd0bd;
L_004dd120:;
  // 0x4dd120: fstp st(0)
  y1=y1; (void)0;
  // 0x4dd122: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4dd12a: jmp 0x4dd0c1
  goto L_004dd0c1;
}

void F_004dd130(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd130: mov eax, dword ptr [0xbb3160]
  eax=(uint32_t)(R32((uint32_t)(0xbb3160u)));
  // 0x4dd135: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd138: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd13a: je 0x4dd264
  if ((fr==0)) goto L_004dd264;
  // 0x4dd140: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4dd144: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd145: call 0x4dce70
  esp-=4; W32(esp,0x4dd14au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dce70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd14a: fld dword ptr [0xbb316c]
  y1=((double)rt_f32(R32((uint32_t)(0xbb316cu))));
  // 0x4dd150: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4dd154: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd157: fstp dword ptr [0xbb318c]
  W32((uint32_t)(0xbb318cu), rt_u32f((float)y1)); (void)0;
  // 0x4dd15d: fld dword ptr [0xbb3170]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3170u))));
  // 0x4dd163: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4dd167: fstp dword ptr [0xbb3190]
  W32((uint32_t)(0xbb3190u), rt_u32f((float)y1)); (void)0;
  // 0x4dd16d: fld dword ptr [0xbb3184]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3184u))));
  // 0x4dd173: fadd dword ptr [0xbb318c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb318cu))); y1=y1+v; }
  // 0x4dd179: fstp dword ptr [0xbb3184]
  W32((uint32_t)(0xbb3184u), rt_u32f((float)y1)); (void)0;
  // 0x4dd17f: fld dword ptr [0xbb3188]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3188u))));
  // 0x4dd185: fadd dword ptr [0xbb3190]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3190u))); y1=y1+v; }
  // 0x4dd18b: fstp dword ptr [0xbb3188]
  W32((uint32_t)(0xbb3188u), rt_u32f((float)y1)); (void)0;
  // 0x4dd191: call 0x600b50
  esp-=4; W32(esp,0x4dd196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd196: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd198: je 0x4dd1c4
  if ((fr==0)) goto L_004dd1c4;
  // 0x4dd19a: call 0x600b60
  esp-=4; W32(esp,0x4dd19fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd19f: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4dd1a3: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4dd1a7: fstp dword ptr [0xbb3184]
  W32((uint32_t)(0xbb3184u), rt_u32f((float)y1)); (void)0;
  // 0x4dd1ad: call 0x600b70
  esp-=4; W32(esp,0x4dd1b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd1b2: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4dd1b6: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4dd1ba: fstp dword ptr [0xbb3188]
  W32((uint32_t)(0xbb3188u), rt_u32f((float)y1)); (void)0;
  // 0x4dd1c0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd1c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004dd1c4:;
  // 0x4dd1c4: fld dword ptr [0xbb318c]
  y1=((double)rt_f32(R32((uint32_t)(0xbb318cu))));
  // 0x4dd1ca: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd1d0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd1d2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd1d5: jp 0x4dd1ea
  if (pf) goto L_004dd1ea;
  // 0x4dd1d7: fld dword ptr [0xbb3190]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3190u))));
  // 0x4dd1dd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd1e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd1e5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd1e8: jnp 0x4dd264
  if (!pf) goto L_004dd264;
L_004dd1ea:;
  // 0x4dd1ea: fld dword ptr [0xbb3184]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3184u))));
  // 0x4dd1f0: fcomp dword ptr [0xbb3174]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3174u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd1f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd1f8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd1fb: jp 0x4dd209
  if (pf) goto L_004dd209;
  // 0x4dd1fd: mov ecx, dword ptr [0xbb3174]
  ecx=(uint32_t)(R32((uint32_t)(0xbb3174u)));
  // 0x4dd203: mov dword ptr [0xbb3184], ecx
  W32((uint32_t)(0xbb3184u),ecx);
L_004dd209:;
  // 0x4dd209: fld dword ptr [0xbb3184]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3184u))));
  // 0x4dd20f: fcomp dword ptr [0xbb317c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb317cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd215: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd217: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd21a: jne 0x4dd228
  if ((fr!=0)) goto L_004dd228;
  // 0x4dd21c: mov edx, dword ptr [0xbb317c]
  edx=(uint32_t)(R32((uint32_t)(0xbb317cu)));
  // 0x4dd222: mov dword ptr [0xbb3184], edx
  W32((uint32_t)(0xbb3184u),edx);
L_004dd228:;
  // 0x4dd228: fld dword ptr [0xbb3188]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3188u))));
  // 0x4dd22e: fcomp dword ptr [0xbb3178]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3178u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd234: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd236: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd239: jp 0x4dd245
  if (pf) goto L_004dd245;
  // 0x4dd23b: mov eax, dword ptr [0xbb3178]
  eax=(uint32_t)(R32((uint32_t)(0xbb3178u)));
  // 0x4dd240: mov dword ptr [0xbb3188], eax
  W32((uint32_t)(0xbb3188u),eax);
L_004dd245:;
  // 0x4dd245: fld dword ptr [0xbb3188]
  y1=((double)rt_f32(R32((uint32_t)(0xbb3188u))));
  // 0x4dd24b: fcomp dword ptr [0xbb3180]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4dd251: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4dd253: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4dd256: jne 0x4dd264
  if ((fr!=0)) goto L_004dd264;
  // 0x4dd258: mov ecx, dword ptr [0xbb3180]
  ecx=(uint32_t)(R32((uint32_t)(0xbb3180u)));
  // 0x4dd25e: mov dword ptr [0xbb3188], ecx
  W32((uint32_t)(0xbb3188u),ecx);
L_004dd264:;
  // 0x4dd264: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd267: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dd270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd270: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x4dd272: push 0xbb3158
  { uint32_t v=0xbb3158u; esp-=4; W32(esp,v); }
  // 0x4dd277: call 0x60bb20
  esp-=4; W32(esp,0x4dd27cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd27c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd281: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd284: mov dword ptr [0xbb3174], 0
  W32((uint32_t)(0xbb3174u),0x0u);
  // 0x4dd28e: mov dword ptr [0xbb3178], 0x42800000
  W32((uint32_t)(0xbb3178u),0x42800000u);
  // 0x4dd298: mov dword ptr [0xbb317c], 0x44000000
  W32((uint32_t)(0xbb317cu),0x44000000u);
  // 0x4dd2a2: mov dword ptr [0xbb3180], 0x43e00000
  W32((uint32_t)(0xbb3180u),0x43e00000u);
  // 0x4dd2ac: mov dword ptr [0xbb316c], 0x43520000
  W32((uint32_t)(0xbb316cu),0x43520000u);
  // 0x4dd2b6: mov dword ptr [0xbb3170], 0x43520000
  W32((uint32_t)(0xbb3170u),0x43520000u);
  // 0x4dd2c0: mov dword ptr [0xbb3184], 0x43800000
  W32((uint32_t)(0xbb3184u),0x43800000u);
  // 0x4dd2ca: mov dword ptr [0xbb3188], 0x43800000
  W32((uint32_t)(0xbb3188u),0x43800000u);
  // 0x4dd2d4: mov dword ptr [0xbb3158], eax
  W32((uint32_t)(0xbb3158u),eax);
  // 0x4dd2d9: mov dword ptr [0xbb3164], 7
  W32((uint32_t)(0xbb3164u),0x7u);
  // 0x4dd2e3: mov dword ptr [0xbb3160], eax
  W32((uint32_t)(0xbb3160u),eax);
  // 0x4dd2e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dd2f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd2f0: call 0x4dd130
  esp-=4; W32(esp,0x4dd2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd2f5: call 0x4dce20
  esp-=4; W32(esp,0x4dd2fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dce20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd2fa: jmp 0x600b20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00600b20(c); return;
}

void F_004dd300(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd300: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd303: call 0x600b60
  esp-=4; W32(esp,0x4dd308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd308: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4dd30c: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4dd310: fstp dword ptr [0xbb3184]
  W32((uint32_t)(0xbb3184u), rt_u32f((float)y1)); (void)0;
  // 0x4dd316: call 0x600b70
  esp-=4; W32(esp,0x4dd31bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd31b: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4dd31f: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4dd323: fstp dword ptr [0xbb3188]
  W32((uint32_t)(0xbb3188u), rt_u32f((float)y1)); (void)0;
  // 0x4dd329: call 0x43ab80
  esp-=4; W32(esp,0x4dd32eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dd32e: fmul dword ptr [0x694240]
  { double v=(double)rt_f32(R32((uint32_t)(0x694240u))); y1=y1*v; }
  // 0x4dd334: fadd dword ptr [0xbb3184]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3184u))); y1=y1+v; }
  // 0x4dd33a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4dd33e: call 0x43abc0
  esp-=4; W32(esp,0x4dd343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043abc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4dd343: fmul dword ptr [0x691fd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fd4u))); y1=y1*v; }
  // 0x4dd349: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4dd34d: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4dd352: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd354: fadd dword ptr [0xbb3188]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb3188u))); y1=y1+v; }
  // 0x4dd35a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4dd35e: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dd362: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd363: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dd364: call 0x4dd710
  esp-=4; W32(esp,0x4dd369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4dd369: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd36c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004dd390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd390: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4dd391: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4dd393: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd395: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd397: call 0x5fe940
  esp-=4; W32(esp,0x4dd39cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd39c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd39f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd3a1: je 0x4dd3e3
  if ((fr==0)) goto L_004dd3e3;
  // 0x4dd3a3: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4dd3a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd3a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd3aa: call 0x5febb0
  esp-=4; W32(esp,0x4dd3afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd3af: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dd3b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dd3b4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4dd3b6: mov ecx, 0x13
  ecx=(uint32_t)(0x13u);
  // 0x4dd3bb: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x4dd3bbu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x4dd3bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dd3be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd3c0: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4dd3c4: call 0x5feb90
  esp-=4; W32(esp,0x4dd3c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005feb90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd3c9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4dd3cd: mov edx, dword ptr [eax*4 + 0x6d0fb8]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x6d0fb8u)));
  // 0x4dd3d4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dd3d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd3d6: push 0x694300
  { uint32_t v=0x694300u; esp-=4; W32(esp,v); }
  // 0x4dd3db: call 0x41b6a0
  esp-=4; W32(esp,0x4dd3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd3e0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004dd3e3:;
  // 0x4dd3e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4dd3e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dd3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd3f0: mov ecx, 0x6d0dbc
  ecx=(uint32_t)(0x6d0dbcu);
  // 0x4dd3f5: mov eax, 0x6d1000
  eax=(uint32_t)(0x6d1000u);
  // 0x4dd3fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004dd400:;
  // 0x4dd400: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4dd402: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4dd404: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4dd407: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4dd40a: cmp eax, 0x6d104c
  { uint32_t a=eax, b=0x6d104cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dd40f: jl 0x4dd400
  if (((int32_t)fa<(int32_t)fb)) goto L_004dd400;
  // 0x4dd411: mov eax, dword ptr [0x6d0dcc]
  eax=(uint32_t)(R32((uint32_t)(0x6d0dccu)));
  // 0x4dd416: mov edx, dword ptr [0x6d0dbc]
  edx=(uint32_t)(R32((uint32_t)(0x6d0dbcu)));
  // 0x4dd41c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4dd41e: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dd420: push 0x6d0db8
  { uint32_t v=0x6d0db8u; esp-=4; W32(esp,v); }
  // 0x4dd425: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd427: mov dword ptr [0x6d0eec], eax
  W32((uint32_t)(0x6d0eecu),eax);
  // 0x4dd42c: call 0x5fe7f0
  esp-=4; W32(esp,0x4dd431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd431: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4dd433: push 0x6d0db8
  { uint32_t v=0x6d0db8u; esp-=4; W32(esp,v); }
  // 0x4dd438: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd43a: call 0x5fe7f0
  esp-=4; W32(esp,0x4dd43fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd43f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd442: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dd4a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dd4a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dd4a5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4dd4a7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd4ac: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dd4ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd4af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd4b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd4b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd4b5: call 0x5fe970
  esp-=4; W32(esp,0x4dd4bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd4ba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd4bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd4bf: jne 0x4dd51f
  if ((fr!=0)) goto L_004dd51f;
  // 0x4dd4c1: lea eax, [esi - 0x14]
  eax=(uint32_t)((uint32_t)(esi+0xffffffecu));
  // 0x4dd4c4: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dd4c7: ja 0x4dd526
  if ((fa>fb)) goto L_004dd526;
  // 0x4dd4c9: jmp dword ptr [eax*4 + 0x4dd52c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dd52cu)); switch (t) { case 0x4dd4d0u: goto L_004dd4d0; case 0x4dd4d7u: goto L_004dd4d7; case 0x4dd4deu: goto L_004dd4de; case 0x4dd4e5u: goto L_004dd4e5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dd4d0:;
  // 0x4dd4d0: mov esi, 0x6d104c
  esi=(uint32_t)(0x6d104cu);
  // 0x4dd4d5: jmp 0x4dd4ea
  goto L_004dd4ea;
L_004dd4d7:;
  // 0x4dd4d7: mov esi, 0x6d1054
  esi=(uint32_t)(0x6d1054u);
  // 0x4dd4dc: jmp 0x4dd4ea
  goto L_004dd4ea;
L_004dd4de:;
  // 0x4dd4de: mov esi, 0x6d105c
  esi=(uint32_t)(0x6d105cu);
  // 0x4dd4e3: jmp 0x4dd4ea
  goto L_004dd4ea;
L_004dd4e5:;
  // 0x4dd4e5: mov esi, 0x6d1064
  esi=(uint32_t)(0x6d1064u);
L_004dd4ea:;
  // 0x4dd4ea: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dd4ec: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4dd4f1: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dd4f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dd4f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd4f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd4f8: call 0x5fe940
  esp-=4; W32(esp,0x4dd4fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd4fd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd500: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd502: jne 0x4dd51f
  if ((fr!=0)) goto L_004dd51f;
  // 0x4dd504: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4dd507: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd50c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dd50e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd50f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4dd511: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd513: call 0x5fe940
  esp-=4; W32(esp,0x4dd518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd518: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd51b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd51d: je 0x4dd526
  if ((fr==0)) goto L_004dd526;
L_004dd51f:;
  // 0x4dd51f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd524: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dd525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dd526:;
  // 0x4dd526: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dd528: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dd529: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004dd540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4dd540: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4dd541: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4dd545: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4dd547: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd54c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dd54e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd54f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd551: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd553: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd555: call 0x5fe970
  esp-=4; W32(esp,0x4dd55au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd55a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd55d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd55f: jne 0x4dd5bf
  if ((fr!=0)) goto L_004dd5bf;
  // 0x4dd561: lea eax, [esi - 0x14]
  eax=(uint32_t)((uint32_t)(esi+0xffffffecu));
  // 0x4dd564: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4dd567: ja 0x4dd5c6
  if ((fa>fb)) goto L_004dd5c6;
  // 0x4dd569: jmp dword ptr [eax*4 + 0x4dd5cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4dd5ccu)); switch (t) { case 0x4dd570u: goto L_004dd570; case 0x4dd577u: goto L_004dd577; case 0x4dd57eu: goto L_004dd57e; case 0x4dd585u: goto L_004dd585; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004dd570:;
  // 0x4dd570: mov esi, 0x6d104c
  esi=(uint32_t)(0x6d104cu);
  // 0x4dd575: jmp 0x4dd58a
  goto L_004dd58a;
L_004dd577:;
  // 0x4dd577: mov esi, 0x6d1054
  esi=(uint32_t)(0x6d1054u);
  // 0x4dd57c: jmp 0x4dd58a
  goto L_004dd58a;
L_004dd57e:;
  // 0x4dd57e: mov esi, 0x6d105c
  esi=(uint32_t)(0x6d105cu);
  // 0x4dd583: jmp 0x4dd58a
  goto L_004dd58a;
L_004dd585:;
  // 0x4dd585: mov esi, 0x6d1064
  esi=(uint32_t)(0x6d1064u);
L_004dd58a:;
  // 0x4dd58a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4dd58c: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4dd591: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4dd593: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4dd594: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd596: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd598: call 0x5fe940
  esp-=4; W32(esp,0x4dd59du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd59d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd5a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd5a2: jne 0x4dd5bf
  if ((fr!=0)) goto L_004dd5bf;
  // 0x4dd5a4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4dd5a7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd5ac: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4dd5ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4dd5af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd5b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4dd5b3: call 0x5fe940
  esp-=4; W32(esp,0x4dd5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4dd5b8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4dd5bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4dd5bd: je 0x4dd5c6
  if ((fr==0)) goto L_004dd5c6;
L_004dd5bf:;
  // 0x4dd5bf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4dd5c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dd5c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004dd5c6:;
  // 0x4dd5c6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4dd5c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4dd5c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
