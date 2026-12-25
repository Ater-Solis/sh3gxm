#include "x86rt.h"
#include "x86_funcs.h"

void F_004a0ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0ec0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a0ec1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a0ec3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a0ec6: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a0ec9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a0ecc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a0ecd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a0ece: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a0ed1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a0ed2: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4a0ed5: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a0ed7: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a0eda: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a0edd: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a0ee0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a0ee1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a0ee2: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a0ee6: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4a0eea: call 0x62b1e5
  esp-=4; W32(esp,0x4a0eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a0eef: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a0ef3: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a0ef7: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4a0efa: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4a0efc: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4a0eff: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4a0f02: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a0f04: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a0f05: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4a0f08: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4a0f0b: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x4a0f0e: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x4a0f11: mov dword ptr [esi + 0x3c], 0x3f800000
  W32((uint32_t)(esi+0x3cu),0x3f800000u);
  // 0x4a0f18: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a0f19: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a0f1a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a0f1c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a0f1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a0f20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0f20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a0f24: mov dword ptr [0x712c720], eax
  W32((uint32_t)(0x712c720u),eax);
  // 0x4a0f29: jmp 0x4a0ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); return;
}

void F_004a0f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0f30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a0f34: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a0f38: mov dword ptr [0x712c724], eax
  W32((uint32_t)(0x712c724u),eax);
  // 0x4a0f3d: mov dword ptr [0x712c728], ecx
  W32((uint32_t)(0x712c728u),ecx);
  // 0x4a0f43: jmp 0x4a0ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); return;
}

void F_004a0f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0f50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a0f54: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a0f58: mov dword ptr [0x712c72c], eax
  W32((uint32_t)(0x712c72cu),eax);
  // 0x4a0f5d: mov dword ptr [0x712c730], ecx
  W32((uint32_t)(0x712c730u),ecx);
  // 0x4a0f63: jmp 0x4a0ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); return;
}

void F_004a0f70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0f70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a0f74: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a0f78: mov dword ptr [0x712c734], eax
  W32((uint32_t)(0x712c734u),eax);
  // 0x4a0f7d: mov dword ptr [0x712c738], ecx
  W32((uint32_t)(0x712c738u),ecx);
  // 0x4a0f83: jmp 0x4a0ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0ac0(c); return;
}

void F_004a0f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0f90: movzx eax, byte ptr [0xb7f670]
  eax=(uint32_t)(R8((uint32_t)(0xb7f670u)));
  // 0x4a0f97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a0fe0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a0fe0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a0fe3: call 0x420b90
  esp-=4; W32(esp,0x4a0fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a0fe8: fcom dword ptr [0x69078c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69078cu))); rt_fcom(c, y1, v);  }
  // 0x4a0fee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a0ff0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a0ff3: jne 0x4a10a1
  if ((fr!=0)) goto L_004a10a1;
  // 0x4a0ff9: fcomp dword ptr [0x68ed8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a0fff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a1001: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a1004: jp 0x4a10a3
  if (pf) goto L_004a10a3;
  // 0x4a100a: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4a100e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a100f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a1013: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1014: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4a101c: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4a1024: mov dword ptr [esp + 0x14], 0xbf800000
  W32((uint32_t)(esp+0x14u),0xbf800000u);
  // 0x4a102c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4a1034: call 0x4422b0
  esp-=4; W32(esp,0x4a1039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004422b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1039: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4a103d: fsub dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1-v; }
  // 0x4a1043: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4a1047: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1048: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4a104b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a104c: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4a1050: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x4a1058: call 0x678050
  esp-=4; W32(esp,0x4a105du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a105d: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a1061: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1062: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4a1065: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1066: call 0x678050
  esp-=4; W32(esp,0x4a106bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a106b: mov dword ptr [esi], 0x3f19999a
  W32((uint32_t)(esi),0x3f19999au);
  // 0x4a1071: fld dword ptr [0x6c15e4]
  y1=((double)rt_f32(R32((uint32_t)(0x6c15e4u))));
  // 0x4a1077: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x4a107b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a107e: fld dword ptr [0x6c15e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6c15e8u))));
  // 0x4a1084: mov byte ptr [0xb7f670], 1
  W8((uint32_t)(0xb7f670u),0x1u);
  // 0x4a108b: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x4a108f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a1091: fld dword ptr [0x6c15ec]
  y2=((double)rt_f32(R32((uint32_t)(0x6c15ecu))));
  // 0x4a1097: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x4a109b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a109d: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a10a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004a10a1:;
  // 0x4a10a1: fstp st(0)
  y1=y1; (void)0;
L_004a10a3:;
  // 0x4a10a3: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4a10a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a10a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a10a9: call 0x468500
  esp-=4; W32(esp,0x4a10aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a10ae: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a10b1: jmp 0x457dc0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); return;
}

void F_004a10c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a10c0: mov byte ptr [0xb7f670], 0
  W8((uint32_t)(0xb7f670u),0x0u);
  // 0x4a10c7: call 0x420b80
  esp-=4; W32(esp,0x4a10ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a10cc: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a10cf: je 0x4a10ed
  if ((fa==fb)) goto L_004a10ed;
  // 0x4a10d1: sub eax, 0x31
  { uint32_t a=eax, b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a10d4: je 0x4a10ed
  if ((fa==fb)) goto L_004a10ed;
  // 0x4a10d6: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a10da: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a10de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a10df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a10e0: call 0x468500
  esp-=4; W32(esp,0x4a10e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00468500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a10e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a10e8: jmp 0x457dc0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457dc0(c); return;
L_004a10ed:;
  // 0x4a10ed: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a10f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a10f2: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a10f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a10f7: call 0x4a0fe0
  esp-=4; W32(esp,0x4a10fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a10fc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a10ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1100: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1150(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1150: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1155: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a1158: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a115a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a115b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a115c: push 0x712c264
  { uint32_t v=0x712c264u; esp-=4; W32(esp,v); }
  // 0x4a1161: call 0x4e9bd0
  esp-=4; W32(esp,0x4a1166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a1166: fstp dword ptr [0x712c260]
  W32((uint32_t)(0x712c260u), rt_u32f((float)y1)); (void)0;
  // 0x4a116c: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4a116e: call 0x4e9aa0
  esp-=4; W32(esp,0x4a1173u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1173: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1176: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1178: je 0x4a117f
  if ((fr==0)) goto L_004a117f;
  // 0x4a117a: call 0x4e8ee0
  esp-=4; W32(esp,0x4a117fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e8ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004a117f:;
  // 0x4a117f: call 0x4e09e0
  esp-=4; W32(esp,0x4a1184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e09e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1184: call 0x4e0050
  esp-=4; W32(esp,0x4a1189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1189: jmp 0x4e0470
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e0470(c); return;
}

void F_004a1320(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1320: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1323: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1324: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4a1328: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a132a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a132c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a132f: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a1333: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a1336: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4a133a: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4a133e: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a1341: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
  // 0x4a1347: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a134b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4a134d: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a1351: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a1355: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a1358: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4a135c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a135f: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4a1363: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a1367: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4a136a: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x4a1370: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4a1374: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1375: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4a1379: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a137d: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a1381: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1382: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4a1386: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a138a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a138b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a138c: call 0x4b1e60
  esp-=4; W32(esp,0x4a1391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1391: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4a1395: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1398: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a139b: jne 0x4a13cd
  if ((fa!=fb)) goto L_004a13cd;
  // 0x4a139d: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4a13a1: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4a13a5: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a13a9: mov dword ptr [esi + 0x110], eax
  W32((uint32_t)(esi+0x110u),eax);
  // 0x4a13af: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4a13b3: add esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a13b9: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4a13bb: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4a13bf: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4a13c2: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x4a13c5: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4a13c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a13c9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a13cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a13cd:;
  // 0x4a13cd: mov dword ptr [esi + 0x110], 0
  W32((uint32_t)(esi+0x110u),0x0u);
  // 0x4a13d7: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4a13d9: add esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a13df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a13e0: call 0x60bb20
  esp-=4; W32(esp,0x4a13e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a13e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a13e8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a13e9: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a13ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a13f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a13f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a13f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a13f5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a13f8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a13fb: je 0x4a1425
  if ((fa==fb)) goto L_004a1425;
  // 0x4a13fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a13fe: jne 0x4a1437
  if (!zf) goto L_004a1437;
  // 0x4a1400: movzx eax, byte ptr [0x712ca84]
  eax=(uint32_t)(R8((uint32_t)(0x712ca84u)));
  // 0x4a1407: and eax, 4
  { uint32_t r=eax&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a140a: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a140d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a140e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a1410: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4a1412: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a1414: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1415: call 0x454540
  esp-=4; W32(esp,0x4a141au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a141a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a141b: call 0x4a1320
  esp-=4; W32(esp,0x4a1420u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1420: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1423: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1424: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a1425:;
  // 0x4a1425: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a1427: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1428: call 0x473990
  esp-=4; W32(esp,0x4a142du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a142d: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a1430: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1433: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1434: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a1437:;
  // 0x4a1437: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1438: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1440: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1441: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a1445: push 0x4a13f0
  { uint32_t v=0x4a13f0u; esp-=4; W32(esp,v); }
  // 0x4a144a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a144b: call 0x474190
  esp-=4; W32(esp,0x4a1450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1450: push 0x4a1150
  { uint32_t v=0x4a1150u; esp-=4; W32(esp,v); }
  // 0x4a1455: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1456: call 0x4741d0
  esp-=4; W32(esp,0x4a145bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004741d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a145b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a145e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a145f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1480: push 0x570
  { uint32_t v=0x570u; esp-=4; W32(esp,v); }
  // 0x4a1485: push 0x712c100
  { uint32_t v=0x712c100u; esp-=4; W32(esp,v); }
  // 0x4a148a: call 0x60bb20
  esp-=4; W32(esp,0x4a148fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a148f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1492: mov dword ptr [0x712c184], 0x3f800000
  W32((uint32_t)(0x712c184u),0x3f800000u);
  // 0x4a149c: mov dword ptr [0x712c180], 0x3f800000
  W32((uint32_t)(0x712c180u),0x3f800000u);
  // 0x4a14a6: mov dword ptr [0x712c17c], 0x3f800000
  W32((uint32_t)(0x712c17cu),0x3f800000u);
  // 0x4a14b0: mov dword ptr [0x712c178], 0x3f800000
  W32((uint32_t)(0x712c178u),0x3f800000u);
  // 0x4a14ba: mov dword ptr [0x712c174], 0x3f800000
  W32((uint32_t)(0x712c174u),0x3f800000u);
  // 0x4a14c4: mov dword ptr [0x712c170], 0x3f800000
  W32((uint32_t)(0x712c170u),0x3f800000u);
  // 0x4a14ce: mov dword ptr [0x712c16c], 0x3f800000
  W32((uint32_t)(0x712c16cu),0x3f800000u);
  // 0x4a14d8: mov dword ptr [0x712c164], 0x3f800000
  W32((uint32_t)(0x712c164u),0x3f800000u);
  // 0x4a14e2: mov dword ptr [0x712c160], 0x3f800000
  W32((uint32_t)(0x712c160u),0x3f800000u);
  // 0x4a14ec: mov dword ptr [0x712c15c], 0x3f800000
  W32((uint32_t)(0x712c15cu),0x3f800000u);
  // 0x4a14f6: mov dword ptr [0x712c158], 0x3f800000
  W32((uint32_t)(0x712c158u),0x3f800000u);
  // 0x4a1500: mov dword ptr [0x712c154], 0x3f800000
  W32((uint32_t)(0x712c154u),0x3f800000u);
  // 0x4a150a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1510: call 0x471f60
  esp-=4; W32(esp,0x4a1515u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1515: mov dword ptr [0x712c10c], eax
  W32((uint32_t)(0x712c10cu),eax);
  // 0x4a151a: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4a151c: mov byte ptr [0x712c3b8], al
  W8((uint32_t)(0x712c3b8u),(eax&0xffu));
  // 0x4a1521: mov byte ptr [0x712c388], al
  W8((uint32_t)(0x712c388u),(eax&0xffu));
  // 0x4a1526: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4a152b: mov dword ptr [0x712c3bc], eax
  W32((uint32_t)(0x712c3bcu),eax);
  // 0x4a1530: mov dword ptr [0x712c38c], eax
  W32((uint32_t)(0x712c38cu),eax);
  // 0x4a1535: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1537: mov dword ptr [0x712c3c0], eax
  W32((uint32_t)(0x712c3c0u),eax);
  // 0x4a153c: mov dword ptr [0x712c390], eax
  W32((uint32_t)(0x712c390u),eax);
  // 0x4a1541: mov al, 3
  eax=(eax&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x4a1543: mov dword ptr [0x712c1c8], 0x3f000000
  W32((uint32_t)(0x712c1c8u),0x3f000000u);
  // 0x4a154d: mov dword ptr [0x712c1cc], 0x3f000000
  W32((uint32_t)(0x712c1ccu),0x3f000000u);
  // 0x4a1557: mov dword ptr [0x712c62c], 0x3f800000
  W32((uint32_t)(0x712c62cu),0x3f800000u);
  // 0x4a1561: mov byte ptr [0x712c3b9], al
  W8((uint32_t)(0x712c3b9u),(eax&0xffu));
  // 0x4a1566: mov byte ptr [0x712c389], al
  W8((uint32_t)(0x712c389u),(eax&0xffu));
  // 0x4a156b: mov dword ptr [0x712c3b4], 0x432f0000
  W32((uint32_t)(0x712c3b4u),0x432f0000u);
  // 0x4a1575: jmp 0x4c6f80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6f80(c); return;
}

void F_004a1580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1580: mov al, byte ptr [0x712c662]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c662u)))&0xffu);
  // 0x4a1585: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a1587: mov byte ptr [0x712c666], 1
  W8((uint32_t)(0x712c666u),0x1u);
  // 0x4a158e: mov dword ptr [0x712c63c], 0x40000000
  W32((uint32_t)(0x712c63cu),0x40000000u);
  // 0x4a1598: jne 0x4a15a4
  if ((fr!=0)) goto L_004a15a4;
  // 0x4a159a: mov dword ptr [0x712c620], 0
  W32((uint32_t)(0x712c620u),0x0u);
L_004a15a4:;
  // 0x4a15a4: mov dword ptr [0x712c590], 0
  W32((uint32_t)(0x712c590u),0x0u);
  // 0x4a15ae: mov word ptr [0x712c408], 0
  W16((uint32_t)(0x712c408u),0x0u);
  // 0x4a15b7: mov dword ptr [0x712c128], 0
  W32((uint32_t)(0x712c128u),0x0u);
  // 0x4a15c1: call 0x4c6f90
  esp-=4; W32(esp,0x4a15c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a15c6: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a15cb: mov dword ptr [eax + 0x1a4], 0x2000
  W32((uint32_t)(eax+0x1a4u),0x2000u);
  // 0x4a15d5: mov word ptr [0x712c64a], 0
  W16((uint32_t)(0x712c64au),0x0u);
  // 0x4a15de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a15e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a15e0: mov al, 0xff
  eax=(eax&0xffffff00u)|((uint32_t)(0xffu)&0xffu);
  // 0x4a15e2: mov byte ptr [0x712c19c], al
  W8((uint32_t)(0x712c19cu),(eax&0xffu));
  // 0x4a15e7: mov byte ptr [0x712c19d], al
  W8((uint32_t)(0x712c19du),(eax&0xffu));
  // 0x4a15ec: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a15ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a15f0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a15f2: mov dword ptr [0x712c194], eax
  W32((uint32_t)(0x712c194u),eax);
  // 0x4a15f7: mov dword ptr [0x712c198], eax
  W32((uint32_t)(0x712c198u),eax);
  // 0x4a15fc: cmp byte ptr [0x712c662], bl
  { uint32_t a=R8((uint32_t)(0x712c662u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a1602: mov dword ptr [0x712c1c0], ebx
  W32((uint32_t)(0x712c1c0u),ebx);
  // 0x4a1608: mov dword ptr [0x712c1c4], ebx
  W32((uint32_t)(0x712c1c4u),ebx);
  // 0x4a160e: mov byte ptr [0x712c653], bl
  W8((uint32_t)(0x712c653u),(ebx&0xffu));
  // 0x4a1614: mov byte ptr [0x712c66d], bl
  W8((uint32_t)(0x712c66du),(ebx&0xffu));
  // 0x4a161a: mov byte ptr [0x712c663], bl
  W8((uint32_t)(0x712c663u),(ebx&0xffu));
  // 0x4a1620: mov dword ptr [0x712c608], ebx
  W32((uint32_t)(0x712c608u),ebx);
  // 0x4a1626: mov byte ptr [0x712c665], bl
  W8((uint32_t)(0x712c665u),(ebx&0xffu));
  // 0x4a162c: mov dword ptr [0x712c604], ebx
  W32((uint32_t)(0x712c604u),ebx);
  // 0x4a1632: mov dword ptr [0x712c628], ebx
  W32((uint32_t)(0x712c628u),ebx);
  // 0x4a1638: mov dword ptr [0x712c144], 0x40490fdb
  W32((uint32_t)(0x712c144u),0x40490fdbu);
  // 0x4a1642: mov dword ptr [0x712c140], ebx
  W32((uint32_t)(0x712c140u),ebx);
  // 0x4a1648: mov dword ptr [0x712c60c], ebx
  W32((uint32_t)(0x712c60cu),ebx);
  // 0x4a164e: mov dword ptr [0x712c1a8], ebx
  W32((uint32_t)(0x712c1a8u),ebx);
  // 0x4a1654: mov dword ptr [0x712c1ac], ebx
  W32((uint32_t)(0x712c1acu),ebx);
  // 0x4a165a: mov dword ptr [0x712c1a0], ebx
  W32((uint32_t)(0x712c1a0u),ebx);
  // 0x4a1660: mov dword ptr [0x712c1a4], ebx
  W32((uint32_t)(0x712c1a4u),ebx);
  // 0x4a1666: mov dword ptr [0x712c1b8], ebx
  W32((uint32_t)(0x712c1b8u),ebx);
  // 0x4a166c: mov dword ptr [0x712c1bc], ebx
  W32((uint32_t)(0x712c1bcu),ebx);
  // 0x4a1672: mov dword ptr [0x712c1b0], ebx
  W32((uint32_t)(0x712c1b0u),ebx);
  // 0x4a1678: mov dword ptr [0x712c1b4], ebx
  W32((uint32_t)(0x712c1b4u),ebx);
  // 0x4a167e: jne 0x4a169b
  if ((fa!=fb)) goto L_004a169b;
  // 0x4a1680: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a1681: call 0x4c8f30
  esp-=4; W32(esp,0x4a1686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1686: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a1687: call 0x4c8f70
  esp-=4; W32(esp,0x4a168cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a168c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a168d: call 0x4c8f50
  esp-=4; W32(esp,0x4a1692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1692: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a1693: call 0x4c8fc0
  esp-=4; W32(esp,0x4a1698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1698: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a169b:;
  // 0x4a169b: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a16a0: mov byte ptr [eax + 0x268], bl
  W8((uint32_t)(eax+0x268u),(ebx&0xffu));
  // 0x4a16a6: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a16ac: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16ae: push 0x712c310
  { uint32_t v=0x712c310u; esp-=4; W32(esp,v); }
  // 0x4a16b3: mov byte ptr [ecx + 0x1e0], bl
  W8((uint32_t)(ecx+0x1e0u),(ebx&0xffu));
  // 0x4a16b9: call 0x60bb20
  esp-=4; W32(esp,0x4a16beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16be: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16c0: push 0x712c338
  { uint32_t v=0x712c338u; esp-=4; W32(esp,v); }
  // 0x4a16c5: call 0x60bb20
  esp-=4; W32(esp,0x4a16cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16ca: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16cc: push 0x712c298
  { uint32_t v=0x712c298u; esp-=4; W32(esp,v); }
  // 0x4a16d1: call 0x60bb20
  esp-=4; W32(esp,0x4a16d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16d6: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16d8: push 0x712c2c0
  { uint32_t v=0x712c2c0u; esp-=4; W32(esp,v); }
  // 0x4a16dd: call 0x60bb20
  esp-=4; W32(esp,0x4a16e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16e2: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16e4: push 0x712c270
  { uint32_t v=0x712c270u; esp-=4; W32(esp,v); }
  // 0x4a16e9: call 0x60bb20
  esp-=4; W32(esp,0x4a16eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16ee: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a16f0: push 0x712c2e8
  { uint32_t v=0x712c2e8u; esp-=4; W32(esp,v); }
  // 0x4a16f5: call 0x60bb20
  esp-=4; W32(esp,0x4a16fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a16fa: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4a16fc: push 0x712c50c
  { uint32_t v=0x712c50cu; esp-=4; W32(esp,v); }
  // 0x4a1701: call 0x60bb20
  esp-=4; W32(esp,0x4a1706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1706: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4a1708: push 0x712c51c
  { uint32_t v=0x712c51cu; esp-=4; W32(esp,v); }
  // 0x4a170d: call 0x60bb20
  esp-=4; W32(esp,0x4a1712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1712: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1715: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a1716: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1720: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1722: mov dword ptr [0x712c5a8], eax
  W32((uint32_t)(0x712c5a8u),eax);
  // 0x4a1727: mov byte ptr [0x712c650], al
  W8((uint32_t)(0x712c650u),(eax&0xffu));
  // 0x4a172c: mov byte ptr [0x712c663], al
  W8((uint32_t)(0x712c663u),(eax&0xffu));
  // 0x4a1731: mov byte ptr [0x712c66b], al
  W8((uint32_t)(0x712c66bu),(eax&0xffu));
  // 0x4a1736: mov byte ptr [0x712c65f], 0xff
  W8((uint32_t)(0x712c65fu),0xffu);
  // 0x4a173d: mov byte ptr [0x712c65b], al
  W8((uint32_t)(0x712c65bu),(eax&0xffu));
  // 0x4a1742: mov byte ptr [0x712c65a], al
  W8((uint32_t)(0x712c65au),(eax&0xffu));
  // 0x4a1747: mov byte ptr [0x712c668], al
  W8((uint32_t)(0x712c668u),(eax&0xffu));
  // 0x4a174c: mov dword ptr [0x712c144], 0x40490fdb
  W32((uint32_t)(0x712c144u),0x40490fdbu);
  // 0x4a1756: mov dword ptr [0x712c140], eax
  W32((uint32_t)(0x712c140u),eax);
  // 0x4a175b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1760(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1761: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a1765: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a1767: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1768: call 0x473990
  esp-=4; W32(esp,0x4a176du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a176d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1770: call 0x4a15e0
  esp-=4; W32(esp,0x4a1775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a15e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1775: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1777: mov byte ptr [0x712c65f], 0xff
  W8((uint32_t)(0x712c65fu),0xffu);
  // 0x4a177e: mov byte ptr [0x712c650], al
  W8((uint32_t)(0x712c650u),(eax&0xffu));
  // 0x4a1783: mov byte ptr [0x712c452], al
  W8((uint32_t)(0x712c452u),(eax&0xffu));
  // 0x4a1788: mov dword ptr [0x712c5a8], eax
  W32((uint32_t)(0x712c5a8u),eax);
  // 0x4a178d: mov byte ptr [0x712c134], al
  W8((uint32_t)(0x712c134u),(eax&0xffu));
  // 0x4a1792: mov byte ptr [0x712c135], al
  W8((uint32_t)(0x712c135u),(eax&0xffu));
  // 0x4a1797: test byte ptr [esi + 0x78], 2
  { uint32_t r=R8((uint32_t)(esi+0x78u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a179b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a179c: mov ecx, 0x6cfe8c
  ecx=(uint32_t)(0x6cfe8cu);
  // 0x4a17a1: jne 0x4a17a7
  if ((fr!=0)) goto L_004a17a7;
  // 0x4a17a3: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_004a17a7:;
  // 0x4a17a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a17a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a17a9: call 0x4c5fe0
  esp-=4; W32(esp,0x4a17aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c5fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17ae: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a17b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a17c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a17c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a17c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a17c5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a17c8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a17cb: je 0x4a183c
  if ((fa==fb)) goto L_004a183c;
  // 0x4a17cd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a17ce: jne 0x4a184d
  if (!zf) goto L_004a184d;
  // 0x4a17d0: call 0x472d70
  esp-=4; W32(esp,0x4a17d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17d5: call 0x496340
  esp-=4; W32(esp,0x4a17dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a17db: call 0x4ec520
  esp-=4; W32(esp,0x4a17e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ec520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a17e1: call 0x4ec800
  esp-=4; W32(esp,0x4a17e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ec800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17e6: call 0x60cc90
  esp-=4; W32(esp,0x4a17ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a17eb: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a17ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a17ef: call dword ptr [eax*4 + 0x6c96a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6c96a8u)); esp-=4; W32(esp,0x4a17f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4a17f6: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4a17fb: mov ecx, dword ptr [0x712c114]
  ecx=(uint32_t)(R32((uint32_t)(0x712c114u)));
  // 0x4a1801: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1804: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a1806: je 0x4a1813
  if ((fa==fb)) goto L_004a1813;
  // 0x4a1808: mov dword ptr [0x712c198], ecx
  W32((uint32_t)(0x712c198u),ecx);
  // 0x4a180e: mov dword ptr [0x712c114], eax
  W32((uint32_t)(0x712c114u),eax);
L_004a1813:;
  // 0x4a1813: call 0x4b5030
  esp-=4; W32(esp,0x4a1818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1818: call 0x60cc90
  esp-=4; W32(esp,0x4a181du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a181d: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4a1820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1821: call dword ptr [ecx*4 + 0x6c96b0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6c96b0u)); esp-=4; W32(esp,0x4a1828u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4a1828: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1829: call 0x4ec250
  esp-=4; W32(esp,0x4a182eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ec250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a182e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1831: call 0x4c7da0
  esp-=4; W32(esp,0x4a1836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c7da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1836: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1837: jmp 0x4c6900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6900(c); return;
L_004a183c:;
  // 0x4a183c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a183d: call 0x4a1760
  esp-=4; W32(esp,0x4a1842u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1842: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1845: call 0x4c6900
  esp-=4; W32(esp,0x4a184au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a184a: inc dword ptr [esi + 0x7c]
  { uint32_t r=(R32((uint32_t)(esi+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x7cu),r); }
L_004a184d:;
  // 0x4a184d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a184e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1850: call 0x4dad20
  esp-=4; W32(esp,0x4a1855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dad20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1855: call 0x4b4b50
  esp-=4; W32(esp,0x4a185au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b4b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a185a: call 0x4db330
  esp-=4; W32(esp,0x4a185fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a185f: mov dword ptr [0x712c59c], 0x41200000
  W32((uint32_t)(0x712c59cu),0x41200000u);
  // 0x4a1869: call 0x60c370
  esp-=4; W32(esp,0x4a186eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a186e: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a1870: jae 0x4a18ea
  if ((fa>=fb)) goto L_004a18ea;
  // 0x4a1872: mov dword ptr [0x712c184], 0x3f800000
  W32((uint32_t)(0x712c184u),0x3f800000u);
  // 0x4a187c: mov dword ptr [0x712c180], 0x3f800000
  W32((uint32_t)(0x712c180u),0x3f800000u);
  // 0x4a1886: mov dword ptr [0x712c17c], 0x3f800000
  W32((uint32_t)(0x712c17cu),0x3f800000u);
  // 0x4a1890: mov dword ptr [0x712c178], 0x3f800000
  W32((uint32_t)(0x712c178u),0x3f800000u);
  // 0x4a189a: mov dword ptr [0x712c174], 0x3f800000
  W32((uint32_t)(0x712c174u),0x3f800000u);
  // 0x4a18a4: mov dword ptr [0x712c170], 0x3f800000
  W32((uint32_t)(0x712c170u),0x3f800000u);
  // 0x4a18ae: mov dword ptr [0x712c16c], 0x3f800000
  W32((uint32_t)(0x712c16cu),0x3f800000u);
  // 0x4a18b8: mov dword ptr [0x712c164], 0x3f800000
  W32((uint32_t)(0x712c164u),0x3f800000u);
  // 0x4a18c2: mov dword ptr [0x712c160], 0x3f800000
  W32((uint32_t)(0x712c160u),0x3f800000u);
  // 0x4a18cc: mov dword ptr [0x712c15c], 0x3f800000
  W32((uint32_t)(0x712c15cu),0x3f800000u);
  // 0x4a18d6: mov dword ptr [0x712c158], 0x3f800000
  W32((uint32_t)(0x712c158u),0x3f800000u);
  // 0x4a18e0: mov dword ptr [0x712c154], 0x3f800000
  W32((uint32_t)(0x712c154u),0x3f800000u);
L_004a18ea:;
  // 0x4a18ea: jmp 0x4a1510
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1510(c); return;
}

void F_004a18f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a18f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a18f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a18f5: push 0x4a17c0
  { uint32_t v=0x4a17c0u; esp-=4; W32(esp,v); }
  // 0x4a18fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a18fb: call 0x474180
  esp-=4; W32(esp,0x4a1900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1900: push 0x4e9400
  { uint32_t v=0x4e9400u; esp-=4; W32(esp,v); }
  // 0x4a1905: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1906: call 0x4741a0
  esp-=4; W32(esp,0x4a190bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004741a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a190b: push 0x4e7c20
  { uint32_t v=0x4e7c20u; esp-=4; W32(esp,v); }
  // 0x4a1910: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1911: call 0x4741b0
  esp-=4; W32(esp,0x4a1916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004741b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1916: push 0x4e7c50
  { uint32_t v=0x4e7c50u; esp-=4; W32(esp,v); }
  // 0x4a191b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a191c: call 0x4741c0
  esp-=4; W32(esp,0x4a1921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004741c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1921: mov eax, dword ptr [0x712c614]
  eax=(uint32_t)(R32((uint32_t)(0x712c614u)));
  // 0x4a1926: mov dword ptr [0x712c100], esi
  W32((uint32_t)(0x712c100u),esi);
  // 0x4a192c: mov dword ptr [esi + 0x180], eax
  W32((uint32_t)(esi+0x180u),eax);
  // 0x4a1932: mov ecx, dword ptr [0x712c618]
  ecx=(uint32_t)(R32((uint32_t)(0x712c618u)));
  // 0x4a1938: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a193b: mov dword ptr [esi + 0x184], ecx
  W32((uint32_t)(esi+0x184u),ecx);
  // 0x4a1941: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1942: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1950: call 0x471f60
  esp-=4; W32(esp,0x4a1955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1955: mov dword ptr [0x712c10c], eax
  W32((uint32_t)(0x712c10cu),eax);
  // 0x4a195a: call 0x471f40
  esp-=4; W32(esp,0x4a195fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a195f: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1964: mov dword ptr [eax + 0x11c], 0
  W32((uint32_t)(eax+0x11cu),0x0u);
  // 0x4a196e: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1974: mov dword ptr [ecx + 0x118], 0
  W32((uint32_t)(ecx+0x118u),0x0u);
  // 0x4a197e: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1984: mov dword ptr [edx + 0x8c], 0x3f800000
  W32((uint32_t)(edx+0x8cu),0x3f800000u);
  // 0x4a198e: call 0x4a15e0
  esp-=4; W32(esp,0x4a1993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a15e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1993: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1998: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1999: call 0x4d39b0
  esp-=4; W32(esp,0x4a199eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d39b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a199e: call 0x4c6900
  esp-=4; W32(esp,0x4a19a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c6900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19a3: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a19a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a19a9: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4a19ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a19ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a19ae: call 0x4750f0
  esp-=4; W32(esp,0x4a19b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004750f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a19b5: push 0x6cfe8c
  { uint32_t v=0x6cfe8cu; esp-=4; W32(esp,v); }
  // 0x4a19ba: call 0x4c5fe0
  esp-=4; W32(esp,0x4a19bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c5fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19bf: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a19c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a19c6: call 0x473ec0
  esp-=4; W32(esp,0x4a19cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19cb: mov al, byte ptr [0x712c656]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c656u)))&0xffu);
  // 0x4a19d0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a19d3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a19d5: jne 0x4a19f8
  if ((fr!=0)) goto L_004a19f8;
  // 0x4a19d7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4a19d9: call 0x60d020
  esp-=4; W32(esp,0x4a19deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a19e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a19e3: je 0x4a19f8
  if ((fr==0)) goto L_004a19f8;
  // 0x4a19e5: call 0x60c5b0
  esp-=4; W32(esp,0x4a19eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a19ea: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a19ec: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4a19ef: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a19f1: mov byte ptr [0x712c66e], al
  W8((uint32_t)(0x712c66eu),(eax&0xffu));
  // 0x4a19f6: jmp 0x4a19ff
  goto L_004a19ff;
L_004a19f8:;
  // 0x4a19f8: mov byte ptr [0x712c66e], 0
  W8((uint32_t)(0x712c66eu),0x0u);
L_004a19ff:;
  // 0x4a19ff: call 0x4dfde0
  esp-=4; W32(esp,0x4a1a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dfde0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a04: call 0x464950
  esp-=4; W32(esp,0x4a1a09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a09: mov dword ptr [0x712c26c], eax
  W32((uint32_t)(0x712c26cu),eax);
  // 0x4a1a0e: call 0x4a5730
  esp-=4; W32(esp,0x4a1a13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a13: call 0x4ec330
  esp-=4; W32(esp,0x4a1a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ec330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a18: call 0x4e8750
  esp-=4; W32(esp,0x4a1a1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e8750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a1d: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4a1a1f: call 0x497420
  esp-=4; W32(esp,0x4a1a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1a27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1a29: mov al, byte ptr [0x712c658]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c658u)))&0xffu);
  // 0x4a1a2e: je 0x4a1a34
  if ((fr==0)) goto L_004a1a34;
  // 0x4a1a30: or al, 1
  { uint32_t r=(eax&0xffu)|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a1a32: jmp 0x4a1a36
  goto L_004a1a36;
L_004a1a34:;
  // 0x4a1a34: and al, 0xfe
  { uint32_t r=(eax&0xffu)&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004a1a36:;
  // 0x4a1a36: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4a1a38: mov byte ptr [0x712c658], al
  W8((uint32_t)(0x712c658u),(eax&0xffu));
  // 0x4a1a3d: call 0x497420
  esp-=4; W32(esp,0x4a1a42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a42: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1a45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1a47: mov al, byte ptr [0x712c658]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c658u)))&0xffu);
  // 0x4a1a4c: je 0x4a1a52
  if ((fr==0)) goto L_004a1a52;
  // 0x4a1a4e: or al, 4
  { uint32_t r=(eax&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a1a50: jmp 0x4a1a54
  goto L_004a1a54;
L_004a1a52:;
  // 0x4a1a52: and al, 0xfb
  { uint32_t r=(eax&0xffu)&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004a1a54:;
  // 0x4a1a54: mov cl, byte ptr [0x715d078]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d078u)))&0xffu);
  // 0x4a1a5a: mov byte ptr [0x712c658], al
  W8((uint32_t)(0x712c658u),(eax&0xffu));
  // 0x4a1a5f: mov al, 0x80
  eax=(eax&0xffffff00u)|((uint32_t)(0x80u)&0xffu);
  // 0x4a1a61: test al, cl
  { uint32_t r=(eax&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a1a63: je 0x4a1a6d
  if ((fr==0)) goto L_004a1a6d;
  // 0x4a1a65: test byte ptr [0x715d060], al
  { uint32_t r=R8((uint32_t)(0x715d060u))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a1a6b: je 0x4a1a84
  if ((fr==0)) goto L_004a1a84;
L_004a1a6d:;
  // 0x4a1a6d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x4a1a6f: call 0x497420
  esp-=4; W32(esp,0x4a1a74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a74: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1a77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1a79: je 0x4a1a84
  if ((fr==0)) goto L_004a1a84;
  // 0x4a1a7b: mov al, byte ptr [0x712c658]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c658u)))&0xffu);
  // 0x4a1a80: or al, 2
  { uint32_t r=(eax&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a1a82: jmp 0x4a1a8b
  goto L_004a1a8b;
L_004a1a84:;
  // 0x4a1a84: mov al, byte ptr [0x712c658]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c658u)))&0xffu);
  // 0x4a1a89: and al, 0xfd
  { uint32_t r=(eax&0xffu)&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004a1a8b:;
  // 0x4a1a8b: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4a1a8d: mov byte ptr [0x712c658], al
  W8((uint32_t)(0x712c658u),(eax&0xffu));
  // 0x4a1a92: call 0x497420
  esp-=4; W32(esp,0x4a1a97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1a97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1a9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1a9c: mov al, byte ptr [0x712c658]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c658u)))&0xffu);
  // 0x4a1aa1: je 0x4a1ab3
  if ((fr==0)) goto L_004a1ab3;
  // 0x4a1aa3: or al, 8
  { uint32_t r=(eax&0xffu)|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a1aa5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a1aa7: mov byte ptr [0x712c658], al
  W8((uint32_t)(0x712c658u),(eax&0xffu));
  // 0x4a1aac: call 0x46b2e0
  esp-=4; W32(esp,0x4a1ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1ab1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a1ab2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a1ab3:;
  // 0x4a1ab3: and al, 0xf7
  { uint32_t r=(eax&0xffu)&0xf7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a1ab5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a1ab7: mov byte ptr [0x712c658], al
  W8((uint32_t)(0x712c658u),(eax&0xffu));
  // 0x4a1abc: call 0x46b2e0
  esp-=4; W32(esp,0x4a1ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1ac1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a1ac2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1ae0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1ae1: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a1ae5: mov eax, dword ptr [edi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x4a1ae8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1aeb: je 0x4a1b27
  if ((fa==fb)) goto L_004a1b27;
  // 0x4a1aed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1aee: jne 0x4a1bf9
  if (!zf) goto L_004a1bf9;
  // 0x4a1af4: cmp word ptr [edi + 0x80], 0x103d
  { uint32_t a=R16((uint32_t)(edi+0x80u)), b=0x103du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a1afd: jne 0x4a1bf9
  if ((fa!=fb)) goto L_004a1bf9;
  // 0x4a1b03: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a1b06: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a1b08: fsub dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1-v; }
  // 0x4a1b0e: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
  // 0x4a1b11: mov dword ptr [edi + 0x64], 0xc4610000
  W32((uint32_t)(edi+0x64u),0xc4610000u);
  // 0x4a1b18: mov dword ptr [edi + 0x188], 0x42c80000
  W32((uint32_t)(edi+0x188u),0x42c80000u);
  // 0x4a1b22: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4a1b25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a1b26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a1b27:;
  // 0x4a1b27: movzx eax, word ptr [edi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(edi+0x80u)));
  // 0x4a1b2e: add eax, 0xffffefe4
  { uint32_t a=eax, b=0xffffefe4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1b33: cmp eax, 0x33
  { uint32_t a=eax, b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a1b36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1b37: ja 0x4a1bdb
  if ((fa>fb)) goto L_004a1bdb;
  // 0x4a1b3d: movzx ecx, byte ptr [eax + 0x4a1c30]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4a1c30u)));
  // 0x4a1b44: jmp dword ptr [ecx*4 + 0x4a1bfc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4a1bfcu)); switch (t) { case 0x4a1b4bu: goto L_004a1b4b; case 0x4a1b52u: goto L_004a1b52; case 0x4a1b78u: goto L_004a1b78; case 0x4a1b7fu: goto L_004a1b7f; case 0x4a1b86u: goto L_004a1b86; case 0x4a1b8du: goto L_004a1b8d; case 0x4a1b94u: goto L_004a1b94; case 0x4a1b9bu: goto L_004a1b9b; case 0x4a1ba2u: goto L_004a1ba2; case 0x4a1ba9u: goto L_004a1ba9; case 0x4a1bb0u: goto L_004a1bb0; case 0x4a1bb7u: goto L_004a1bb7; case 0x4a1bdbu: goto L_004a1bdb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004a1b4b:;
  // 0x4a1b4b: mov esi, 0x6c96c4
  esi=(uint32_t)(0x6c96c4u);
  // 0x4a1b50: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b52:;
  // 0x4a1b52: call 0x464950
  esp-=4; W32(esp,0x4a1b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1b57: sub eax, 0xc5
  { uint32_t a=eax, b=0xc5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1b5c: je 0x4a1b71
  if ((fa==fb)) goto L_004a1b71;
  // 0x4a1b5e: sub eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1b61: je 0x4a1b6a
  if ((fa==fb)) goto L_004a1b6a;
  // 0x4a1b63: mov esi, 0x6c96e8
  esi=(uint32_t)(0x6c96e8u);
  // 0x4a1b68: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b6a:;
  // 0x4a1b6a: mov esi, 0x6c96d0
  esi=(uint32_t)(0x6c96d0u);
  // 0x4a1b6f: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b71:;
  // 0x4a1b71: mov esi, 0x6c96dc
  esi=(uint32_t)(0x6c96dcu);
  // 0x4a1b76: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b78:;
  // 0x4a1b78: mov esi, 0x6c9724
  esi=(uint32_t)(0x6c9724u);
  // 0x4a1b7d: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b7f:;
  // 0x4a1b7f: mov esi, 0x6c9754
  esi=(uint32_t)(0x6c9754u);
  // 0x4a1b84: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b86:;
  // 0x4a1b86: mov esi, 0x6c9760
  esi=(uint32_t)(0x6c9760u);
  // 0x4a1b8b: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b8d:;
  // 0x4a1b8d: mov esi, 0x6c9748
  esi=(uint32_t)(0x6c9748u);
  // 0x4a1b92: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b94:;
  // 0x4a1b94: mov esi, 0x6c976c
  esi=(uint32_t)(0x6c976cu);
  // 0x4a1b99: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1b9b:;
  // 0x4a1b9b: mov esi, 0x6c9790
  esi=(uint32_t)(0x6c9790u);
  // 0x4a1ba0: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1ba2:;
  // 0x4a1ba2: mov esi, 0x6c97a8
  esi=(uint32_t)(0x6c97a8u);
  // 0x4a1ba7: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1ba9:;
  // 0x4a1ba9: mov esi, 0x6c97b4
  esi=(uint32_t)(0x6c97b4u);
  // 0x4a1bae: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1bb0:;
  // 0x4a1bb0: mov esi, 0x6c97c0
  esi=(uint32_t)(0x6c97c0u);
  // 0x4a1bb5: jmp 0x4a1bbc
  goto L_004a1bbc;
L_004a1bb7:;
  // 0x4a1bb7: mov esi, 0x6c97cc
  esi=(uint32_t)(0x6c97ccu);
L_004a1bbc:;
  // 0x4a1bbc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1bbd: call 0x473b20
  esp-=4; W32(esp,0x4a1bc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1bc2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1bc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1bc4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a1bc6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a1bc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1bc9: call 0x474260
  esp-=4; W32(esp,0x4a1bceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1bce: mov eax, dword ptr [edi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x4a1bd1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1bd4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1bd5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1bd6: mov dword ptr [edi + 0x7c], eax
  W32((uint32_t)(edi+0x7cu),eax);
  // 0x4a1bd9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a1bda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a1bdb:;
  // 0x4a1bdb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a1bdd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1bde: call 0x473970
  esp-=4; W32(esp,0x4a1be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1be3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a1be8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1be9: call 0x4d29f0
  esp-=4; W32(esp,0x4a1beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1bee: mov eax, dword ptr [edi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x4a1bf1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1bf4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1bf5: mov dword ptr [edi + 0x7c], eax
  W32((uint32_t)(edi+0x7cu),eax);
  // 0x4a1bf8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004a1bf9:;
  // 0x4a1bf9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a1bfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a1c70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1c70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1c71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a1c75: push 0x4a1ae0
  { uint32_t v=0x4a1ae0u; esp-=4; W32(esp,v); }
  // 0x4a1c7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1c7b: call 0x474180
  esp-=4; W32(esp,0x4a1c80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1c80: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a1c82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1c83: call 0x474190
  esp-=4; W32(esp,0x4a1c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1c88: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1c8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1c8c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1c90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1c90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1c91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a1c95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1c96: call 0x473b20
  esp-=4; W32(esp,0x4a1c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1c9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1c9c: movzx eax, word ptr [esp + 0x14]
  eax=(uint32_t)(R16((uint32_t)(esp+0x14u)));
  // 0x4a1ca1: sub eax, 0x2710
  { uint32_t a=eax, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1ca6: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a1ca9: lea ecx, [eax*4 + 0x6c96b8]
  ecx=(uint32_t)((uint32_t)(eax*4u+0x6c96b8u));
  // 0x4a1cb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1cb1: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a1cb5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a1cb7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a1cb9: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4a1cbc: lea edx, [edx + edx + 2]
  edx=(uint32_t)((uint32_t)(edx+edx+0x2u));
  // 0x4a1cc0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1cc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a1cc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1cc4: call 0x474260
  esp-=4; W32(esp,0x4a1cc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1cc9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1ccc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1ccd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1d70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1d70: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1d73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a1d74: mov ebp, dword ptr [esp + 0x58]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4a1d78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a1d79: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4a1d7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1d7c: call 0x46a8f0
  esp-=4; W32(esp,0x4a1d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1d81: mov edi, dword ptr [eax + 0x238]
  edi=(uint32_t)(R32((uint32_t)(eax+0x238u)));
  // 0x4a1d87: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4a1d89: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a1d8c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4a1d90: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4a1d93: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a1d97: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4a1d9b: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4a1d9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1d9f: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4a1da3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1da4: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4a1da8: call 0x60bf10
  esp-=4; W32(esp,0x4a1dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1dad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1db0: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a1db4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1db5: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a1db9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1dba: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a1dbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1dbf: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4a1dc7: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x4a1dcf: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x4a1dd7: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x4a1ddf: call 0x62ade0
  esp-=4; W32(esp,0x4a1de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1de4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a1de8: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x4a1deb: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4a1def: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a1df3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a1df7: fadd dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1+v; }
  // 0x4a1dfa: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a1dfe: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a1e02: fadd dword ptr [edi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x40u))); y1=y1+v; }
  // 0x4a1e05: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a1e09: mov eax, dword ptr [edi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x4a1e0c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a1e10: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4a1e14: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a1e17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1e18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1e19: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a1e1a: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4a1e1e: call 0x62ade0
  esp-=4; W32(esp,0x4a1e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1e23: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4a1e25: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4a1e29: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4a1e2b: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a1e2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1e30: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a1e34: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a1e38: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a1e3b: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x4a1e3e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a1e42: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a1e45: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a1e49: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x4a1e4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1e4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1e4e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a1e52: call 0x62ade0
  esp-=4; W32(esp,0x4a1e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1e57: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a1e5b: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4a1e5f: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x4a1e62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1e63: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a1e67: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a1e6b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a1e6f: fadd dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1+v; }
  // 0x4a1e72: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a1e76: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a1e7a: fadd dword ptr [edi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x40u))); y1=y1+v; }
  // 0x4a1e7d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a1e81: mov edx, dword ptr [edi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(edi+0x44u)));
  // 0x4a1e84: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4a1e88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1e89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1e8a: call 0x62ade0
  esp-=4; W32(esp,0x4a1e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1e8f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a1e91: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4a1e94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1e95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1e96: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4a1e98: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a1e9b: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4a1e9e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a1ea1: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a1ea4: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4a1ea7: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a1eaa: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4a1ead: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x4a1eb0: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a1eb3: call 0x62a5f0
  esp-=4; W32(esp,0x4a1eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a1eb8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a1eb9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a1eba: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1ebd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a1ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1ec0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1ec3: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a1ec7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a1ec8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1ec9: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4a1ecd: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4a1ed1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a1ed2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1ed3: lea ebx, [esp + 0x20]
  ebx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a1ed7: mov eax, 0x1007
  eax=(uint32_t)(0x1007u);
  // 0x4a1edc: mov dword ptr [esp + 0x20], 0xc2240000
  W32((uint32_t)(esp+0x20u),0xc2240000u);
  // 0x4a1ee4: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4a1eec: mov dword ptr [esp + 0x28], 0x42b40000
  W32((uint32_t)(esp+0x28u),0x42b40000u);
  // 0x4a1ef4: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4a1efc: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4a1f04: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4a1f0c: mov dword ptr [esp + 0x18], 0x43fa0000
  W32((uint32_t)(esp+0x18u),0x43fa0000u);
  // 0x4a1f14: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4a1f1c: call 0x4a1d70
  esp-=4; W32(esp,0x4a1f21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1f21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1f24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1f25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a1f26: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1f29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1f30: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1f33: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4a1f37: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1f39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a1f3a: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4a1f3e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a1f3f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a1f43: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4a1f47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a1f48: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a1f4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a1f4d: lea ebx, [esp + 0x20]
  ebx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a1f51: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a1f55: mov eax, 0x102c
  eax=(uint32_t)(0x102cu);
  // 0x4a1f5a: mov dword ptr [esp + 0x20], 0x42100000
  W32((uint32_t)(esp+0x20u),0x42100000u);
  // 0x4a1f62: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4a1f6a: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4a1f72: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4a1f7a: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4a1f82: call 0x4a1d70
  esp-=4; W32(esp,0x4a1f87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a1f87: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1f8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a1f8b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a1f8c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a1f8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a1f90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1f90: test byte ptr [0x712c658], 4
  { uint32_t r=R8((uint32_t)(0x712c658u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a1f97: je 0x4a1fc7
  if ((fr==0)) goto L_004a1fc7;
  // 0x4a1f99: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1f9e: fld dword ptr [eax + 0x15c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x15cu))));
  // 0x4a1fa4: fmul dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1*v; }
  // 0x4a1faa: fstp dword ptr [eax + 0x15c]
  W32((uint32_t)(eax+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x4a1fb0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a1fb5: fld dword ptr [eax + 0x160]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x160u))));
  // 0x4a1fbb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a1fc1: fstp dword ptr [eax + 0x160]
  W32((uint32_t)(eax+0x160u), rt_u32f((float)y1)); (void)0;
L_004a1fc7:;
  // 0x4a1fc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a1fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a1fd0: movzx eax, byte ptr [0x712c658]
  eax=(uint32_t)(R8((uint32_t)(0x712c658u)));
  // 0x4a1fd7: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a1fda: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a1fdd: mov dword ptr [0x712c458], eax
  W32((uint32_t)(0x712c458u),eax);
  // 0x4a1fe2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2080: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a2082: call 0x46b2e0
  esp-=4; W32(esp,0x4a2087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2087: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2089: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a208b: push 0xb7f6ac
  { uint32_t v=0xb7f6acu; esp-=4; W32(esp,v); }
  // 0x4a2090: mov dword ptr [0xb7f67c], 0
  W32((uint32_t)(0xb7f67cu),0x0u);
  // 0x4a209a: mov word ptr [0xb7f6d4], ax
  W16((uint32_t)(0xb7f6d4u),(eax&0xffffu));
  // 0x4a20a0: mov word ptr [0xb7f680], ax
  W16((uint32_t)(0xb7f680u),(eax&0xffffu));
  // 0x4a20a6: call 0x60bb20
  esp-=4; W32(esp,0x4a20abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a20ab: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a20ad: push 0xb7f684
  { uint32_t v=0xb7f684u; esp-=4; W32(esp,v); }
  // 0x4a20b2: call 0x60bb20
  esp-=4; W32(esp,0x4a20b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a20b7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a20ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2100: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a2104: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x4a210b: add eax, 0xfffffdf9
  { uint32_t a=eax, b=0xfffffdf9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a2110: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2113: ja 0x4a2126
  if ((fa>fb)) goto L_004a2126;
  // 0x4a2115: movzx ecx, byte ptr [eax + 0x4a2134]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4a2134u)));
  // 0x4a211c: jmp dword ptr [ecx*4 + 0x4a212c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4a212cu)); switch (t) { case 0x4a2123u: goto L_004a2123; case 0x4a2126u: goto L_004a2126; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004a2123:;
  // 0x4a2123: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2125: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a2126:;
  // 0x4a2126: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a212b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a22b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a22b0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a22b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a22b4: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4a22b8: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a22bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a22bc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a22be: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a22c0: je 0x4a247c
  if ((fa==fb)) goto L_004a247c;
  // 0x4a22c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a22c7: jne 0x4a24bc
  if (!zf) goto L_004a24bc;
  // 0x4a22cd: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x4a22d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a22d5: call 0x4bcec0
  esp-=4; W32(esp,0x4a22dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a22da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a22dd: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x4a22e3: fld dword ptr [0x68ec00]
  y2=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x4a22e9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a22eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a22ed: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a22f0: jne 0x4a22fe
  if ((fr!=0)) goto L_004a22fe;
  // 0x4a22f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4a22f4: mov dword ptr [esp + 0x54], 0x3e99999a
  W32((uint32_t)(esp+0x54u),0x3e99999au);
  // 0x4a22fc: jmp 0x4a2302
  goto L_004a2302;
L_004a22fe:;
  // 0x4a22fe: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
L_004a2302:;
  // 0x4a2302: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4a2306: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a2308: mov dx, word ptr [esi + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x4a230f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a2310: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2312: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x4a2319: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a231e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a2323: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a2324: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2325: call 0x4738a0
  esp-=4; W32(esp,0x4a232au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a232a: fld dword ptr [esi + 0x128]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x128u))));
  // 0x4a2330: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a2336: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2339: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a233b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a233e: jp 0x4a24bc
  if (pf) goto L_004a24bc;
  // 0x4a2344: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4a2347: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a234a: je 0x4a24bc
  if ((fr==0)) goto L_004a24bc;
  // 0x4a2350: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a2352: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a2354: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a2357: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4a235b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a235e: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a2362: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4a2366: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a2369: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
  // 0x4a236f: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4a2373: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a2375: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4a2379: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a237d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a2380: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4a2384: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a2387: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4a238b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a238f: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a2392: fadd dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); y1=y1+v; }
  // 0x4a2398: push 0x108
  { uint32_t v=0x108u; esp-=4; W32(esp,v); }
  // 0x4a239d: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a23a1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a23a2: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a23a6: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4a23aa: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a23ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a23af: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4a23b3: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a23b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a23b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a23ba: call 0x4b1a10
  esp-=4; W32(esp,0x4a23bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a23bf: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a23c3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a23c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a23c8: je 0x4a2423
  if ((fr==0)) goto L_004a2423;
  // 0x4a23ca: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a23cd: fsub dword ptr [0x690744]
  { double v=(double)rt_f32(R32((uint32_t)(0x690744u))); y1=y1-v; }
  // 0x4a23d3: fcomp dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a23d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a23d9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a23dc: jnp 0x4a2405
  if (!pf) goto L_004a2405;
  // 0x4a23de: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4a23e2: cmp dword ptr [ecx + 8], 0x20000
  { uint32_t a=R32((uint32_t)(ecx+0x8u)), b=0x20000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a23e9: je 0x4a2405
  if ((fa==fb)) goto L_004a2405;
  // 0x4a23eb: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4a23ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a23f1: fsub dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1-v; }
  // 0x4a23f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a23f8: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a23fb: call 0x473a10
  esp-=4; W32(esp,0x4a2400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2400: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2403: jmp 0x4a240a
  goto L_004a240a;
L_004a2405:;
  // 0x4a2405: mov edi, 1
  edi=(uint32_t)(0x1u);
L_004a240a:;
  // 0x4a240a: movzx edx, word ptr [esi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x4a2411: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2412: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a2413: call 0x4bd3e0
  esp-=4; W32(esp,0x4a2418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bd3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2418: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a241b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a241d: je 0x4a24bc
  if ((fr==0)) goto L_004a24bc;
L_004a2423:;
  // 0x4a2423: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4a2429: fadd dword ptr [esi + 0x128]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x128u))); y1=y1+v; }
  // 0x4a242f: fstp dword ptr [esi + 0x128]
  W32((uint32_t)(esi+0x128u), rt_u32f((float)y1)); (void)0;
  // 0x4a2435: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4a243b: fmul dword ptr [0x712c108]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c108u))); y1=y1*v; }
  // 0x4a2441: fmul dword ptr [0x6915e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915e0u))); y1=y1*v; }
  // 0x4a2447: fadd dword ptr [esi + 0x120]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x120u))); y1=y1+v; }
  // 0x4a244d: fst dword ptr [esi + 0x120]
  W32((uint32_t)(esi+0x120u), rt_u32f((float)y1));
  // 0x4a2453: mov eax, dword ptr [0x712c104]
  eax=(uint32_t)(R32((uint32_t)(0x712c104u)));
  // 0x4a2458: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a245a: jne 0x4a2464
  if ((fr!=0)) goto L_004a2464;
  // 0x4a245c: fstp st(0)
  y1=y1; (void)0;
  // 0x4a245e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004a2464:;
  // 0x4a2464: fst dword ptr [esi + 0xf4]
  W32((uint32_t)(esi+0xf4u), rt_u32f((float)y1));
  // 0x4a246a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a246b: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4a2471: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x4a2474: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a2477: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2478: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a247b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a247c:;
  // 0x4a247c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a247e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a247f: call 0x473970
  esp-=4; W32(esp,0x4a2484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2484: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a2486: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2487: call 0x473a10
  esp-=4; W32(esp,0x4a248cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a248c: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x4a2493: push 0x42c80000
  { uint32_t v=0x42c80000u; esp-=4; W32(esp,v); }
  // 0x4a2498: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2499: call 0x4bce50
  esp-=4; W32(esp,0x4a249eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a249e: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a24a1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a24a4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a24a5: mov dword ptr [esi + 0x120], 0
  W32((uint32_t)(esi+0x120u),0x0u);
  // 0x4a24af: mov dword ptr [esi + 0x128], 0
  W32((uint32_t)(esi+0x128u),0x0u);
  // 0x4a24b9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a24bc:;
  // 0x4a24bc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a24bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a24be: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a24c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a24d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a24d0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a24d5: sub esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a24db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a24dc: mov ebx, dword ptr [eax + 0x70]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4a24df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a24e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a24e1: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4a24e4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a24e9: lea edi, [esp + 0x5c]
  edi=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4a24ed: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a24ef: mov eax, 0xd
  eax=(uint32_t)(0xdu);
L_004a24f4:;
  // 0x4a24f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a24f5: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4a24f8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a24fb: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4a24fe: jne 0x4a24f4
  if (!zf) goto L_004a24f4;
  // 0x4a2500: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4a2503: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4a2508: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a250c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4a250e: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a2512: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2513: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a2517: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a2518: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a251c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a251d: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x4a2525: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4a252d: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x4a2535: mov dword ptr [esp + 0x64], 0x3f800000
  W32((uint32_t)(esp+0x64u),0x3f800000u);
  // 0x4a253d: mov dword ptr [esp + 0x18], 0x42500000
  W32((uint32_t)(esp+0x18u),0x42500000u);
  // 0x4a2545: mov dword ptr [esp + 0x1c], 0xc0c00000
  W32((uint32_t)(esp+0x1cu),0xc0c00000u);
  // 0x4a254d: mov dword ptr [esp + 0x20], 0x41d80000
  W32((uint32_t)(esp+0x20u),0x41d80000u);
  // 0x4a2555: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4a255d: call 0x62ade0
  esp-=4; W32(esp,0x4a2562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2562: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4a2566: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a256a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a256b: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x4a256e: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a2572: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a2573: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a2577: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4a257b: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x4a257e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a2582: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4a2586: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x4a2589: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a258d: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x4a2590: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4a2594: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a2598: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2599: call 0x62ade0
  esp-=4; W32(esp,0x4a259eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a259e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a25a2: fsub dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1-v; }
  // 0x4a25a8: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a25ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a25ad: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a25b1: call 0x4bd360
  esp-=4; W32(esp,0x4a25b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bd360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a25b6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a25b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a25ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a25bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a25bc: add esp, 0x90
  { uint32_t a=esp, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a25c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a25d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a25d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a25d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a25d5: push 0x4a22b0
  { uint32_t v=0x4a22b0u; esp-=4; W32(esp,v); }
  // 0x4a25da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a25db: call 0x474180
  esp-=4; W32(esp,0x4a25e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a25e0: push 0x4a22b0
  { uint32_t v=0x4a22b0u; esp-=4; W32(esp,v); }
  // 0x4a25e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a25e6: call 0x474190
  esp-=4; W32(esp,0x4a25ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a25eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a25ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a25ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2640(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2640: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a2641: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a2643: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a2646: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2649: test byte ptr [0x712c658], 2
  { uint32_t r=R8((uint32_t)(0x712c658u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2650: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a2651: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2652: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2653: je 0x4a2a70
  if ((fr==0)) goto L_004a2a70;
  // 0x4a2659: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4a265f: fadd dword ptr [0xb7f67c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f67cu))); y1=y1+v; }
  // 0x4a2665: fst dword ptr [0xb7f67c]
  W32((uint32_t)(0xb7f67cu), rt_u32f((float)y1));
  // 0x4a266b: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a2671: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a2673: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2676: jne 0x4a2699
  if ((fr!=0)) goto L_004a2699;
  // 0x4a2678: mov dword ptr [0xb7f67c], 0
  W32((uint32_t)(0xb7f67cu),0x0u);
  // 0x4a2682: call 0x60bc10
  esp-=4; W32(esp,0x4a2687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a2687: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x4a268d: fsub dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1-v; }
  // 0x4a2693: fstp dword ptr [0xb7f678]
  W32((uint32_t)(0xb7f678u), rt_u32f((float)y1)); (void)0;
L_004a2699:;
  // 0x4a2699: call 0x46f070
  esp-=4; W32(esp,0x4a269eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a269e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a26a0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a26a2: je 0x4a28f5
  if ((fr==0)) goto L_004a28f5;
  // 0x4a26a8: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x4a26af: cmp cx, 0x103d
  { uint32_t a=(ecx&0xffffu), b=0x103du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a26b4: je 0x4a26cd
  if ((fa==fb)) goto L_004a26cd;
  // 0x4a26b6: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4a26bc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a26c2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a26c4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a26c7: jne 0x4a28f5
  if ((fr!=0)) goto L_004a28f5;
L_004a26cd:;
  // 0x4a26cd: mov word ptr [0xb7f684], cx
  W16((uint32_t)(0xb7f684u),(ecx&0xffffu));
  // 0x4a26d4: mov ax, word ptr [esi + 0x82]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x82u)))&0xffffu);
  // 0x4a26db: mov word ptr [0xb7f686], ax
  W16((uint32_t)(0xb7f686u),(eax&0xffffu));
  // 0x4a26e1: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a26e6: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4a26e8: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a26ea: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a26ed: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a26f0: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a26f3: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x4a26fa: cmp ax, 0x103d
  { uint32_t a=(eax&0xffffu), b=0x103du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a26fe: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a2701: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4a2703: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4a2705: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a2707: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a2709: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a270b: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a270d: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a270f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a2711: fsqrt 
  y4=sqrt(y4);
  // 0x4a2713: fstp st(3)
  y1=y4; (void)0;
  // 0x4a2715: fstp st(0)
  y3=y3; (void)0;
  // 0x4a2717: fstp st(0)
  y2=y2; (void)0;
  // 0x4a2719: jne 0x4a2722
  if ((fa!=fb)) goto L_004a2722;
  // 0x4a271b: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4a2720: jmp 0x4a2732
  goto L_004a2732;
L_004a2722:;
  // 0x4a2722: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2724: je 0x4a272d
  if ((fr==0)) goto L_004a272d;
  // 0x4a2726: add eax, 0xfffffdfd
  { uint32_t a=eax, b=0xfffffdfdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a272b: jmp 0x4a2732
  goto L_004a2732;
L_004a272d:;
  // 0x4a272d: add eax, 0xfffffe00
  { uint32_t a=eax, b=0xfffffe00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004a2732:;
  // 0x4a2732: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x4a2735: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a2737: lea ebx, [edi + edi*4]
  ebx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x4a273a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a2740:;
  // 0x4a2740: mov al, byte ptr [ecx + ebx*8 + 0x69133c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+ebx*8u+0x69133cu)))&0xffu);
  // 0x4a2747: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2749: je 0x4a27ff
  if ((fr==0)) goto L_004a27ff;
  // 0x4a274f: lea edx, [edi + edi*4]
  edx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x4a2752: lea edx, [ecx + edx*2]
  edx=(uint32_t)((uint32_t)(ecx+edx*2u));
  // 0x4a2755: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a2758: fcom dword ptr [edx + 0x691350]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x691350u))); rt_fcom(c, y1, v);  }
  // 0x4a275e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a2760: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2763: jp 0x4a27ff
  if (pf) goto L_004a27ff;
  // 0x4a2769: fld dword ptr [edx + 0x691340]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x691340u))));
  // 0x4a276f: fst dword ptr [ecx*4 + 0xb7f68c]
  W32((uint32_t)(ecx*4u+0xb7f68cu), rt_u32f((float)y2));
  // 0x4a2776: fmul dword ptr [esi + 0x188]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x188u))); y2=y2*v; }
  // 0x4a277c: fmul qword ptr [0x6906a0]
  { double v=rt_f64(R64((uint32_t)(0x6906a0u))); y2=y2*v; }
  // 0x4a2782: fadd qword ptr [0x6915e8]
  { double v=rt_f64(R64((uint32_t)(0x6915e8u))); y2=y2+v; }
  // 0x4a2788: fld dword ptr [edx + 0x691350]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x691350u))));
  // 0x4a278e: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4a2790: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x4a2792: fdiv dword ptr [edx + 0x691350]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x691350u))); y3=y3/v; }
  // 0x4a2798: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4a279a: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v);  }
  // 0x4a27a0: fst dword ptr [ecx*4 + 0xb7f68c]
  W32((uint32_t)(ecx*4u+0xb7f68cu), rt_u32f((float)y2));
  // 0x4a27a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a27a9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a27ac: jne 0x4a27b6
  if ((fr!=0)) goto L_004a27b6;
  // 0x4a27ae: fstp st(0)
  y2=y2; (void)0;
  // 0x4a27b0: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_004a27b6:;
  // 0x4a27b6: fadd dword ptr [0xb7f678]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f678u))); y2=y2+v; }
  // 0x4a27bc: fst dword ptr [ecx*4 + 0xb7f68c]
  W32((uint32_t)(ecx*4u+0xb7f68cu), rt_u32f((float)y2));
  // 0x4a27c3: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4a27c9: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4a27cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a27cd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a27d0: jne 0x4a27da
  if ((fr!=0)) goto L_004a27da;
  // 0x4a27d2: fstp st(0)
  y2=y2; (void)0;
  // 0x4a27d4: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004a27da:;
  // 0x4a27da: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v);  }
  // 0x4a27e0: fst dword ptr [ecx*4 + 0xb7f68c]
  W32((uint32_t)(ecx*4u+0xb7f68cu), rt_u32f((float)y2));
  // 0x4a27e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a27e9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a27ec: jne 0x4a27f6
  if ((fr!=0)) goto L_004a27f6;
  // 0x4a27ee: fstp st(0)
  y2=y2; (void)0;
  // 0x4a27f0: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_004a27f6:;
  // 0x4a27f6: fstp dword ptr [ecx*4 + 0xb7f68c]
  W32((uint32_t)(ecx*4u+0xb7f68cu), rt_u32f((float)y2)); (void)0;
  // 0x4a27fd: jmp 0x4a280a
  goto L_004a280a;
L_004a27ff:;
  // 0x4a27ff: mov dword ptr [ecx*4 + 0xb7f68c], 0
  W32((uint32_t)(ecx*4u+0xb7f68cu),0x0u);
L_004a280a:;
  // 0x4a280a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a280b: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a280e: jl 0x4a2740
  if (((int32_t)fa<(int32_t)fb)) goto L_004a2740;
  // 0x4a2814: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4a2816: fstp st(0)
  y1=y1; (void)0;
  // 0x4a2818: call 0x60b330
  esp-=4; W32(esp,0x4a281du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a281d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2820: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a2822: mov dword ptr [esp + 0x18], 0x404b3333
  W32((uint32_t)(esp+0x18u),0x404b3333u);
  // 0x4a282a: jne 0x4a2834
  if ((fr!=0)) goto L_004a2834;
  // 0x4a282c: mov dword ptr [esp + 0x18], 0x4073d70a
  W32((uint32_t)(esp+0x18u),0x4073d70au);
L_004a2834:;
  // 0x4a2834: mov eax, dword ptr [0x712c104]
  eax=(uint32_t)(R32((uint32_t)(0x712c104u)));
  // 0x4a2839: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a283b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a283f: jne 0x4a2849
  if ((fr!=0)) goto L_004a2849;
  // 0x4a2841: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
L_004a2849:;
  // 0x4a2849: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a284a: call 0x46f160
  esp-=4; W32(esp,0x4a284fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a284f: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4a2853: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2856: fidiv dword ptr [esp + 0x1c]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x1cu)); y1=y1/v; }
  // 0x4a285a: call 0x662c40
  esp-=4; W32(esp,0x4a285fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a285f: cmp ax, 0x7f
  { uint32_t a=(eax&0xffffu), b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2863: mov word ptr [0xb7f6d4], ax
  W16((uint32_t)(0xb7f6d4u),(eax&0xffffu));
  // 0x4a2869: jle 0x4a2875
  if (((int16_t)fa<=(int16_t)fb)) goto L_004a2875;
  // 0x4a286b: mov ax, 0x7f
  eax=(eax&0xffff0000u)|((uint32_t)(0x7fu)&0xffffu);
  // 0x4a286f: mov word ptr [0xb7f6d4], ax
  W16((uint32_t)(0xb7f6d4u),(eax&0xffffu));
L_004a2875:;
  // 0x4a2875: mov cx, word ptr [0xb7f680]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xb7f680u)))&0xffffu);
  // 0x4a287c: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a287f: jle 0x4a2896
  if (((int16_t)fa<=(int16_t)fb)) goto L_004a2896;
  // 0x4a2881: sub cx, word ptr [0x712c104]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x712c104u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a2888: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a288b: mov word ptr [0xb7f680], cx
  W16((uint32_t)(0xb7f680u),(ecx&0xffffu));
  // 0x4a2892: jg 0x4a28af
  if (((int16_t)fa>(int16_t)fb)) goto L_004a28af;
  // 0x4a2894: jmp 0x4a28a9
  goto L_004a28a9;
L_004a2896:;
  // 0x4a2896: add cx, word ptr [0x712c104]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(0x712c104u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a289d: cmp cx, ax
  { uint32_t a=(ecx&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a28a0: mov word ptr [0xb7f680], cx
  W16((uint32_t)(0xb7f680u),(ecx&0xffffu));
  // 0x4a28a7: jle 0x4a28af
  if (((int16_t)fa<=(int16_t)fb)) goto L_004a28af;
L_004a28a9:;
  // 0x4a28a9: mov word ptr [0xb7f680], ax
  W16((uint32_t)(0xb7f680u),(eax&0xffffu));
L_004a28af:;
  // 0x4a28af: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a28b1: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a28b4: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a28b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4a28bb: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4a28bf: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4a28c3: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4a28cb: call 0x4a0500
  esp-=4; W32(esp,0x4a28d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a28d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a28d1: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4a28d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a28d6: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4a28da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a28db: call 0x62ade0
  esp-=4; W32(esp,0x4a28e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a28e0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a28e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a28e5: call 0x60bae0
  esp-=4; W32(esp,0x4a28eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a28ea: fstp dword ptr [0xb7f674]
  W32((uint32_t)(0xb7f674u), rt_u32f((float)y1)); (void)0;
  // 0x4a28f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a28f3: jmp 0x4a2904
  goto L_004a2904;
L_004a28f5:;
  // 0x4a28f5: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4a28f7: push 0xb7f684
  { uint32_t v=0xb7f684u; esp-=4; W32(esp,v); }
  // 0x4a28fc: call 0x60bb20
  esp-=4; W32(esp,0x4a2901u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2901: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a2904:;
  // 0x4a2904: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x4a290a: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4a2910: fld dword ptr [0xb7f6b4]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6b4u))));
  // 0x4a2916: fcomp dword ptr [0xb7f68c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f68cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a291c: fld dword ptr [0xb7f6b4]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6b4u))));
  // 0x4a2922: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a2924: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2927: jne 0x4a293a
  if ((fr!=0)) goto L_004a293a;
  // 0x4a2929: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4a292b: fcom dword ptr [0xb7f68c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f68cu))); rt_fcom(c, y2, v);  }
  // 0x4a2931: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a2933: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2936: je 0x4a2951
  if ((fr==0)) goto L_004a2951;
  // 0x4a2938: jmp 0x4a2949
  goto L_004a2949;
L_004a293a:;
  // 0x4a293a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4a293c: fcom dword ptr [0xb7f68c]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f68cu))); rt_fcom(c, y2, v);  }
  // 0x4a2942: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a2944: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2947: jne 0x4a2951
  if ((fr!=0)) goto L_004a2951;
L_004a2949:;
  // 0x4a2949: fstp st(0)
  y2=y2; (void)0;
  // 0x4a294b: fld dword ptr [0xb7f68c]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f68cu))));
L_004a2951:;
  // 0x4a2951: fstp dword ptr [0xb7f6b4]
  W32((uint32_t)(0xb7f6b4u), rt_u32f((float)y2)); (void)0;
  // 0x4a2957: fld dword ptr [0xb7f6b8]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6b8u))));
  // 0x4a295d: fcomp dword ptr [0xb7f690]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f690u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a2963: fld dword ptr [0xb7f6b8]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6b8u))));
  // 0x4a2969: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a296b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a296e: jne 0x4a2981
  if ((fr!=0)) goto L_004a2981;
  // 0x4a2970: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4a2972: fcom dword ptr [0xb7f690]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f690u))); rt_fcom(c, y2, v);  }
  // 0x4a2978: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a297a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a297d: je 0x4a2998
  if ((fr==0)) goto L_004a2998;
  // 0x4a297f: jmp 0x4a2990
  goto L_004a2990;
L_004a2981:;
  // 0x4a2981: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4a2983: fcom dword ptr [0xb7f690]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f690u))); rt_fcom(c, y2, v);  }
  // 0x4a2989: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a298b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a298e: jne 0x4a2998
  if ((fr!=0)) goto L_004a2998;
L_004a2990:;
  // 0x4a2990: fstp st(0)
  y2=y2; (void)0;
  // 0x4a2992: fld dword ptr [0xb7f690]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f690u))));
L_004a2998:;
  // 0x4a2998: fstp dword ptr [0xb7f6b8]
  W32((uint32_t)(0xb7f6b8u), rt_u32f((float)y2)); (void)0;
  // 0x4a299e: fld dword ptr [0xb7f6bc]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6bcu))));
  // 0x4a29a4: fcomp dword ptr [0xb7f694]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f694u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a29aa: fld dword ptr [0xb7f6bc]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6bcu))));
  // 0x4a29b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a29b2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a29b5: jne 0x4a29c8
  if ((fr!=0)) goto L_004a29c8;
  // 0x4a29b7: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4a29b9: fcom dword ptr [0xb7f694]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f694u))); rt_fcom(c, y2, v);  }
  // 0x4a29bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a29c1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a29c4: je 0x4a29df
  if ((fr==0)) goto L_004a29df;
  // 0x4a29c6: jmp 0x4a29d7
  goto L_004a29d7;
L_004a29c8:;
  // 0x4a29c8: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4a29ca: fcom dword ptr [0xb7f694]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f694u))); rt_fcom(c, y2, v);  }
  // 0x4a29d0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a29d2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a29d5: jne 0x4a29df
  if ((fr!=0)) goto L_004a29df;
L_004a29d7:;
  // 0x4a29d7: fstp st(0)
  y2=y2; (void)0;
  // 0x4a29d9: fld dword ptr [0xb7f694]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f694u))));
L_004a29df:;
  // 0x4a29df: fstp dword ptr [0xb7f6bc]
  W32((uint32_t)(0xb7f6bcu), rt_u32f((float)y2)); (void)0;
  // 0x4a29e5: fld dword ptr [0xb7f6c0]
  y2=((double)rt_f32(R32((uint32_t)(0xb7f6c0u))));
  // 0x4a29eb: fcomp dword ptr [0xb7f698]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f698u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a29f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a29f3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a29f6: jne 0x4a2a0d
  if ((fr!=0)) goto L_004a2a0d;
  // 0x4a29f8: fsubr dword ptr [0xb7f6c0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f6c0u))); y1=v-y1; }
  // 0x4a29fe: fcom dword ptr [0xb7f698]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f698u))); rt_fcom(c, y1, v);  }
  // 0x4a2a04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a2a06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2a09: je 0x4a2a28
  if ((fr==0)) goto L_004a2a28;
  // 0x4a2a0b: jmp 0x4a2a20
  goto L_004a2a20;
L_004a2a0d:;
  // 0x4a2a0d: fadd dword ptr [0xb7f6c0]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f6c0u))); y1=y1+v; }
  // 0x4a2a13: fcom dword ptr [0xb7f698]
  { double v=(double)rt_f32(R32((uint32_t)(0xb7f698u))); rt_fcom(c, y1, v);  }
  // 0x4a2a19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a2a1b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2a1e: jne 0x4a2a28
  if ((fr!=0)) goto L_004a2a28;
L_004a2a20:;
  // 0x4a2a20: fstp st(0)
  y1=y1; (void)0;
  // 0x4a2a22: fld dword ptr [0xb7f698]
  y1=((double)rt_f32(R32((uint32_t)(0xb7f698u))));
L_004a2a28:;
  // 0x4a2a28: fstp dword ptr [0xb7f6c0]
  W32((uint32_t)(0xb7f6c0u), rt_u32f((float)y1)); (void)0;
  // 0x4a2a2e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004a2a30:;
  // 0x4a2a30: mov al, byte ptr [0x712c64c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c64cu)))&0xffu);
  // 0x4a2a35: fld dword ptr [esi*4 + 0xb7f6b4]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0xb7f6b4u))));
  // 0x4a2a3c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2a3e: jne 0x4a2a46
  if ((fr!=0)) goto L_004a2a46;
  // 0x4a2a40: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004a2a46:;
  // 0x4a2a46: mov ecx, dword ptr [0xb7f674]
  ecx=(uint32_t)(R32((uint32_t)(0xb7f674u)));
  // 0x4a2a4c: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4a2a50: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a2a54: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2a56: mov ax, word ptr [0xb7f680]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xb7f680u)))&0xffffu);
  // 0x4a2a5c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4a2a5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2a5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a2a60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a2a61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2a62: call 0x46b2a0
  esp-=4; W32(esp,0x4a2a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2a67: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2a6a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a2a6b: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2a6e: jl 0x4a2a30
  if (((int32_t)fa<(int32_t)fb)) goto L_004a2a30;
L_004a2a70:;
  // 0x4a2a70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2a71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2a72: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a2a73: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a2a75: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a2a76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a2b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2b30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b31: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2b35: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a2b38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a2b3a: jne 0x4a2b5f
  if ((fr!=0)) goto L_004a2b5f;
  // 0x4a2b3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b3d: call 0x473b40
  esp-=4; W32(esp,0x4a2b42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b42: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a2b44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b45: call 0x473990
  esp-=4; W32(esp,0x4a2b4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b4a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a2b4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b50: call 0x4d29f0
  esp-=4; W32(esp,0x4a2b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b55: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a2b58: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2b5b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2b5c: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a2b5f:;
  // 0x4a2b5f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2b60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2b70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2b75: push 0x4a2b30
  { uint32_t v=0x4a2b30u; esp-=4; W32(esp,v); }
  // 0x4a2b7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b7b: call 0x474180
  esp-=4; W32(esp,0x4a2b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b80: push 0x4a2b30
  { uint32_t v=0x4a2b30u; esp-=4; W32(esp,v); }
  // 0x4a2b85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b86: call 0x474190
  esp-=4; W32(esp,0x4a2b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b8b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2b8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2b8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2b90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2b90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2b95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2b96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b97: call 0x473b40
  esp-=4; W32(esp,0x4a2b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2b9c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a2b9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2b9f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a2ba1: call 0x473990
  esp-=4; W32(esp,0x4a2ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2ba6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a2ba8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2ba9: call 0x473970
  esp-=4; W32(esp,0x4a2baeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2bae: and edi, 0xff00
  { uint32_t r=edi&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a2bb4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2bb7: cmp edi, 0x400
  { uint32_t a=edi, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2bbd: mov dword ptr [esi + 0x18], 0
  W32((uint32_t)(esi+0x18u),0x0u);
  // 0x4a2bc4: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x4a2bcb: jne 0x4a2c00
  if ((fa!=fb)) goto L_004a2c00;
  // 0x4a2bcd: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a2bd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2bd2: call 0x473b20
  esp-=4; W32(esp,0x4a2bd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2bd7: add eax, dword ptr [edi*4 + 0xb75a98]
  { uint32_t a=eax, b=R32((uint32_t)(edi*4u+0xb75a98u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a2bde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2bdf: lea eax, [edi + edi*2 - 0x7530]
  eax=(uint32_t)((uint32_t)(edi+edi*2u+0xffff8ad0u));
  // 0x4a2be6: lea ecx, [eax*4 + 0x6c97f0]
  ecx=(uint32_t)((uint32_t)(eax*4u+0x6c97f0u));
  // 0x4a2bed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a2bee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a2bf0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a2bf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2bf3: call 0x474260
  esp-=4; W32(esp,0x4a2bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2bf8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2bfb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2bfc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2bfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2bff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a2c00:;
  // 0x4a2c00: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2c01: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2c04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2c05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2c40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2c40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2c41: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2c45: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a2c48: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a2c4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2c4c: je 0x4a2d2c
  if ((fa==fb)) goto L_004a2d2c;
  // 0x4a2c52: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2c53: jne 0x4a2d46
  if (!zf) goto L_004a2d46;
  // 0x4a2c59: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2c5b: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x4a2c62: sub ax, 0x80
  { uint32_t a=(eax&0xffffu), b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4a2c66: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4a2c68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a2c69: call 0x46a8f0
  esp-=4; W32(esp,0x4a2c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2c6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2c71: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4a2c73: call 0x4c9030
  esp-=4; W32(esp,0x4a2c78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a2c78: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a2c7c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a2c7e: je 0x4a2d46
  if ((fr==0)) goto L_004a2d46;
  // 0x4a2c84: call 0x4c9020
  esp-=4; W32(esp,0x4a2c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2c89: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4a2c8c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a2c8f: je 0x4a2d09
  if ((fa==fb)) goto L_004a2d09;
  // 0x4a2c91: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2c92: je 0x4a2ce1
  if (zf) goto L_004a2ce1;
  // 0x4a2c94: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2c95: jne 0x4a2d46
  if (!zf) goto L_004a2d46;
  // 0x4a2c9b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a2c9d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a2ca1: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4a2ca3: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a2ca6: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4a2ca9: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4a2cac: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4a2cb0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a2cb3: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4a2cb6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a2cbc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a2cbe: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2cc1: jne 0x4a2cd2
  if ((fr!=0)) goto L_004a2cd2;
  // 0x4a2cc3: fld dword ptr [0x690624]
  y1=((double)rt_f32(R32((uint32_t)(0x690624u))));
  // 0x4a2cc9: fsub dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1-v; }
  // 0x4a2ccc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2ccd: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a2cd0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2cd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a2cd2:;
  // 0x4a2cd2: fld dword ptr [0x691270]
  y1=((double)rt_f32(R32((uint32_t)(0x691270u))));
  // 0x4a2cd8: fsub dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1-v; }
  // 0x4a2cdb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2cdc: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a2cdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2ce0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a2ce1:;
  // 0x4a2ce1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a2ce3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a2ce7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4a2ce9: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4a2cec: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4a2cf0: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a2cf3: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4a2cf6: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a2cf9: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4a2cfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2cfd: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x4a2d00: mov dword ptr [esi + 0x18], 0x40490fdb
  W32((uint32_t)(esi+0x18u),0x40490fdbu);
  // 0x4a2d07: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2d08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a2d09:;
  // 0x4a2d09: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4a2d0d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a2d0f: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4a2d13: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4a2d15: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a2d18: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4a2d1b: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4a2d1e: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a2d21: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4a2d24: fchs 
  y1=-y1;
  // 0x4a2d26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2d27: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a2d2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2d2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a2d2c:;
  // 0x4a2d2c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a2d2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2d2f: call 0x473990
  esp-=4; W32(esp,0x4a2d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2d34: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a2d36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2d37: call 0x473a90
  esp-=4; W32(esp,0x4a2d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a2d3c: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a2d3f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2d42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2d43: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a2d46:;
  // 0x4a2d46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2d47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2d48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a2d50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2d50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2d51: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2d55: push 0x4a2c40
  { uint32_t v=0x4a2c40u; esp-=4; W32(esp,v); }
  // 0x4a2d5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2d5b: call 0x474180
  esp-=4; W32(esp,0x4a2d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2d60: push 0x4a2c40
  { uint32_t v=0x4a2c40u; esp-=4; W32(esp,v); }
  // 0x4a2d65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2d66: call 0x474190
  esp-=4; W32(esp,0x4a2d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a2d6b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a2d6e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2d6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2dc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2dc1: mov ecx, 0xb0e
  ecx=(uint32_t)(0xb0eu);
  // 0x4a2dc6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2dc8: mov edi, 0x71294c0
  edi=(uint32_t)(0x71294c0u);
  // 0x4a2dcd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4a2dcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2dd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2de0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2de2: mov word ptr [0x712c0c2], ax
  W16((uint32_t)(0x712c0c2u),(eax&0xffffu));
  // 0x4a2de8: mov dword ptr [0x712c0c4], eax
  W32((uint32_t)(0x712c0c4u),eax);
  // 0x4a2ded: mov byte ptr [0x712c0dc], al
  W8((uint32_t)(0x712c0dcu),(eax&0xffu));
  // 0x4a2df2: mov byte ptr [0x712c0dd], al
  W8((uint32_t)(0x712c0ddu),(eax&0xffu));
  // 0x4a2df7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2e00: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2e02: mov dword ptr [0x712c0c4], eax
  W32((uint32_t)(0x712c0c4u),eax);
  // 0x4a2e07: mov byte ptr [0x712c0dc], al
  W8((uint32_t)(0x712c0dcu),(eax&0xffu));
  // 0x4a2e0c: mov byte ptr [0x712c0dd], al
  W8((uint32_t)(0x712c0ddu),(eax&0xffu));
  // 0x4a2e11: mov dword ptr [0x712c0f0], eax
  W32((uint32_t)(0x712c0f0u),eax);
  // 0x4a2e16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2e20: mov ecx, 0x71294c0
  ecx=(uint32_t)(0x71294c0u);
  // 0x4a2e25: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2e27: jmp 0x4a2e30
  goto L_004a2e30;
L_004a2e30:;
  // 0x4a2e30: mov dl, byte ptr [ecx + 0x158]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x158u)))&0xffu);
  // 0x4a2e36: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2e38: je 0x4a2e47
  if ((fr==0)) goto L_004a2e47;
  // 0x4a2e3a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2e3b: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2e41: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2e44: jl 0x4a2e30
  if (((int32_t)fa<(int32_t)fb)) goto L_004a2e30;
  // 0x4a2e46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a2e47:;
  // 0x4a2e47: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a2e4b: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a2e4d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4a2e50: mov byte ptr [ecx + 0x158], al
  W8((uint32_t)(ecx+0x158u),(eax&0xffu));
  // 0x4a2e56: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4a2e5a: jmp 0x4ecd60
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ecd60(c); return;
}

void F_004a2ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2ea0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a2ea1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2ea2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a2ea6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2ea7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a2ea9: mov edx, 0x71294c4
  edx=(uint32_t)(0x71294c4u);
  // 0x4a2eae: mov ecx, 0x7129618
  ecx=(uint32_t)(0x7129618u);
  // 0x4a2eb3: mov edi, 4
  edi=(uint32_t)(0x4u);
L_004a2eb8:;
  // 0x4a2eb8: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2ebb: je 0x4a2ecb
  if ((fa==fb)) goto L_004a2ecb;
  // 0x4a2ebd: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2ebf: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2ec6: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2ec8: jne 0x4a2ecb
  if ((fa!=fb)) goto L_004a2ecb;
  // 0x4a2eca: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2ecb:;
  // 0x4a2ecb: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2ed1: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2ed7: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2edd: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2edf: je 0x4a2eef
  if ((fr==0)) goto L_004a2eef;
  // 0x4a2ee1: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2ee3: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2eea: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2eec: jne 0x4a2eef
  if ((fa!=fb)) goto L_004a2eef;
  // 0x4a2eee: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2eef:;
  // 0x4a2eef: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2ef5: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2efb: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2f01: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2f03: je 0x4a2f13
  if ((fr==0)) goto L_004a2f13;
  // 0x4a2f05: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2f07: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2f0e: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2f10: jne 0x4a2f13
  if ((fa!=fb)) goto L_004a2f13;
  // 0x4a2f12: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2f13:;
  // 0x4a2f13: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2f19: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2f1f: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2f25: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2f27: je 0x4a2f37
  if ((fr==0)) goto L_004a2f37;
  // 0x4a2f29: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2f2b: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2f32: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2f34: jne 0x4a2f37
  if ((fa!=fb)) goto L_004a2f37;
  // 0x4a2f36: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2f37:;
  // 0x4a2f37: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2f3d: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2f43: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2f49: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2f4b: je 0x4a2f5b
  if ((fr==0)) goto L_004a2f5b;
  // 0x4a2f4d: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2f4f: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2f56: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2f58: jne 0x4a2f5b
  if ((fa!=fb)) goto L_004a2f5b;
  // 0x4a2f5a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2f5b:;
  // 0x4a2f5b: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2f61: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2f67: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2f6d: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2f6f: je 0x4a2f7f
  if ((fr==0)) goto L_004a2f7f;
  // 0x4a2f71: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2f73: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2f7a: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2f7c: jne 0x4a2f7f
  if ((fa!=fb)) goto L_004a2f7f;
  // 0x4a2f7e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2f7f:;
  // 0x4a2f7f: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2f85: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2f8b: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2f91: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2f93: je 0x4a2fa3
  if ((fr==0)) goto L_004a2fa3;
  // 0x4a2f95: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2f97: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2f9e: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2fa0: jne 0x4a2fa3
  if ((fa!=fb)) goto L_004a2fa3;
  // 0x4a2fa2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2fa3:;
  // 0x4a2fa3: mov bl, byte ptr [ecx + 0x160]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x160u)))&0xffu);
  // 0x4a2fa9: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2faf: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2fb5: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a2fb7: je 0x4a2fc7
  if ((fr==0)) goto L_004a2fc7;
  // 0x4a2fb9: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4a2fbb: movzx ebx, word ptr [ebx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x80u)));
  // 0x4a2fc2: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a2fc4: jne 0x4a2fc7
  if ((fa!=fb)) goto L_004a2fc7;
  // 0x4a2fc6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a2fc7:;
  // 0x4a2fc7: add ecx, 0x160
  { uint32_t a=ecx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a2fcd: add edx, 0x160
  { uint32_t a=edx, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a2fd3: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a2fd4: jne 0x4a2eb8
  if (!zf) goto L_004a2eb8;
  // 0x4a2fda: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a2fdb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2fdc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a2fdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a2fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a2fe0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2fe4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a2fe6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a2fe7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a2fe9: jne 0x4a2fed
  if ((fr!=0)) goto L_004a2fed;
  // 0x4a2feb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a2fec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a2fed:;
  // 0x4a2fed: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a2ff1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a2ff2: mov eax, 0x71294c0
  eax=(uint32_t)(0x71294c0u);
  // 0x4a2ff7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a2ff9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a2ffa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a3000:;
  // 0x4a3000: mov bl, byte ptr [eax + 0x158]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x158u)))&0xffu);
  // 0x4a3006: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3008: je 0x4a301b
  if ((fr==0)) goto L_004a301b;
  // 0x4a300a: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a300d: movzx edi, word ptr [edi + 0x80]
  edi=(uint32_t)(R16((uint32_t)(edi+0x80u)));
  // 0x4a3014: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3016: jne 0x4a301b
  if ((fa!=fb)) goto L_004a301b;
  // 0x4a3018: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a3019: je 0x4a3028
  if (zf) goto L_004a3028;
L_004a301b:;
  // 0x4a301b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a301c: add eax, 0x160
  { uint32_t a=eax, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a3021: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3024: jl 0x4a3000
  if (((int32_t)fa<(int32_t)fb)) goto L_004a3000;
  // 0x4a3026: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004a3028:;
  // 0x4a3028: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3029: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a302a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a302b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3030: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3031: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3032: mov esi, 0x71294c0
  esi=(uint32_t)(0x71294c0u);
  // 0x4a3037: mov edi, 0x20
  edi=(uint32_t)(0x20u);
  // 0x4a303c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a3040:;
  // 0x4a3040: mov al, byte ptr [esi + 0x158]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x158u)))&0xffu);
  // 0x4a3046: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3048: je 0x4a3053
  if ((fr==0)) goto L_004a3053;
  // 0x4a304a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a304b: call 0x4ece80
  esp-=4; W32(esp,0x4a3050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ece80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3050: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a3053:;
  // 0x4a3053: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a3059: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a305a: jne 0x4a3040
  if (!zf) goto L_004a3040;
  // 0x4a305c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a305d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a305e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3060(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3060: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3064: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3065: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3066: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3067: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a306b: mov esi, 0x71294c0
  esi=(uint32_t)(0x71294c0u);
  // 0x4a3070: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004a3072:;
  // 0x4a3072: mov al, byte ptr [esi + 0x158]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x158u)))&0xffu);
  // 0x4a3078: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a307a: je 0x4a3095
  if ((fr==0)) goto L_004a3095;
  // 0x4a307c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a307f: movzx ebx, word ptr [eax + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x4a3086: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3088: jne 0x4a3095
  if ((fa!=fb)) goto L_004a3095;
  // 0x4a308a: movzx eax, word ptr [eax + 0x82]
  eax=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x4a3091: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3093: je 0x4a30a5
  if ((fa==fb)) goto L_004a30a5;
L_004a3095:;
  // 0x4a3095: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a3096: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a309c: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a309f: jl 0x4a3072
  if (((int32_t)fa<(int32_t)fb)) goto L_004a3072;
  // 0x4a30a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a30a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a30a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a30a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a30a5:;
  // 0x4a30a5: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a30a8: mov eax, dword ptr [ecx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1a4u)));
  // 0x4a30ae: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a30b1: jne 0x4a30c5
  if ((fr!=0)) goto L_004a30c5;
  // 0x4a30b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a30b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a30b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a30b7: call 0x46e6d0
  esp-=4; W32(esp,0x4a30bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a30bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a30bd: call 0x4ecf30
  esp-=4; W32(esp,0x4a30c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ecf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a30c2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a30c5:;
  // 0x4a30c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a30c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a30c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a30c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a30d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a30d0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a30d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a30d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a30d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a30d7: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a30db: mov esi, 0x71294c0
  esi=(uint32_t)(0x71294c0u);
  // 0x4a30e0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004a30e2:;
  // 0x4a30e2: mov al, byte ptr [esi + 0x158]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x158u)))&0xffu);
  // 0x4a30e8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a30ea: je 0x4a3105
  if ((fr==0)) goto L_004a3105;
  // 0x4a30ec: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a30ef: movzx ebx, word ptr [eax + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x4a30f6: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a30f8: jne 0x4a3105
  if ((fa!=fb)) goto L_004a3105;
  // 0x4a30fa: movzx eax, word ptr [eax + 0x82]
  eax=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x4a3101: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3103: je 0x4a3115
  if ((fa==fb)) goto L_004a3115;
L_004a3105:;
  // 0x4a3105: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a3106: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a310c: cmp ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a310f: jl 0x4a30e2
  if (((int32_t)fa<(int32_t)fb)) goto L_004a30e2;
  // 0x4a3111: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3112: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3113: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3114: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a3115:;
  // 0x4a3115: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a3118: mov eax, dword ptr [ecx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1a4u)));
  // 0x4a311e: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3121: je 0x4a3135
  if ((fr==0)) goto L_004a3135;
  // 0x4a3123: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a3125: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3126: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3127: call 0x46e6d0
  esp-=4; W32(esp,0x4a312cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a312c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a312d: call 0x4ed030
  esp-=4; W32(esp,0x4a3132u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3132: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a3135:;
  // 0x4a3135: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3136: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3137: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3138: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3140: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3141: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3142: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a3146: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3147: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a314b: mov eax, 0x71294c0
  eax=(uint32_t)(0x71294c0u);
  // 0x4a3150: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004a3152:;
  // 0x4a3152: mov cl, byte ptr [eax + 0x158]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x158u)))&0xffu);
  // 0x4a3158: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a315a: je 0x4a3175
  if ((fr==0)) goto L_004a3175;
  // 0x4a315c: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a315f: movzx ebx, word ptr [ecx + 0x80]
  ebx=(uint32_t)(R16((uint32_t)(ecx+0x80u)));
  // 0x4a3166: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3168: jne 0x4a3175
  if ((fa!=fb)) goto L_004a3175;
  // 0x4a316a: movzx ecx, word ptr [ecx + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x82u)));
  // 0x4a3171: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3173: je 0x4a3187
  if ((fa==fb)) goto L_004a3187;
L_004a3175:;
  // 0x4a3175: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a3176: add eax, 0x160
  { uint32_t a=eax, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a317b: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a317e: jl 0x4a3152
  if (((int32_t)fa<(int32_t)fb)) goto L_004a3152;
  // 0x4a3180: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3181: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3182: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3185: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3186: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a3187:;
  // 0x4a3187: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a318a: mov eax, dword ptr [edx + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1a4u)));
  // 0x4a3190: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3191: shr eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a3194: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3195: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3198: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3199: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a31d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a31d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a31e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a31e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a31e1: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a31e4: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4a31ea: add esi, 0x134
  { uint32_t a=esi, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a31f0: fdiv dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1/v; }
  // 0x4a31f3: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4a31f9: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4a31fc: fld dword ptr [esi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4cu))));
  // 0x4a31ff: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3205: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3207: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a320a: jp 0x4a3227
  if (pf) goto L_004a3227;
  // 0x4a320c: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4a320f: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3215: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3217: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a321a: jp 0x4a3227
  if (pf) goto L_004a3227;
  // 0x4a321c: call 0x60d8e0
  esp-=4; W32(esp,0x4a3221u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3221: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4a3224: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
L_004a3227:;
  // 0x4a3227: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3228: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3230: mov eax, dword ptr [0x712c0c4]
  eax=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a3235: and eax, dword ptr [esp + 4]
  { uint32_t r=eax&R32((uint32_t)(esp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3239: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3240: or dword ptr [0x712c0c4], 0x40
  { uint32_t r=R32((uint32_t)(0x712c0c4u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712c0c4u),r); }
  // 0x4a3247: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3250: and dword ptr [0x712c0c4], 0xffffffbf
  { uint32_t r=R32((uint32_t)(0x712c0c4u))&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712c0c4u),r); }
  // 0x4a3257: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3260: or dword ptr [0x712c0c4], 0x80
  { uint32_t r=R32((uint32_t)(0x712c0c4u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712c0c4u),r); }
  // 0x4a326a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3270: and dword ptr [0x712c0c4], 0xffffff7f
  { uint32_t r=R32((uint32_t)(0x712c0c4u))&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712c0c4u),r); }
  // 0x4a327a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3280: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3284: mov eax, dword ptr [eax + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x4a328a: and eax, 8
  { uint32_t r=eax&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a328d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a32a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a32a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a32a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a32a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a32a6: mov eax, 0x71294c0
  eax=(uint32_t)(0x71294c0u);
  // 0x4a32ab: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a32ad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004a32b0:;
  // 0x4a32b0: mov cl, byte ptr [eax + 0x158]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x158u)))&0xffu);
  // 0x4a32b6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a32b8: je 0x4a32dd
  if ((fr==0)) goto L_004a32dd;
  // 0x4a32ba: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a32bd: mov di, word ptr [ecx + 0x80]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x4a32c4: cmp di, word ptr [esi + 0x80]
  { uint32_t a=(edi&0xffffu), b=R16((uint32_t)(esi+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a32cb: jne 0x4a32dd
  if ((fa!=fb)) goto L_004a32dd;
  // 0x4a32cd: mov cx, word ptr [ecx + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x82u)))&0xffffu);
  // 0x4a32d4: cmp cx, word ptr [esi + 0x82]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x82u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a32db: je 0x4a32f1
  if ((fa==fb)) goto L_004a32f1;
L_004a32dd:;
  // 0x4a32dd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a32de: add eax, 0x160
  { uint32_t a=eax, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a32e3: cmp edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a32e6: jl 0x4a32b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004a32b0;
  // 0x4a32e8: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x4a32ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a32ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a32f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004a32f1:;
  // 0x4a32f1: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a32f4: fld dword ptr [edx + 0x158]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x158u))));
  // 0x4a32fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a32fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a32fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004a3300(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3300: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3304: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x4a330a: fdiv dword ptr [eax + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x184u))); y1=y1/v; }
  // 0x4a3310: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x4a3316: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4a3318: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4a331a: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4a331e: fcom qword ptr [0x68a860]
  { double v=rt_f64(R64((uint32_t)(0x68a860u))); rt_fcom(c, y1, v);  }
  // 0x4a3324: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3326: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3329: jp 0x4a3333
  if (pf) goto L_004a3333;
  // 0x4a332b: fstp st(0)
  y1=y1; (void)0;
  // 0x4a332d: fld dword ptr [0x69004c]
  y1=((double)rt_f32(R32((uint32_t)(0x69004cu))));
L_004a3333:;
  // 0x4a3333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004a3340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3340: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3344: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3349: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a334b: or dword ptr [0x712c0c8], eax
  { uint32_t r=R32((uint32_t)(0x712c0c8u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x712c0c8u),r); }
  // 0x4a3351: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3390: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3394: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3399: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a339b: and eax, dword ptr [0x712c0c8]
  { uint32_t r=eax&R32((uint32_t)(0x712c0c8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a33a1: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a33a3: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a33a5: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a33a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a33b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a33b0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a33b4: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a33ba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a33bc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a33bf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a33c3: jne 0x4a33fb
  if ((fr!=0)) goto L_004a33fb;
  // 0x4a33c5: mov byte ptr [0x712c0dd], 1
  W8((uint32_t)(0x712c0ddu),0x1u);
  // 0x4a33cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a33ce: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a33d0: mov dword ptr [0x712c0e0], edx
  W32((uint32_t)(0x712c0e0u),edx);
  // 0x4a33d6: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a33d9: mov dword ptr [0x712c0e4], edx
  W32((uint32_t)(0x712c0e4u),edx);
  // 0x4a33df: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a33e2: mov dword ptr [0x712c0e8], edx
  W32((uint32_t)(0x712c0e8u),edx);
  // 0x4a33e8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a33eb: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a33ef: mov dword ptr [0x712c0ec], ecx
  W32((uint32_t)(0x712c0ecu),ecx);
  // 0x4a33f5: mov dword ptr [0x712c0f0], edx
  W32((uint32_t)(0x712c0f0u),edx);
L_004a33fb:;
  // 0x4a33fb: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a33ff: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a3403: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3404: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a3406: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4a340b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a340c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a3410: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3412: call 0x46cdf0
  esp-=4; W32(esp,0x4a3417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3417: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a341a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a34a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a34a0: mov al, byte ptr [0x712c0dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0ddu)))&0xffu);
  // 0x4a34a5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a34a7: je 0x4a34e2
  if ((fr==0)) goto L_004a34e2;
  // 0x4a34a9: mov ecx, dword ptr [0x712c0e0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c0e0u)));
  // 0x4a34af: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a34b3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4a34b5: mov edx, dword ptr [0x712c0e4]
  edx=(uint32_t)(R32((uint32_t)(0x712c0e4u)));
  // 0x4a34bb: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4a34be: mov ecx, dword ptr [0x712c0e8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c0e8u)));
  // 0x4a34c4: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4a34c7: mov edx, dword ptr [0x712c0ec]
  edx=(uint32_t)(R32((uint32_t)(0x712c0ecu)));
  // 0x4a34cd: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4a34d0: fld dword ptr [0x712c0f0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c0f0u))));
  // 0x4a34d6: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a34da: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4a34dc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a34e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a34e2:;
  // 0x4a34e2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a34e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a34f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a34f0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a34f3: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a34f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a34f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a34fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a34fb: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a34ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3500: call 0x4b1a10
  esp-=4; W32(esp,0x4a3505u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3505: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a3509: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a350c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a350e: je 0x4a351e
  if ((fr==0)) goto L_004a351e;
  // 0x4a3510: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3513: je 0x4a351e
  if ((fa==fb)) goto L_004a351e;
  // 0x4a3515: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a351a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a351d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a351e:;
  // 0x4a351e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3520: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3523: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3560: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3561: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3562: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a3566: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3567: call 0x4bcec0
  esp-=4; W32(esp,0x4a356cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a356c: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a3570: call 0x60d8e0
  esp-=4; W32(esp,0x4a3575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3575: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4a3579: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x4a357d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a3581: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a3585: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3586: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3587: call 0x4bce50
  esp-=4; W32(esp,0x4a358cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a358c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a3590: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3596: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3599: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a359a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a359c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a359f: jp 0x4a35a5
  if (pf) goto L_004a35a5;
  // 0x4a35a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a35a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a35a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a35a5:;
  // 0x4a35a5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a35aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a35ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a35b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a35b0: mov al, byte ptr [0x712c0dc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0dcu)))&0xffu);
  // 0x4a35b5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a35b7: jne 0x4a35d6
  if ((fr!=0)) goto L_004a35d6;
  // 0x4a35b9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a35bd: mov cl, byte ptr [eax + 0x158]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x158u)))&0xffu);
  // 0x4a35c3: mov byte ptr [0x712c0dc], cl
  W8((uint32_t)(0x712c0dcu),(ecx&0xffu));
  // 0x4a35c9: mov dword ptr [esp + 4], 0x712c0cc
  W32((uint32_t)(esp+0x4u),0x712c0ccu);
  // 0x4a35d1: jmp 0x472fe0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); return;
L_004a35d6:;
  // 0x4a35d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a35e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a35e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a35e4: mov cl, byte ptr [0x712c0dc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0dcu)))&0xffu);
  // 0x4a35ea: cmp cl, byte ptr [eax + 0x158]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(eax+0x158u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a35f0: jne 0x4a35f9
  if ((fa!=fb)) goto L_004a35f9;
  // 0x4a35f2: mov byte ptr [0x712c0dc], 0
  W8((uint32_t)(0x712c0dcu),0x0u);
L_004a35f9:;
  // 0x4a35f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3600: mov al, byte ptr [0x712c0dc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0dcu)))&0xffu);
  // 0x4a3605: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3607: je 0x4a3621
  if ((fr==0)) goto L_004a3621;
  // 0x4a3609: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a360d: push 0x712c0cc
  { uint32_t v=0x712c0ccu; esp-=4; W32(esp,v); }
  // 0x4a3612: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3613: call 0x60bf30
  esp-=4; W32(esp,0x4a3618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3618: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a361b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3620: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a3621:;
  // 0x4a3621: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3623: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3690: movsx eax, word ptr [0x712c0c0]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712c0c0u)));
  // 0x4a3697: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a369a: je 0x4a36a0
  if ((fa==fb)) goto L_004a36a0;
  // 0x4a369c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a369d: je 0x4a36a7
  if (zf) goto L_004a36a7;
  // 0x4a369f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a36a0:;
  // 0x4a36a0: inc word ptr [0x712c0c0]
  { uint32_t r=(R16((uint32_t)(0x712c0c0u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712c0c0u),r); }
L_004a36a7:;
  // 0x4a36a7: movsx eax, word ptr [0x712c0c2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712c0c2u)));
  // 0x4a36ae: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a36b1: je 0x4a36b7
  if ((fa==fb)) goto L_004a36b7;
  // 0x4a36b3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a36b4: je 0x4a36c8
  if (zf) goto L_004a36c8;
  // 0x4a36b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a36b7:;
  // 0x4a36b7: inc word ptr [0x712c0c2]
  { uint32_t r=(R16((uint32_t)(0x712c0c2u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712c0c2u),r); }
  // 0x4a36be: mov dword ptr [0x712c0c4], 0
  W32((uint32_t)(0x712c0c4u),0x0u);
L_004a36c8:;
  // 0x4a36c8: mov eax, dword ptr [0x712c0c4]
  eax=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a36cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a36ce: and eax, 0xc0
  { uint32_t r=eax&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a36d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a36d4: mov dword ptr [0x712c0c4], eax
  W32((uint32_t)(0x712c0c4u),eax);
  // 0x4a36d9: call 0x46e3f0
  esp-=4; W32(esp,0x4a36deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a36de: mov esi, dword ptr [0x712c0c4]
  esi=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a36e4: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a36e7: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a36e9: mov dword ptr [0x712c0c4], esi
  W32((uint32_t)(0x712c0c4u),esi);
  // 0x4a36ef: call 0x46e400
  esp-=4; W32(esp,0x4a36f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a36f4: mov ecx, dword ptr [0x712c0c4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a36fa: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a36fd: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a36ff: mov dword ptr [0x712c0c4], ecx
  W32((uint32_t)(0x712c0c4u),ecx);
  // 0x4a3705: call 0x46e420
  esp-=4; W32(esp,0x4a370au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a370a: mov esi, dword ptr [0x712c0c4]
  esi=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a3710: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a3713: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a3715: mov dword ptr [0x712c0c4], esi
  W32((uint32_t)(0x712c0c4u),esi);
  // 0x4a371b: call 0x46f2e0
  esp-=4; W32(esp,0x4a3720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3720: mov ecx, dword ptr [0x712c0c4]
  ecx=(uint32_t)(R32((uint32_t)(0x712c0c4u)));
  // 0x4a3726: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a3729: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a372b: mov dword ptr [0x712c0c4], ecx
  W32((uint32_t)(0x712c0c4u),ecx);
  // 0x4a3731: mov esi, 0x71294c0
  esi=(uint32_t)(0x71294c0u);
  // 0x4a3736: mov edi, 0x20
  edi=(uint32_t)(0x20u);
  // 0x4a373b: jmp 0x4a3740
  goto L_004a3740;
L_004a3740:;
  // 0x4a3740: mov al, byte ptr [esi + 0x158]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x158u)))&0xffu);
  // 0x4a3746: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3748: je 0x4a3765
  if ((fr==0)) goto L_004a3765;
  // 0x4a374a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a374d: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x4a3753: test ch, 0x20
  { uint32_t r=((ecx>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3756: je 0x4a3765
  if ((fr==0)) goto L_004a3765;
  // 0x4a3758: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3759: call dword ptr [esi]
  { uint32_t t=R32((uint32_t)(esi)); esp-=4; W32(esp,0x4a375bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4a375b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a375e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a3760: call 0x4a31e0
  esp-=4; W32(esp,0x4a3765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a31e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004a3765:;
  // 0x4a3765: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a376b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a376c: jne 0x4a3740
  if (!zf) goto L_004a3740;
  // 0x4a376e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a376f: mov byte ptr [0x712c0dd], 0
  W8((uint32_t)(0x712c0ddu),0x0u);
  // 0x4a3776: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a37d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a37d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a37d1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a37d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a37d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a37d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a37d8: mov esi, 0x71294c4
  esi=(uint32_t)(0x71294c4u);
  // 0x4a37dd: mov ebp, 0x20
  ebp=(uint32_t)(0x20u);
L_004a37e2:;
  // 0x4a37e2: mov al, byte ptr [esi + 0x154]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x154u)))&0xffu);
  // 0x4a37e8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a37ea: je 0x4a382a
  if ((fr==0)) goto L_004a382a;
  // 0x4a37ec: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a37ee: mov cx, word ptr [ebx + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x80u)))&0xffffu);
  // 0x4a37f5: cmp word ptr [eax + 0x80], cx
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a37fc: jne 0x4a382a
  if ((fa!=fb)) goto L_004a382a;
  // 0x4a37fe: mov dx, word ptr [ebx + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x82u)))&0xffffu);
  // 0x4a3805: cmp word ptr [eax + 0x82], dx
  { uint32_t a=R16((uint32_t)(eax+0x82u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a380c: jne 0x4a382a
  if ((fa!=fb)) goto L_004a382a;
  // 0x4a380e: movzx eax, dx
  eax=(uint32_t)((edx&0xffffu));
  // 0x4a3811: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x4a3814: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3815: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3816: call 0x4a30d0
  esp-=4; W32(esp,0x4a381bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a381b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a381e: mov ecx, 0x58
  ecx=(uint32_t)(0x58u);
  // 0x4a3823: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3825: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x4a3828: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_004a382a:;
  // 0x4a382a: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a3830: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4a3831: jne 0x4a37e2
  if (!zf) goto L_004a37e2;
  // 0x4a3833: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3834: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3835: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3836: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3837: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a3840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3840: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3841: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3843: mov esi, 0x71294c4
  esi=(uint32_t)(0x71294c4u);
  // 0x4a3848: mov ebx, 0x20
  ebx=(uint32_t)(0x20u);
  // 0x4a384d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004a3850:;
  // 0x4a3850: mov al, byte ptr [esi + 0x154]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x154u)))&0xffu);
  // 0x4a3856: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3858: je 0x4a389b
  if ((fr==0)) goto L_004a389b;
  // 0x4a385a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a385c: movzx ecx, word ptr [eax + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x4a3863: movzx edx, word ptr [eax + 0x80]
  edx=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x4a386a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a386b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a386c: call 0x4a30d0
  esp-=4; W32(esp,0x4a3871u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a30d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a3871: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a3873: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a3875: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x4a387c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a387e: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x4a3885: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3886: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3887: call 0x46aae0
  esp-=4; W32(esp,0x4a388cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a388c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a388f: mov ecx, 0x58
  ecx=(uint32_t)(0x58u);
  // 0x4a3894: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3896: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x4a3899: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_004a389b:;
  // 0x4a389b: add esi, 0x160
  { uint32_t a=esi, b=0x160u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a38a1: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a38a2: jne 0x4a3850
  if (!zf) goto L_004a3850;
  // 0x4a38a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a38a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a38a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a38a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a38b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a38b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a38b4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a38b8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a38bb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4a38bd: mov dword ptr [esp + 8], 0x4a31d0
  W32((uint32_t)(esp+0x8u),0x4a31d0u);
  // 0x4a38c5: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4a38c9: jmp 0x474190
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); return;
}

void F_004a38d0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a38d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a38d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a38d3: mov al, byte ptr [0x712c0dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0ddu)))&0xffu);
  // 0x4a38d8: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a38db: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a38dd: je 0x4a3922
  if ((fr==0)) goto L_004a3922;
  // 0x4a38df: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a38e2: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4a38e4: fsub dword ptr [0x712c0e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e0u))); y1=y1-v; }
  // 0x4a38ea: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a38ed: fsub dword ptr [0x712c0e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e4u))); y2=y2-v; }
  // 0x4a38f3: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a38f6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a38f9: fsub dword ptr [0x712c0e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e8u))); y3=y3-v; }
  // 0x4a38ff: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a3901: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a3903: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3905: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a3907: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3909: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a390b: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a390d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a390f: fsqrt 
  y4=sqrt(y4);
  // 0x4a3911: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x4a3913: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3918: fstp st(0)
  y3=y3; (void)0;
  // 0x4a391a: fstp st(0)
  y2=y2; (void)0;
  // 0x4a391c: fstp st(0)
  y1=y1; (void)0;
  // 0x4a391e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3920: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3921: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3922:;
  // 0x4a3922: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3924: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3926: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3927: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3930(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3930: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3931: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3933: mov al, byte ptr [0x712c0dd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c0ddu)))&0xffu);
  // 0x4a3938: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a393b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a393d: je 0x4a398d
  if ((fr==0)) goto L_004a398d;
  // 0x4a393f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a3942: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4a3944: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a3947: fsub dword ptr [0x712c0e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e0u))); y1=y1-v; }
  // 0x4a394d: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a3950: fsub dword ptr [0x712c0e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e4u))); y2=y2-v; }
  // 0x4a3956: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a3959: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a395c: fsub dword ptr [0x712c0e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c0e8u))); y3=y3-v; }
  // 0x4a3962: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a3964: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a3966: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3968: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a396a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a396c: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a396e: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a3970: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3972: fsqrt 
  y4=sqrt(y4);
  // 0x4a3974: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y4)); (void)0;
  // 0x4a3976: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a397b: fstp st(0)
  y3=y3; (void)0;
  // 0x4a397d: fstp st(0)
  y2=y2; (void)0;
  // 0x4a397f: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3981: fld dword ptr [0x712c0f0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c0f0u))));
  // 0x4a3987: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4a3989: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a398b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a398c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a398d:;
  // 0x4a398d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a398f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3991: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3992: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a39a0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a39a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a39a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a39a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a39a6: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a39a9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a39ac: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a39af: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4a39b1: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4a39b3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4a39b5: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4a39b8: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3-v; }
  // 0x4a39bb: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3));
  // 0x4a39bf: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4a39c2: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4-v; }
  // 0x4a39c5: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4));
  // 0x4a39c9: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a39cb: fmulp st(3)
  y2=y2*y5; (void)0;
  // 0x4a39cd: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4a39cf: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4a39d1: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a39d3: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a39d5: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a39d7: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a39d9: fxch st(2)
  { double v=y4; y4=y2; y2=v; }
  // 0x4a39db: fsqrt 
  y4=sqrt(y4);
  // 0x4a39dd: fstp st(2)
  y2=y4; (void)0;
  // 0x4a39df: fstp st(0)
  y3=y3; (void)0;
  // 0x4a39e1: fcomp dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a39e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a39e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a39e9: jp 0x4a3a79
  if (pf) goto L_004a3a79;
  // 0x4a39ef: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a39f3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a39f7: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4a39fa: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a39fe: fsub dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1-v; }
  // 0x4a3a01: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a3a05: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a3a09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3a0a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4a3a0e: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a3a12: call 0x60bae0
  esp-=4; W32(esp,0x4a3a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3a17: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a3a1b: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4a3a1e: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4a3a21: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3a24: call 0x60baa0
  esp-=4; W32(esp,0x4a3a29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3a29: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a3a2d: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4a3a30: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4a3a33: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3a36: call 0x60baa0
  esp-=4; W32(esp,0x4a3a3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3a3b: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a3a3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3a42: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3a44: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3a48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3a4a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3a4c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3a4f: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3a51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3a53: jne 0x4a3a5c
  if ((fr!=0)) goto L_004a3a5c;
  // 0x4a3a55: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3a58: jne 0x4a3a7b
  if ((fr!=0)) goto L_004a3a7b;
  // 0x4a3a5a: jmp 0x4a3a61
  goto L_004a3a61;
L_004a3a5c:;
  // 0x4a3a5c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3a5f: je 0x4a3a70
  if ((fr==0)) goto L_004a3a70;
L_004a3a61:;
  // 0x4a3a61: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3a65: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3a69: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3a6b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3a6e: jp 0x4a3a7b
  if (pf) goto L_004a3a7b;
L_004a3a70:;
  // 0x4a3a70: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3a75: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3a77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3a78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3a79:;
  // 0x4a3a79: fstp st(0)
  y1=y1; (void)0;
L_004a3a7b:;
  // 0x4a3a7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3a7d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3a7f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3a80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3a90(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3a90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3a91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3a93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a3a96: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3a99: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a3a9b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a3a9d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4a3a9f: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a3aa2: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3-v; }
  // 0x4a3aa5: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3));
  // 0x4a3aa9: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a3aac: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4-v; }
  // 0x4a3aaf: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y4));
  // 0x4a3ab3: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3ab5: fmulp st(3)
  y2=y2*y5; (void)0;
  // 0x4a3ab7: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4a3ab9: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4a3abb: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3abd: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a3abf: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a3ac1: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3ac3: fxch st(2)
  { double v=y4; y4=y2; y2=v; }
  // 0x4a3ac5: fsqrt 
  y4=sqrt(y4);
  // 0x4a3ac7: fstp st(2)
  y2=y4; (void)0;
  // 0x4a3ac9: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3acb: fcomp dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a3ace: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3ad0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3ad3: jp 0x4a3baa
  if (pf) goto L_004a3baa;
  // 0x4a3ad9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a3add: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a3ae1: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4a3ae4: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4a3ae8: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4a3aeb: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4a3aef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3af0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4a3af4: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a3af8: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a3afc: call 0x60bae0
  esp-=4; W32(esp,0x4a3b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3b01: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4a3b05: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4a3b08: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x4a3b0b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3b0e: call 0x60baa0
  esp-=4; W32(esp,0x4a3b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3b13: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a3b17: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4a3b1a: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x4a3b1d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3b20: call 0x60baa0
  esp-=4; W32(esp,0x4a3b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3b25: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3b29: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3b2c: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3b2e: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4a3b32: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3b34: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3b36: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3b39: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3b3b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3b3d: jne 0x4a3b6b
  if ((fr!=0)) goto L_004a3b6b;
  // 0x4a3b3f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3b42: jne 0x4a3bac
  if ((fr!=0)) goto L_004a3bac;
  // 0x4a3b44: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4a3b48: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3b4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3b4e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3b51: jp 0x4a3bac
  if (pf) goto L_004a3bac;
  // 0x4a3b53: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a3b55: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a3b57: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4a3b59: call 0x4a34f0
  esp-=4; W32(esp,0x4a3b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3b5e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3b60: jne 0x4a3bac
  if ((fr!=0)) goto L_004a3bac;
  // 0x4a3b62: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3b67: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3b69: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3b6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3b6b:;
  // 0x4a3b6b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3b6e: je 0x4a3b7f
  if ((fr==0)) goto L_004a3b7f;
  // 0x4a3b70: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4a3b74: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3b78: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3b7a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3b7d: jp 0x4a3bac
  if (pf) goto L_004a3bac;
L_004a3b7f:;
  // 0x4a3b7f: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a3b84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3b85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3b86: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4a3b8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3b8b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3b8c: call 0x4b1a10
  esp-=4; W32(esp,0x4a3b91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3b91: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4a3b95: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3b98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3b9a: je 0x4a3ba1
  if ((fr==0)) goto L_004a3ba1;
  // 0x4a3b9c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3b9f: jne 0x4a3bac
  if ((fa!=fb)) goto L_004a3bac;
L_004a3ba1:;
  // 0x4a3ba1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3ba6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3ba8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3ba9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3baa:;
  // 0x4a3baa: fstp st(0)
  y1=y1; (void)0;
L_004a3bac:;
  // 0x4a3bac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3bae: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3bb0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3bb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3bc0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3bc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3bc1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3bc3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a3bc6: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3bc9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a3bcc: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a3bcf: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4a3bd1: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4a3bd3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4a3bd5: fld dword ptr [ecx + 4]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4a3bd8: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y3=y3-v; }
  // 0x4a3bdb: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3));
  // 0x4a3bdf: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4a3be2: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4-v; }
  // 0x4a3be5: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4));
  // 0x4a3be9: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3beb: fmulp st(3)
  y2=y2*y5; (void)0;
  // 0x4a3bed: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4a3bef: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4a3bf1: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3bf3: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a3bf5: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a3bf7: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3bf9: fxch st(2)
  { double v=y4; y4=y2; y2=v; }
  // 0x4a3bfb: fsqrt 
  y4=sqrt(y4);
  // 0x4a3bfd: fstp st(2)
  y2=y4; (void)0;
  // 0x4a3bff: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3c01: fcom dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); rt_fcom(c, y2, v);  }
  // 0x4a3c04: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3c06: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c09: jp 0x4a3ca7
  if (pf) goto L_004a3ca7;
  // 0x4a3c0f: fcomp dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a3c12: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3c14: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c17: jne 0x4a3ca9
  if ((fr!=0)) goto L_004a3ca9;
  // 0x4a3c1d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a3c21: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a3c25: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4a3c28: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a3c2c: fsub dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1-v; }
  // 0x4a3c2f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a3c33: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a3c37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3c38: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4a3c3c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a3c40: call 0x60bae0
  esp-=4; W32(esp,0x4a3c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3c45: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a3c49: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4a3c4c: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4a3c4f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3c52: call 0x60baa0
  esp-=4; W32(esp,0x4a3c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3c57: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a3c5b: fld dword ptr [ebp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x4a3c5e: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4a3c61: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3c64: call 0x60baa0
  esp-=4; W32(esp,0x4a3c69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3c69: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a3c6d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3c70: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3c72: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3c76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3c78: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3c7a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c7d: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3c7f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3c81: jne 0x4a3c8a
  if ((fr!=0)) goto L_004a3c8a;
  // 0x4a3c83: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c86: jne 0x4a3cab
  if ((fr!=0)) goto L_004a3cab;
  // 0x4a3c88: jmp 0x4a3c8f
  goto L_004a3c8f;
L_004a3c8a:;
  // 0x4a3c8a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c8d: je 0x4a3c9e
  if ((fr==0)) goto L_004a3c9e;
L_004a3c8f:;
  // 0x4a3c8f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3c93: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3c97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3c99: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3c9c: jp 0x4a3cab
  if (pf) goto L_004a3cab;
L_004a3c9e:;
  // 0x4a3c9e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3ca3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3ca5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3ca6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3ca7:;
  // 0x4a3ca7: fstp st(0)
  y2=y2; (void)0;
L_004a3ca9:;
  // 0x4a3ca9: fstp st(0)
  y1=y1; (void)0;
L_004a3cab:;
  // 0x4a3cab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3cad: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3caf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3cc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3cc1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3cc3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a3cc6: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3cc9: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a3ccb: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a3ccd: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4a3ccf: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a3cd2: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3-v; }
  // 0x4a3cd5: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3));
  // 0x4a3cd9: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a3cdc: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y4=y4-v; }
  // 0x4a3cdf: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4));
  // 0x4a3ce3: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3ce5: fmulp st(3)
  y2=y2*y5; (void)0;
  // 0x4a3ce7: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4a3ce9: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4a3ceb: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3ced: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a3cef: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a3cf1: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4a3cf3: fxch st(2)
  { double v=y4; y4=y2; y2=v; }
  // 0x4a3cf5: fsqrt 
  y4=sqrt(y4);
  // 0x4a3cf7: fstp st(2)
  y2=y4; (void)0;
  // 0x4a3cf9: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3cfb: fcom dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); rt_fcom(c, y2, v);  }
  // 0x4a3cfe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3d00: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d03: jp 0x4a3db0
  if (pf) goto L_004a3db0;
  // 0x4a3d09: fcomp dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4a3d0c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3d0e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d11: jne 0x4a3db2
  if ((fr!=0)) goto L_004a3db2;
  // 0x4a3d17: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a3d1b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a3d1f: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4a3d22: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a3d26: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4a3d29: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a3d2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3d2e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a3d32: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4a3d36: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a3d3a: call 0x60bae0
  esp-=4; W32(esp,0x4a3d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3d3f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a3d43: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4a3d46: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x4a3d49: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3d4c: call 0x60baa0
  esp-=4; W32(esp,0x4a3d51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3d51: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4a3d55: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4a3d58: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x4a3d5b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a3d5e: call 0x60baa0
  esp-=4; W32(esp,0x4a3d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a3d63: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4a3d67: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3d6a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3d6c: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3d70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4a3d72: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4a3d74: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d77: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3d79: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3d7b: jne 0x4a3d84
  if ((fr!=0)) goto L_004a3d84;
  // 0x4a3d7d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d80: jne 0x4a3db4
  if ((fr!=0)) goto L_004a3db4;
  // 0x4a3d82: jmp 0x4a3d89
  goto L_004a3d89;
L_004a3d84:;
  // 0x4a3d84: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d87: je 0x4a3d98
  if ((fr==0)) goto L_004a3d98;
L_004a3d89:;
  // 0x4a3d89: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a3d8d: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a3d91: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a3d93: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3d96: jp 0x4a3db4
  if (pf) goto L_004a3db4;
L_004a3d98:;
  // 0x4a3d98: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a3d9a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a3d9c: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x4a3d9e: call 0x4a34f0
  esp-=4; W32(esp,0x4a3da3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3da3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3da5: jne 0x4a3db4
  if ((fr!=0)) goto L_004a3db4;
  // 0x4a3da7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a3dac: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3dae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3daf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a3db0:;
  // 0x4a3db0: fstp st(0)
  y2=y2; (void)0;
L_004a3db2:;
  // 0x4a3db2: fstp st(0)
  y1=y1; (void)0;
L_004a3db4:;
  // 0x4a3db4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a3db6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3db8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3db9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a3dc0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3dc0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3dc1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3dc3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a3dc6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3dc9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3dca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3dcb: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a3dcf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3dd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3dd1: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4a3dd9: mov dword ptr [esp + 0x1c], 0x49742400
  W32((uint32_t)(esp+0x1cu),0x49742400u);
  // 0x4a3de1: call 0x470730
  esp-=4; W32(esp,0x4a3de6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3de6: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a3de9: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a3dec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3def: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3df1: je 0x4a3ea5
  if ((fr==0)) goto L_004a3ea5;
  // 0x4a3df7: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a3dfb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3dfc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3dfd: mov dword ptr [esp + 0x24], 1
  W32((uint32_t)(esp+0x24u),0x1u);
  // 0x4a3e05: call 0x60bf30
  esp-=4; W32(esp,0x4a3e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3e0a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a3e0c: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4a3e0e: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4a3e12: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a3e15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3e16: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y2=y2-v; }
  // 0x4a3e19: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a3e1c: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y3=y3-v; }
  // 0x4a3e1f: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a3e21: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a3e23: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a3e25: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a3e27: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3e29: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3e2b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a3e2d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3e2f: fsqrt 
  y4=sqrt(y4);
  // 0x4a3e31: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y4)); (void)0;
  // 0x4a3e35: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3e37: fstp st(0)
  y2=y2; (void)0;
  // 0x4a3e39: fstp st(0)
  y1=y1; (void)0;
  // 0x4a3e3b: call 0x46fc30
  esp-=4; W32(esp,0x4a3e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3e40: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3e43: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3e45: je 0x4a3ea5
  if ((fr==0)) goto L_004a3ea5;
L_004a3e47:;
  // 0x4a3e47: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a3e49: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4a3e4d: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a3e50: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x4a3e54: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a3e57: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3-v; }
  // 0x4a3e5b: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a3e5d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a3e5f: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3e61: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a3e63: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3e65: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a3e67: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a3e69: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3e6b: fsqrt 
  y4=sqrt(y4);
  // 0x4a3e6d: fstp st(3)
  y1=y4; (void)0;
  // 0x4a3e6f: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3e71: fstp st(0)
  y2=y2; (void)0;
  // 0x4a3e73: fcom dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v);  }
  // 0x4a3e77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3e79: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3e7c: jp 0x4a3e92
  if (pf) goto L_004a3e92;
  // 0x4a3e7e: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a3e82: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a3e86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3e87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3e88: call 0x60bf30
  esp-=4; W32(esp,0x4a3e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3e8d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3e90: jmp 0x4a3e94
  goto L_004a3e94;
L_004a3e92:;
  // 0x4a3e92: fstp st(0)
  y1=y1; (void)0;
L_004a3e94:;
  // 0x4a3e94: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a3e98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3e99: call 0x46fc30
  esp-=4; W32(esp,0x4a3e9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3e9e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3ea1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3ea3: jne 0x4a3e47
  if ((fr!=0)) goto L_004a3e47;
L_004a3ea5:;
  // 0x4a3ea5: call 0x4bcf20
  esp-=4; W32(esp,0x4a3eaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3eaa: call 0x4bcf30
  esp-=4; W32(esp,0x4a3eafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3eaf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a3eb1: cmp esi, 0xffff
  { uint32_t a=esi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3eb7: je 0x4a3f37
  if ((fa==fb)) goto L_004a3f37;
  // 0x4a3eb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a3ec0:;
  // 0x4a3ec0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a3ec4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3ec5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3ec6: call 0x4bce00
  esp-=4; W32(esp,0x4a3ecbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3ecb: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a3ecd: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x4a3ed1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3ed4: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a3ed7: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x4a3edb: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a3ede: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3-v; }
  // 0x4a3ee2: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a3ee4: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a3ee6: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3ee8: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a3eea: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3eec: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a3eee: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a3ef0: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3ef2: fsqrt 
  y4=sqrt(y4);
  // 0x4a3ef4: fstp st(3)
  y1=y4; (void)0;
  // 0x4a3ef6: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3ef8: fstp st(0)
  y2=y2; (void)0;
  // 0x4a3efa: fcom dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v);  }
  // 0x4a3efe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a3f00: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a3f03: jp 0x4a3f26
  if (pf) goto L_004a3f26;
  // 0x4a3f05: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a3f09: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4a3f0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3f0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3f0f: mov dword ptr [esp + 0x24], 2
  W32((uint32_t)(esp+0x24u),0x2u);
  // 0x4a3f17: call 0x60bf30
  esp-=4; W32(esp,0x4a3f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3f1c: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a3f1f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3f22: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x4a3f24: jmp 0x4a3f28
  goto L_004a3f28;
L_004a3f26:;
  // 0x4a3f26: fstp st(0)
  y1=y1; (void)0;
L_004a3f28:;
  // 0x4a3f28: call 0x4bcf30
  esp-=4; W32(esp,0x4a3f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3f2d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a3f2f: cmp esi, 0xffff
  { uint32_t a=esi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3f35: jne 0x4a3ec0
  if ((fa!=fb)) goto L_004a3ec0;
L_004a3f37:;
  // 0x4a3f37: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a3f3b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a3f3c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a3f3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a3f3e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a3f40: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a3f41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
