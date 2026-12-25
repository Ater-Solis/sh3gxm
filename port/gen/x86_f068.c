#include "x86rt.h"
#include "x86_funcs.h"

void F_004cac70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cac70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cac71: call 0x4ec440
  esp-=4; W32(esp,0x4cac76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ec440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cac76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cac78: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cac7c: jne 0x4cac87
  if ((fr!=0)) goto L_004cac87;
  // 0x4cac7e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cac7f: call 0x4ca820
  esp-=4; W32(esp,0x4cac84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ca820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cac84: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cac87:;
  // 0x4cac87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cac88: call 0x4cab40
  esp-=4; W32(esp,0x4cac8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cac8d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cac90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cac91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004caca0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4caca0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caca3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4caca4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4caca5: call 0x60cc90
  esp-=4; W32(esp,0x4cacaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cacaa: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cacac: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4cacb0: jne 0x4cad03
  if ((fr!=0)) goto L_004cad03;
  // 0x4cacb2: mov eax, dword ptr [0x712c190]
  eax=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4cacb7: add eax, -0xb
  { uint32_t a=eax, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cacba: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cacbd: ja 0x4cacfa
  if ((fa>fb)) goto L_004cacfa;
  // 0x4cacbf: movzx eax, byte ptr [eax + 0x4caf8c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4caf8cu)));
  // 0x4cacc6: jmp dword ptr [eax*4 + 0x4caf7c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4caf7cu)); switch (t) { case 0x4caccdu: goto L_004caccd; case 0x4cacdcu: goto L_004cacdc; case 0x4cacebu: goto L_004caceb; case 0x4cacfau: goto L_004cacfa; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004caccd:;
  // 0x4caccd: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4cacd0: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x4cacd6: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4cacda: jmp 0x4cad10
  goto L_004cad10;
L_004cacdc:;
  // 0x4cacdc: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4cacdf: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x4cace5: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4cace9: jmp 0x4cad10
  goto L_004cad10;
L_004caceb:;
  // 0x4caceb: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4cacee: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4cacf4: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4cacf8: jmp 0x4cad10
  goto L_004cad10;
L_004cacfa:;
  // 0x4cacfa: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4cacfd: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x4cad01: jmp 0x4cad10
  goto L_004cad10;
L_004cad03:;
  // 0x4cad03: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4cad09: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4cad0c: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
L_004cad10:;
  // 0x4cad10: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4cad12: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cad13: fsub dword ptr [esi + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd0u))); y1=y1-v; }
  // 0x4cad19: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4cad1c: fsub dword ptr [esi + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd4u))); y2=y2-v; }
  // 0x4cad22: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x4cad26: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4cad2a: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4cad2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cad2e: fsub dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y2=y2-v; }
  // 0x4cad34: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cad35: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4cad37: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4cad39: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4cad3b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cad3d: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4cad3f: fsqrt 
  y3=sqrt(y3);
  // 0x4cad41: fstp st(2)
  y1=y3; (void)0;
  // 0x4cad43: fstp st(0)
  y2=y2; (void)0;
  // 0x4cad45: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4cad48: call 0x60baf0
  esp-=4; W32(esp,0x4cad4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cad4d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cad51: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cad54: call 0x60baa0
  esp-=4; W32(esp,0x4cad59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cad59: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4cad5d: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4cad62: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cad64: mov edi, dword ptr [esp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4cad68: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4cad6c: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cad6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cad70: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4cad74: call 0x60bb60
  esp-=4; W32(esp,0x4cad79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cad79: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4cad7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cad80: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4cad84: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cad88: call 0x60bb70
  esp-=4; W32(esp,0x4cad8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cad8d: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4cad93: mov ecx, dword ptr [esi + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x4cad96: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cad9a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cad9b: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4cad9f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4cada3: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4cada7: call 0x473030
  esp-=4; W32(esp,0x4cadacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cadac: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4cadb0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cadb3: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cadb9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cadba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cadbc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cadbf: jp 0x4cadca
  if (pf) goto L_004cadca;
  // 0x4cadc1: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x4cadc4: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4cadc8: jmp 0x4cade4
  goto L_004cade4;
L_004cadca:;
  // 0x4cadca: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4cadce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cadcf: call 0x60bb60
  esp-=4; W32(esp,0x4cadd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cadd4: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4cadda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caddd: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x4cade0: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_004cade4:;
  // 0x4cade4: push 0x136
  { uint32_t v=0x136u; esp-=4; W32(esp,v); }
  // 0x4cade9: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4caded: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cadee: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cadf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cadf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cadf4: push 0x712c270
  { uint32_t v=0x712c270u; esp-=4; W32(esp,v); }
  // 0x4cadf9: call 0x4b1a10
  esp-=4; W32(esp,0x4cadfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cadfe: mov eax, dword ptr [0x712c270]
  eax=(uint32_t)(R32((uint32_t)(0x712c270u)));
  // 0x4cae03: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4cae08: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cae0b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cae0d: jne 0x4cae3a
  if ((fa!=fb)) goto L_004cae3a;
  // 0x4cae0f: mov ecx, dword ptr [0x712c294]
  ecx=(uint32_t)(R32((uint32_t)(0x712c294u)));
  // 0x4cae15: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cae18: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cae1d: ja 0x4cae29
  if ((fa>fb)) goto L_004cae29;
  // 0x4cae1f: je 0x4cae3a
  if ((fa==fb)) goto L_004cae3a;
  // 0x4cae21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cae22: je 0x4cae3a
  if (zf) goto L_004cae3a;
  // 0x4cae24: sub eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cae27: jmp 0x4cae2e
  goto L_004cae2e;
L_004cae29:;
  // 0x4cae29: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004cae2e:;
  // 0x4cae2e: je 0x4cae3a
  if (zf) goto L_004cae3a;
  // 0x4cae30: mov dword ptr [0x712c270], 0
  W32((uint32_t)(0x712c270u),0x0u);
L_004cae3a:;
  // 0x4cae3a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4cae3d: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4cae43: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4cae47: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4cae4b: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cae51: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cae53: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cae56: jp 0x4cae5f
  if (pf) goto L_004cae5f;
  // 0x4cae58: push 0xbf060a92
  { uint32_t v=0xbf060a92u; esp-=4; W32(esp,v); }
  // 0x4cae5d: jmp 0x4cae6d
  goto L_004cae6d;
L_004cae5f:;
  // 0x4cae5f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4cae63: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cae64: fsub qword ptr [0x6926a0]
  { double v=rt_f64(R64((uint32_t)(0x6926a0u))); y1=y1-v; }
  // 0x4cae6a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
L_004cae6d:;
  // 0x4cae6d: call 0x60bb60
  esp-=4; W32(esp,0x4cae72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cae72: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x4cae78: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cae7b: push 0x136
  { uint32_t v=0x136u; esp-=4; W32(esp,v); }
  // 0x4cae80: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4cae84: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4cae88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cae89: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cae8d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cae8e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cae92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cae93: push 0x712c2e8
  { uint32_t v=0x712c2e8u; esp-=4; W32(esp,v); }
  // 0x4cae98: call 0x4b1a10
  esp-=4; W32(esp,0x4cae9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cae9d: mov eax, dword ptr [0x712c270]
  eax=(uint32_t)(R32((uint32_t)(0x712c270u)));
  // 0x4caea2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caea5: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4caea7: je 0x4caec8
  if ((fa==fb)) goto L_004caec8;
  // 0x4caea9: cmp dword ptr [0x712c2e8], ebx
  { uint32_t a=R32((uint32_t)(0x712c2e8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4caeaf: je 0x4caec8
  if ((fa==fb)) goto L_004caec8;
  // 0x4caeb1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4caeb2: mov dword ptr [0x712c14c], 0x459ab000
  W32((uint32_t)(0x712c14cu),0x459ab000u);
  // 0x4caebc: mov byte ptr [0x712c652], 0
  W8((uint32_t)(0x712c652u),0x0u);
  // 0x4caec3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4caec4: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caec7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004caec8:;
  // 0x4caec8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4caecc: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4caed0: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4caed4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4caed5: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4caed9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4caeda: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4caede: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4caee6: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4caeea: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x4caef2: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4caef6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4caefa: call 0x62a5f0
  esp-=4; W32(esp,0x4caeffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caeff: push 0x712c2fc
  { uint32_t v=0x712c2fcu; esp-=4; W32(esp,v); }
  // 0x4caf04: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4caf08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4caf09: call 0x62a5f0
  esp-=4; W32(esp,0x4caf0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4caf0e: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4caf12: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x4caf16: mov byte ptr [0x712c652], bl
  W8((uint32_t)(0x712c652u),(ebx&0xffu));
  // 0x4caf1c: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4caf20: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x4caf24: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4caf26: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4caf2a: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2*v; }
  // 0x4caf2e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4caf30: fstp dword ptr [0x712c148]
  W32((uint32_t)(0x712c148u), rt_u32f((float)y1)); (void)0;
  // 0x4caf36: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4caf3a: fsub dword ptr [0x712c2ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c2ecu))); y1=y1-v; }
  // 0x4caf40: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4caf44: fsub dword ptr [0x712c2f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c2f4u))); y2=y2-v; }
  // 0x4caf4a: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4caf4c: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x4caf4e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4caf50: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4caf52: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x4caf54: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4caf56: fsqrt 
  y2=sqrt(y2);
  // 0x4caf58: fst dword ptr [0x712c14c]
  W32((uint32_t)(0x712c14cu), rt_u32f((float)y2));
  // 0x4caf5e: fstp st(1)
  y1=y2; (void)0;
  // 0x4caf60: fcomp dword ptr [0x692698]
  { double v=(double)rt_f32(R32((uint32_t)(0x692698u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4caf66: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4caf68: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4caf6b: jnp 0x4caf74
  if (!pf) goto L_004caf74;
  // 0x4caf6d: mov byte ptr [0x712c652], 0
  W8((uint32_t)(0x712c652u),0x0u);
L_004caf74:;
  // 0x4caf74: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4caf75: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4caf76: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4caf79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cb030(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb030: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb033: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cb034: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cb035: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4cb039: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cb03b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb03d: lea eax, [edi + 0x68]
  eax=(uint32_t)((uint32_t)(edi+0x68u));
  // 0x4cb040: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cb042: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cb045: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4cb049: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4cb04d: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4cb053: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cb056: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4cb05a: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cb05d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cb061: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4cb065: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4cb069: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cb06d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4cb06f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cb073: je 0x4cb095
  if ((fr==0)) goto L_004cb095;
L_004cb075:;
  // 0x4cb075: mov eax, dword ptr [esi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x4cb07b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb07d: jne 0x4cb08e
  if ((fr!=0)) goto L_004cb08e;
  // 0x4cb07f: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4cb083: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cb084: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cb085: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cb086: call 0x4a75e0
  esp-=4; W32(esp,0x4cb08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a75e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb08b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cb08e:;
  // 0x4cb08e: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4cb091: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb093: jne 0x4cb075
  if ((fr!=0)) goto L_004cb075;
L_004cb095:;
  // 0x4cb095: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cb096: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cb097: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb09a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cb0a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb0a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cb0a4: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4cb0a9: mov dword ptr [eax + 0x22ec], ecx
  W32((uint32_t)(eax+0x22ecu),ecx);
  // 0x4cb0af: mov dword ptr [eax + 0x221c], ecx
  W32((uint32_t)(eax+0x221cu),ecx);
  // 0x4cb0b5: mov dword ptr [eax + 0x214c], ecx
  W32((uint32_t)(eax+0x214cu),ecx);
  // 0x4cb0bb: mov dword ptr [eax + 0x207c], ecx
  W32((uint32_t)(eax+0x207cu),ecx);
  // 0x4cb0c1: mov dword ptr [eax + 0x1fac], ecx
  W32((uint32_t)(eax+0x1facu),ecx);
  // 0x4cb0c7: mov dword ptr [eax + 0x1edc], ecx
  W32((uint32_t)(eax+0x1edcu),ecx);
  // 0x4cb0cd: mov dword ptr [eax + 0x1e0c], ecx
  W32((uint32_t)(eax+0x1e0cu),ecx);
  // 0x4cb0d3: mov dword ptr [eax + 0x1c6c], ecx
  W32((uint32_t)(eax+0x1c6cu),ecx);
  // 0x4cb0d9: mov dword ptr [eax + 0x1acc], ecx
  W32((uint32_t)(eax+0x1accu),ecx);
  // 0x4cb0df: mov dword ptr [eax + 0x19fc], ecx
  W32((uint32_t)(eax+0x19fcu),ecx);
  // 0x4cb0e5: mov dword ptr [eax + 0x192c], ecx
  W32((uint32_t)(eax+0x192cu),ecx);
  // 0x4cb0eb: mov dword ptr [eax + 0x185c], ecx
  W32((uint32_t)(eax+0x185cu),ecx);
  // 0x4cb0f1: mov dword ptr [eax + 0x178c], ecx
  W32((uint32_t)(eax+0x178cu),ecx);
  // 0x4cb0f7: mov dword ptr [eax + 0x15ec], ecx
  W32((uint32_t)(eax+0x15ecu),ecx);
  // 0x4cb0fd: mov dword ptr [eax + 0x151c], ecx
  W32((uint32_t)(eax+0x151cu),ecx);
  // 0x4cb103: mov dword ptr [eax + 0x144c], ecx
  W32((uint32_t)(eax+0x144cu),ecx);
  // 0x4cb109: mov dword ptr [eax + 0x137c], ecx
  W32((uint32_t)(eax+0x137cu),ecx);
  // 0x4cb10f: mov dword ptr [eax + 0x12ac], ecx
  W32((uint32_t)(eax+0x12acu),ecx);
  // 0x4cb115: mov dword ptr [eax + 0x110c], ecx
  W32((uint32_t)(eax+0x110cu),ecx);
  // 0x4cb11b: mov dword ptr [eax + 0x103c], ecx
  W32((uint32_t)(eax+0x103cu),ecx);
  // 0x4cb121: mov dword ptr [eax + 0xf6c], ecx
  W32((uint32_t)(eax+0xf6cu),ecx);
  // 0x4cb127: mov dword ptr [eax + 0xcfc], ecx
  W32((uint32_t)(eax+0xcfcu),ecx);
  // 0x4cb12d: mov dword ptr [eax + 0x9bc], ecx
  W32((uint32_t)(eax+0x9bcu),ecx);
  // 0x4cb133: mov dword ptr [eax + 0x81c], ecx
  W32((uint32_t)(eax+0x81cu),ecx);
  // 0x4cb139: mov dword ptr [eax + 0x5ac], ecx
  W32((uint32_t)(eax+0x5acu),ecx);
  // 0x4cb13f: mov dword ptr [eax + 0x40c], ecx
  W32((uint32_t)(eax+0x40cu),ecx);
  // 0x4cb145: mov dword ptr [eax + 0x26c], ecx
  W32((uint32_t)(eax+0x26cu),ecx);
  // 0x4cb14b: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x4cb151: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cb153: mov dword ptr [eax + 0x1d3c], ecx
  W32((uint32_t)(eax+0x1d3cu),ecx);
  // 0x4cb159: mov dword ptr [eax + 0x1b9c], ecx
  W32((uint32_t)(eax+0x1b9cu),ecx);
  // 0x4cb15f: mov dword ptr [eax + 0x16bc], ecx
  W32((uint32_t)(eax+0x16bcu),ecx);
  // 0x4cb165: mov dword ptr [eax + 0x11dc], ecx
  W32((uint32_t)(eax+0x11dcu),ecx);
  // 0x4cb16b: mov dword ptr [eax + 0xe9c], ecx
  W32((uint32_t)(eax+0xe9cu),ecx);
  // 0x4cb171: mov dword ptr [eax + 0xdcc], ecx
  W32((uint32_t)(eax+0xdccu),ecx);
  // 0x4cb177: mov dword ptr [eax + 0xc2c], ecx
  W32((uint32_t)(eax+0xc2cu),ecx);
  // 0x4cb17d: mov dword ptr [eax + 0xb5c], ecx
  W32((uint32_t)(eax+0xb5cu),ecx);
  // 0x4cb183: mov dword ptr [eax + 0xa8c], ecx
  W32((uint32_t)(eax+0xa8cu),ecx);
  // 0x4cb189: mov dword ptr [eax + 0x8ec], ecx
  W32((uint32_t)(eax+0x8ecu),ecx);
  // 0x4cb18f: mov dword ptr [eax + 0x74c], ecx
  W32((uint32_t)(eax+0x74cu),ecx);
  // 0x4cb195: mov dword ptr [eax + 0x67c], ecx
  W32((uint32_t)(eax+0x67cu),ecx);
  // 0x4cb19b: mov dword ptr [eax + 0x4dc], ecx
  W32((uint32_t)(eax+0x4dcu),ecx);
  // 0x4cb1a1: mov dword ptr [eax + 0x33c], ecx
  W32((uint32_t)(eax+0x33cu),ecx);
  // 0x4cb1a7: mov dword ptr [eax + 0x19c], ecx
  W32((uint32_t)(eax+0x19cu),ecx);
  // 0x4cb1ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb1b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cb1b4: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4cb1b9: mov dword ptr [eax + 0x1d3c], ecx
  W32((uint32_t)(eax+0x1d3cu),ecx);
  // 0x4cb1bf: mov dword ptr [eax + 0x1b9c], ecx
  W32((uint32_t)(eax+0x1b9cu),ecx);
  // 0x4cb1c5: mov dword ptr [eax + 0x16bc], ecx
  W32((uint32_t)(eax+0x16bcu),ecx);
  // 0x4cb1cb: mov dword ptr [eax + 0x11dc], ecx
  W32((uint32_t)(eax+0x11dcu),ecx);
  // 0x4cb1d1: mov dword ptr [eax + 0xe9c], ecx
  W32((uint32_t)(eax+0xe9cu),ecx);
  // 0x4cb1d7: mov dword ptr [eax + 0xdcc], ecx
  W32((uint32_t)(eax+0xdccu),ecx);
  // 0x4cb1dd: mov dword ptr [eax + 0xc2c], ecx
  W32((uint32_t)(eax+0xc2cu),ecx);
  // 0x4cb1e3: mov dword ptr [eax + 0xb5c], ecx
  W32((uint32_t)(eax+0xb5cu),ecx);
  // 0x4cb1e9: mov dword ptr [eax + 0xa8c], ecx
  W32((uint32_t)(eax+0xa8cu),ecx);
  // 0x4cb1ef: mov dword ptr [eax + 0x8ec], ecx
  W32((uint32_t)(eax+0x8ecu),ecx);
  // 0x4cb1f5: mov dword ptr [eax + 0x74c], ecx
  W32((uint32_t)(eax+0x74cu),ecx);
  // 0x4cb1fb: mov dword ptr [eax + 0x67c], ecx
  W32((uint32_t)(eax+0x67cu),ecx);
  // 0x4cb201: mov dword ptr [eax + 0x4dc], ecx
  W32((uint32_t)(eax+0x4dcu),ecx);
  // 0x4cb207: mov dword ptr [eax + 0x33c], ecx
  W32((uint32_t)(eax+0x33cu),ecx);
  // 0x4cb20d: mov dword ptr [eax + 0x19c], ecx
  W32((uint32_t)(eax+0x19cu),ecx);
  // 0x4cb213: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cb215: mov dword ptr [eax + 0x22ec], ecx
  W32((uint32_t)(eax+0x22ecu),ecx);
  // 0x4cb21b: mov dword ptr [eax + 0x221c], ecx
  W32((uint32_t)(eax+0x221cu),ecx);
  // 0x4cb221: mov dword ptr [eax + 0x214c], ecx
  W32((uint32_t)(eax+0x214cu),ecx);
  // 0x4cb227: mov dword ptr [eax + 0x207c], ecx
  W32((uint32_t)(eax+0x207cu),ecx);
  // 0x4cb22d: mov dword ptr [eax + 0x1fac], ecx
  W32((uint32_t)(eax+0x1facu),ecx);
  // 0x4cb233: mov dword ptr [eax + 0x1edc], ecx
  W32((uint32_t)(eax+0x1edcu),ecx);
  // 0x4cb239: mov dword ptr [eax + 0x1e0c], ecx
  W32((uint32_t)(eax+0x1e0cu),ecx);
  // 0x4cb23f: mov dword ptr [eax + 0x1c6c], ecx
  W32((uint32_t)(eax+0x1c6cu),ecx);
  // 0x4cb245: mov dword ptr [eax + 0x1acc], ecx
  W32((uint32_t)(eax+0x1accu),ecx);
  // 0x4cb24b: mov dword ptr [eax + 0x19fc], ecx
  W32((uint32_t)(eax+0x19fcu),ecx);
  // 0x4cb251: mov dword ptr [eax + 0x192c], ecx
  W32((uint32_t)(eax+0x192cu),ecx);
  // 0x4cb257: mov dword ptr [eax + 0x185c], ecx
  W32((uint32_t)(eax+0x185cu),ecx);
  // 0x4cb25d: mov dword ptr [eax + 0x178c], ecx
  W32((uint32_t)(eax+0x178cu),ecx);
  // 0x4cb263: mov dword ptr [eax + 0x15ec], ecx
  W32((uint32_t)(eax+0x15ecu),ecx);
  // 0x4cb269: mov dword ptr [eax + 0x151c], ecx
  W32((uint32_t)(eax+0x151cu),ecx);
  // 0x4cb26f: mov dword ptr [eax + 0x144c], ecx
  W32((uint32_t)(eax+0x144cu),ecx);
  // 0x4cb275: mov dword ptr [eax + 0x137c], ecx
  W32((uint32_t)(eax+0x137cu),ecx);
  // 0x4cb27b: mov dword ptr [eax + 0x12ac], ecx
  W32((uint32_t)(eax+0x12acu),ecx);
  // 0x4cb281: mov dword ptr [eax + 0xf6c], ecx
  W32((uint32_t)(eax+0xf6cu),ecx);
  // 0x4cb287: mov dword ptr [eax + 0xcfc], ecx
  W32((uint32_t)(eax+0xcfcu),ecx);
  // 0x4cb28d: mov dword ptr [eax + 0x9bc], ecx
  W32((uint32_t)(eax+0x9bcu),ecx);
  // 0x4cb293: mov dword ptr [eax + 0x81c], ecx
  W32((uint32_t)(eax+0x81cu),ecx);
  // 0x4cb299: mov dword ptr [eax + 0x5ac], ecx
  W32((uint32_t)(eax+0x5acu),ecx);
  // 0x4cb29f: mov dword ptr [eax + 0x40c], ecx
  W32((uint32_t)(eax+0x40cu),ecx);
  // 0x4cb2a5: mov dword ptr [eax + 0x26c], ecx
  W32((uint32_t)(eax+0x26cu),ecx);
  // 0x4cb2ab: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x4cb2b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb2c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cb2c4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cb2c6: mov dword ptr [eax + 0xe9c], ecx
  W32((uint32_t)(eax+0xe9cu),ecx);
  // 0x4cb2cc: mov dword ptr [eax + 0xdcc], ecx
  W32((uint32_t)(eax+0xdccu),ecx);
  // 0x4cb2d2: mov dword ptr [eax + 0xb5c], ecx
  W32((uint32_t)(eax+0xb5cu),ecx);
  // 0x4cb2d8: mov dword ptr [eax + 0xa8c], ecx
  W32((uint32_t)(eax+0xa8cu),ecx);
  // 0x4cb2de: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4cb2e3: mov dword ptr [eax + 0x22ec], ecx
  W32((uint32_t)(eax+0x22ecu),ecx);
  // 0x4cb2e9: mov dword ptr [eax + 0x221c], ecx
  W32((uint32_t)(eax+0x221cu),ecx);
  // 0x4cb2ef: mov dword ptr [eax + 0x214c], ecx
  W32((uint32_t)(eax+0x214cu),ecx);
  // 0x4cb2f5: mov dword ptr [eax + 0x207c], ecx
  W32((uint32_t)(eax+0x207cu),ecx);
  // 0x4cb2fb: mov dword ptr [eax + 0x1fac], ecx
  W32((uint32_t)(eax+0x1facu),ecx);
  // 0x4cb301: mov dword ptr [eax + 0x1edc], ecx
  W32((uint32_t)(eax+0x1edcu),ecx);
  // 0x4cb307: mov dword ptr [eax + 0x1e0c], ecx
  W32((uint32_t)(eax+0x1e0cu),ecx);
  // 0x4cb30d: mov dword ptr [eax + 0x1d3c], ecx
  W32((uint32_t)(eax+0x1d3cu),ecx);
  // 0x4cb313: mov dword ptr [eax + 0x1c6c], ecx
  W32((uint32_t)(eax+0x1c6cu),ecx);
  // 0x4cb319: mov dword ptr [eax + 0x1b9c], ecx
  W32((uint32_t)(eax+0x1b9cu),ecx);
  // 0x4cb31f: mov dword ptr [eax + 0x1acc], ecx
  W32((uint32_t)(eax+0x1accu),ecx);
  // 0x4cb325: mov dword ptr [eax + 0x19fc], ecx
  W32((uint32_t)(eax+0x19fcu),ecx);
  // 0x4cb32b: mov dword ptr [eax + 0x192c], ecx
  W32((uint32_t)(eax+0x192cu),ecx);
  // 0x4cb331: mov dword ptr [eax + 0x185c], ecx
  W32((uint32_t)(eax+0x185cu),ecx);
  // 0x4cb337: mov dword ptr [eax + 0x178c], ecx
  W32((uint32_t)(eax+0x178cu),ecx);
  // 0x4cb33d: mov dword ptr [eax + 0x16bc], ecx
  W32((uint32_t)(eax+0x16bcu),ecx);
  // 0x4cb343: mov dword ptr [eax + 0x15ec], ecx
  W32((uint32_t)(eax+0x15ecu),ecx);
  // 0x4cb349: mov dword ptr [eax + 0x151c], ecx
  W32((uint32_t)(eax+0x151cu),ecx);
  // 0x4cb34f: mov dword ptr [eax + 0x144c], ecx
  W32((uint32_t)(eax+0x144cu),ecx);
  // 0x4cb355: mov dword ptr [eax + 0x137c], ecx
  W32((uint32_t)(eax+0x137cu),ecx);
  // 0x4cb35b: mov dword ptr [eax + 0x12ac], ecx
  W32((uint32_t)(eax+0x12acu),ecx);
  // 0x4cb361: mov dword ptr [eax + 0x11dc], ecx
  W32((uint32_t)(eax+0x11dcu),ecx);
  // 0x4cb367: mov dword ptr [eax + 0x110c], ecx
  W32((uint32_t)(eax+0x110cu),ecx);
  // 0x4cb36d: mov dword ptr [eax + 0x103c], ecx
  W32((uint32_t)(eax+0x103cu),ecx);
  // 0x4cb373: mov dword ptr [eax + 0xf6c], ecx
  W32((uint32_t)(eax+0xf6cu),ecx);
  // 0x4cb379: mov dword ptr [eax + 0xcfc], ecx
  W32((uint32_t)(eax+0xcfcu),ecx);
  // 0x4cb37f: mov dword ptr [eax + 0xc2c], ecx
  W32((uint32_t)(eax+0xc2cu),ecx);
  // 0x4cb385: mov dword ptr [eax + 0x9bc], ecx
  W32((uint32_t)(eax+0x9bcu),ecx);
  // 0x4cb38b: mov dword ptr [eax + 0x8ec], ecx
  W32((uint32_t)(eax+0x8ecu),ecx);
  // 0x4cb391: mov dword ptr [eax + 0x81c], ecx
  W32((uint32_t)(eax+0x81cu),ecx);
  // 0x4cb397: mov dword ptr [eax + 0x74c], ecx
  W32((uint32_t)(eax+0x74cu),ecx);
  // 0x4cb39d: mov dword ptr [eax + 0x67c], ecx
  W32((uint32_t)(eax+0x67cu),ecx);
  // 0x4cb3a3: mov dword ptr [eax + 0x5ac], ecx
  W32((uint32_t)(eax+0x5acu),ecx);
  // 0x4cb3a9: mov dword ptr [eax + 0x4dc], ecx
  W32((uint32_t)(eax+0x4dcu),ecx);
  // 0x4cb3af: mov dword ptr [eax + 0x40c], ecx
  W32((uint32_t)(eax+0x40cu),ecx);
  // 0x4cb3b5: mov dword ptr [eax + 0x33c], ecx
  W32((uint32_t)(eax+0x33cu),ecx);
  // 0x4cb3bb: mov dword ptr [eax + 0x26c], ecx
  W32((uint32_t)(eax+0x26cu),ecx);
  // 0x4cb3c1: mov dword ptr [eax + 0x19c], ecx
  W32((uint32_t)(eax+0x19cu),ecx);
  // 0x4cb3c7: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x4cb3cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb3d0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cb3d4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cb3d6: mov dword ptr [eax + 0x22ec], ecx
  W32((uint32_t)(eax+0x22ecu),ecx);
  // 0x4cb3dc: mov dword ptr [eax + 0x221c], ecx
  W32((uint32_t)(eax+0x221cu),ecx);
  // 0x4cb3e2: mov dword ptr [eax + 0x214c], ecx
  W32((uint32_t)(eax+0x214cu),ecx);
  // 0x4cb3e8: mov dword ptr [eax + 0x207c], ecx
  W32((uint32_t)(eax+0x207cu),ecx);
  // 0x4cb3ee: mov dword ptr [eax + 0x1fac], ecx
  W32((uint32_t)(eax+0x1facu),ecx);
  // 0x4cb3f4: mov dword ptr [eax + 0x1edc], ecx
  W32((uint32_t)(eax+0x1edcu),ecx);
  // 0x4cb3fa: mov dword ptr [eax + 0x1e0c], ecx
  W32((uint32_t)(eax+0x1e0cu),ecx);
  // 0x4cb400: mov dword ptr [eax + 0x1d3c], ecx
  W32((uint32_t)(eax+0x1d3cu),ecx);
  // 0x4cb406: mov dword ptr [eax + 0x1c6c], ecx
  W32((uint32_t)(eax+0x1c6cu),ecx);
  // 0x4cb40c: mov dword ptr [eax + 0x1b9c], ecx
  W32((uint32_t)(eax+0x1b9cu),ecx);
  // 0x4cb412: mov dword ptr [eax + 0x1acc], ecx
  W32((uint32_t)(eax+0x1accu),ecx);
  // 0x4cb418: mov dword ptr [eax + 0x19fc], ecx
  W32((uint32_t)(eax+0x19fcu),ecx);
  // 0x4cb41e: mov dword ptr [eax + 0x192c], ecx
  W32((uint32_t)(eax+0x192cu),ecx);
  // 0x4cb424: mov dword ptr [eax + 0x185c], ecx
  W32((uint32_t)(eax+0x185cu),ecx);
  // 0x4cb42a: mov dword ptr [eax + 0x178c], ecx
  W32((uint32_t)(eax+0x178cu),ecx);
  // 0x4cb430: mov dword ptr [eax + 0x16bc], ecx
  W32((uint32_t)(eax+0x16bcu),ecx);
  // 0x4cb436: mov dword ptr [eax + 0x15ec], ecx
  W32((uint32_t)(eax+0x15ecu),ecx);
  // 0x4cb43c: mov dword ptr [eax + 0x151c], ecx
  W32((uint32_t)(eax+0x151cu),ecx);
  // 0x4cb442: mov dword ptr [eax + 0x144c], ecx
  W32((uint32_t)(eax+0x144cu),ecx);
  // 0x4cb448: mov dword ptr [eax + 0x137c], ecx
  W32((uint32_t)(eax+0x137cu),ecx);
  // 0x4cb44e: mov dword ptr [eax + 0x12ac], ecx
  W32((uint32_t)(eax+0x12acu),ecx);
  // 0x4cb454: mov dword ptr [eax + 0x11dc], ecx
  W32((uint32_t)(eax+0x11dcu),ecx);
  // 0x4cb45a: mov dword ptr [eax + 0x110c], ecx
  W32((uint32_t)(eax+0x110cu),ecx);
  // 0x4cb460: mov dword ptr [eax + 0x103c], ecx
  W32((uint32_t)(eax+0x103cu),ecx);
  // 0x4cb466: mov dword ptr [eax + 0xf6c], ecx
  W32((uint32_t)(eax+0xf6cu),ecx);
  // 0x4cb46c: mov dword ptr [eax + 0xcfc], ecx
  W32((uint32_t)(eax+0xcfcu),ecx);
  // 0x4cb472: mov dword ptr [eax + 0xc2c], ecx
  W32((uint32_t)(eax+0xc2cu),ecx);
  // 0x4cb478: mov dword ptr [eax + 0x9bc], ecx
  W32((uint32_t)(eax+0x9bcu),ecx);
  // 0x4cb47e: mov dword ptr [eax + 0x8ec], ecx
  W32((uint32_t)(eax+0x8ecu),ecx);
  // 0x4cb484: mov dword ptr [eax + 0x81c], ecx
  W32((uint32_t)(eax+0x81cu),ecx);
  // 0x4cb48a: mov dword ptr [eax + 0x74c], ecx
  W32((uint32_t)(eax+0x74cu),ecx);
  // 0x4cb490: mov dword ptr [eax + 0x67c], ecx
  W32((uint32_t)(eax+0x67cu),ecx);
  // 0x4cb496: mov dword ptr [eax + 0x5ac], ecx
  W32((uint32_t)(eax+0x5acu),ecx);
  // 0x4cb49c: mov dword ptr [eax + 0x4dc], ecx
  W32((uint32_t)(eax+0x4dcu),ecx);
  // 0x4cb4a2: mov dword ptr [eax + 0x40c], ecx
  W32((uint32_t)(eax+0x40cu),ecx);
  // 0x4cb4a8: mov dword ptr [eax + 0x33c], ecx
  W32((uint32_t)(eax+0x33cu),ecx);
  // 0x4cb4ae: mov dword ptr [eax + 0x26c], ecx
  W32((uint32_t)(eax+0x26cu),ecx);
  // 0x4cb4b4: mov dword ptr [eax + 0x19c], ecx
  W32((uint32_t)(eax+0x19cu),ecx);
  // 0x4cb4ba: mov dword ptr [eax + 0xcc], ecx
  W32((uint32_t)(eax+0xccu),ecx);
  // 0x4cb4c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb500: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cb504: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb507: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb509: je 0x4cb520
  if ((fr==0)) goto L_004cb520;
  // 0x4cb50b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cb50d: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x4cb511: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cb512: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cb514: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cb515: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x4cb518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4cb518: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb51a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cb51e: jge 0x4cb525
  if ((!((fr>>31)&1u))) goto L_004cb525;
L_004cb520:;
  // 0x4cb520: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004cb525:;
  // 0x4cb525: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb528: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb560(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb560: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb563: push 0x6d088c
  { uint32_t v=0x6d088cu; esp-=4; W32(esp,v); }
  // 0x4cb568: call 0x47a8b0
  esp-=4; W32(esp,0x4cb56du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb56d: push 0xb4
  { uint32_t v=0xb4u; esp-=4; W32(esp,v); }
  // 0x4cb572: push 0xa0
  { uint32_t v=0xa0u; esp-=4; W32(esp,v); }
  // 0x4cb577: push 0xa0
  { uint32_t v=0xa0u; esp-=4; W32(esp,v); }
  // 0x4cb57c: push 0xa0
  { uint32_t v=0xa0u; esp-=4; W32(esp,v); }
  // 0x4cb581: call 0x476770
  esp-=4; W32(esp,0x4cb586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb586: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb589: call 0x4799c0
  esp-=4; W32(esp,0x4cb58eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004799c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb58e: cmp dword ptr [esp + 0x14], 0xb4
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0xb4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cb596: jne 0x4cb5de
  if ((fa!=fb)) goto L_004cb5de;
  // 0x4cb598: movsx eax, word ptr [0x6d0890]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x6d0890u)));
  // 0x4cb59f: movsx ecx, word ptr [0x6d088e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x6d088eu)));
  // 0x4cb5a6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cb5a8: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4cb5ac: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4cb5ae: mov dword ptr [esp + 4], 0x47c35000
  W32((uint32_t)(esp+0x4u),0x47c35000u);
  // 0x4cb5b6: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4cb5ba: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4cb5c2: fsubr dword ptr [0x6926c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926c8u))); y1=v-y1; }
  // 0x4cb5c8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cb5cc: call 0x477570
  esp-=4; W32(esp,0x4cb5d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb5d1: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4cb5d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cb5d6: call 0x479990
  esp-=4; W32(esp,0x4cb5dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb5db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cb5de:;
  // 0x4cb5de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb5e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cb6f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb6f0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb6f3: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4cb6f6: movsx ecx, word ptr [esi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cb6fa: movsx edx, word ptr [esi + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x4cb6fe: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4cb702: movsx eax, word ptr [esi + 0xa]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x4cb706: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4cb70a: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4cb70e: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4cb712: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4cb716: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x4cb71a: movsx edx, word ptr [esi + 8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x8u)));
  // 0x4cb71e: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4cb722: fild dword ptr [esp]
  y2=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x4cb726: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4cb72a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cb72b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4cb72f: movsx edi, word ptr [0x7143f76]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f76u)));
  // 0x4cb736: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x4cb73a: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4cb73e: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4cb742: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cb745: add edi, 0x713f240
  { uint32_t a=edi, b=0x713f240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cb74b: fild dword ptr [esp + 4]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x4cb74f: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4cb753: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4cb757: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cb758: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4cb75c: fild dword ptr [esp + 8]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4cb760: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4cb764: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cb76a: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4cb76e: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4cb772: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cb778: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x4cb77c: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4cb780: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cb786: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3));
  // 0x4cb78a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x4cb78e: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cb792: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4cb796: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4cb79a: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cb7a0: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4cb7a4: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4cb7a8: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cb7ae: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3));
  // 0x4cb7b2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4cb7b6: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4cb7ba: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x4cb7be: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4cb7c2: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4cb7c6: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cb7cc: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2));
  // 0x4cb7d0: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4cb7d4: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cb7da: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x4cb7de: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4cb7e0: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4cb7e4: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4cb7e8: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cb7ee: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2));
  // 0x4cb7f2: fld dword ptr [esp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4cb7f6: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cb7fc: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x4cb800: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4cb804: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4cb808: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4cb80c: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cb812: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4cb816: call 0x478020
  esp-=4; W32(esp,0x4cb81bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cb81b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb81e: mov dword ptr [edi + 0xc], 0
  W32((uint32_t)(edi+0xcu),0x0u);
  // 0x4cb825: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
  // 0x4cb828: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cb829: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb82c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cb830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb830: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb833: push 0x6d0874
  { uint32_t v=0x6d0874u; esp-=4; W32(esp,v); }
  // 0x4cb838: call 0x47a8b0
  esp-=4; W32(esp,0x4cb83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb83d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb840: call 0x4799c0
  esp-=4; W32(esp,0x4cb845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004799c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb845: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4cb849: sub eax, 0xd2
  { uint32_t a=eax, b=0xd2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cb84e: je 0x4cb8bf
  if ((fa==fb)) goto L_004cb8bf;
  // 0x4cb850: sub eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cb853: jne 0x4cb89b
  if ((fa!=fb)) goto L_004cb89b;
  // 0x4cb855: test byte ptr [0x715d060], 0x10
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cb85c: jne 0x4cb89b
  if ((fr!=0)) goto L_004cb89b;
  // 0x4cb85e: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4cb862: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cb863: mov dword ptr [esp + 4], 0xc76a6000
  W32((uint32_t)(esp+0x4u),0xc76a6000u);
  // 0x4cb86b: mov dword ptr [esp + 8], 0x447a0000
  W32((uint32_t)(esp+0x8u),0x447a0000u);
  // 0x4cb873: mov dword ptr [esp + 0xc], 0x47780c00
  W32((uint32_t)(esp+0xcu),0x47780c00u);
  // 0x4cb87b: call 0x479960
  esp-=4; W32(esp,0x4cb880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00479960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb880: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4cb884: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cb885: call 0x479990
  esp-=4; W32(esp,0x4cb88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00479990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb88a: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4cb88c: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x4cb891: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4cb893: call 0x476cc0
  esp-=4; W32(esp,0x4cb898u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb898: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cb89b:;
  // 0x4cb89b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4cb89d: call 0x476c40
  esp-=4; W32(esp,0x4cb8a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb8a2: push 0x8a
  { uint32_t v=0x8au; esp-=4; W32(esp,v); }
  // 0x4cb8a7: push 0x60
  { uint32_t v=0x60u; esp-=4; W32(esp,v); }
  // 0x4cb8a9: push 0x97
  { uint32_t v=0x97u; esp-=4; W32(esp,v); }
  // 0x4cb8ae: push 0xcf
  { uint32_t v=0xcfu; esp-=4; W32(esp,v); }
  // 0x4cb8b3: call 0x476770
  esp-=4; W32(esp,0x4cb8b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb8b8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb8bb: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb8be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004cb8bf:;
  // 0x4cb8bf: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4cb8c1: call 0x476c40
  esp-=4; W32(esp,0x4cb8c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb8c6: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x4cb8cb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb8ce: test eax, 0x40000000
  { uint32_t r=eax&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb8d3: jne 0x4cb8df
  if ((fr!=0)) goto L_004cb8df;
  // 0x4cb8d5: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4cb8d7: call 0x477570
  esp-=4; W32(esp,0x4cb8dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb8dc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cb8df:;
  // 0x4cb8df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cb8e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cb8e1: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4cb8e6: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x4cb8eb: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x4cb8f0: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x4cb8f5: call 0x476770
  esp-=4; W32(esp,0x4cb8fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb8fa: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4cb8ff: push 0x3c23d70a
  { uint32_t v=0x3c23d70au; esp-=4; W32(esp,v); }
  // 0x4cb904: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4cb909: call 0x476cc0
  esp-=4; W32(esp,0x4cb90eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb90e: mov esi, 0xfffffed0
  esi=(uint32_t)(0xfffffed0u);
  // 0x4cb913: mov word ptr [esp + 0x34], si
  W16((uint32_t)(esp+0x34u),(esi&0xffffu));
  // 0x4cb918: mov word ptr [esp + 0x3a], si
  W16((uint32_t)(esp+0x3au),(esi&0xffffu));
  // 0x4cb91d: mov edx, 0x1f0
  edx=(uint32_t)(0x1f0u);
  // 0x4cb922: mov word ptr [esp + 0x40], si
  W16((uint32_t)(esp+0x40u),(esi&0xffffu));
  // 0x4cb927: mov esi, 0xfffffef8
  esi=(uint32_t)(0xfffffef8u);
  // 0x4cb92c: mov ecx, 0xffffffd8
  ecx=(uint32_t)(0xffffffd8u);
  // 0x4cb931: mov word ptr [esp + 0x46], si
  W16((uint32_t)(esp+0x46u),(esi&0xffffu));
  // 0x4cb936: mov word ptr [esp + 0x4c], si
  W16((uint32_t)(esp+0x4cu),(esi&0xffffu));
  // 0x4cb93b: mov word ptr [esp + 0x52], si
  W16((uint32_t)(esp+0x52u),(esi&0xffffu));
  // 0x4cb940: mov word ptr [esp + 0x58], si
  W16((uint32_t)(esp+0x58u),(esi&0xffffu));
  // 0x4cb945: mov esi, 0xffffff00
  esi=(uint32_t)(0xffffff00u);
  // 0x4cb94a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb94d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cb94f: mov word ptr [esp + 0x22], dx
  W16((uint32_t)(esp+0x22u),(edx&0xffffu));
  // 0x4cb954: mov word ptr [esp + 0x28], dx
  W16((uint32_t)(esp+0x28u),(edx&0xffffu));
  // 0x4cb959: mov word ptr [esp + 0x2e], dx
  W16((uint32_t)(esp+0x2eu),(edx&0xffffu));
  // 0x4cb95e: mov word ptr [esp + 0x34], dx
  W16((uint32_t)(esp+0x34u),(edx&0xffffu));
  // 0x4cb963: mov edx, 0x1e0
  edx=(uint32_t)(0x1e0u);
  // 0x4cb968: mov word ptr [esp + 0x42], si
  W16((uint32_t)(esp+0x42u),(esi&0xffffu));
  // 0x4cb96d: mov word ptr [esp + 0x48], si
  W16((uint32_t)(esp+0x48u),(esi&0xffffu));
  // 0x4cb972: mov word ptr [esp + 0x4e], si
  W16((uint32_t)(esp+0x4eu),(esi&0xffffu));
  // 0x4cb977: mov word ptr [esp + 0x1a], cx
  W16((uint32_t)(esp+0x1au),(ecx&0xffffu));
  // 0x4cb97c: mov word ptr [esp + 0x1c], 0x218
  W16((uint32_t)(esp+0x1cu),0x218u);
  // 0x4cb983: mov word ptr [esp + 0x20], ax
  W16((uint32_t)(esp+0x20u),(eax&0xffffu));
  // 0x4cb988: mov word ptr [esp + 0x26], cx
  W16((uint32_t)(esp+0x26u),(ecx&0xffffu));
  // 0x4cb98d: mov word ptr [esp + 0x2c], ax
  W16((uint32_t)(esp+0x2cu),(eax&0xffffu));
  // 0x4cb992: mov word ptr [esp + 0x32], cx
  W16((uint32_t)(esp+0x32u),(ecx&0xffffu));
  // 0x4cb997: mov word ptr [esp + 0x38], ax
  W16((uint32_t)(esp+0x38u),(eax&0xffffu));
  // 0x4cb99c: mov word ptr [esp + 0x3a], dx
  W16((uint32_t)(esp+0x3au),(edx&0xffffu));
  // 0x4cb9a1: mov word ptr [esp + 0x3e], cx
  W16((uint32_t)(esp+0x3eu),(ecx&0xffffu));
  // 0x4cb9a6: mov word ptr [esp + 0x40], dx
  W16((uint32_t)(esp+0x40u),(edx&0xffffu));
  // 0x4cb9ab: mov word ptr [esp + 0x44], ax
  W16((uint32_t)(esp+0x44u),(eax&0xffffu));
  // 0x4cb9b0: mov word ptr [esp + 0x46], dx
  W16((uint32_t)(esp+0x46u),(edx&0xffffu));
  // 0x4cb9b5: mov word ptr [esp + 0x4a], cx
  W16((uint32_t)(esp+0x4au),(ecx&0xffffu));
  // 0x4cb9ba: mov word ptr [esp + 0x4c], dx
  W16((uint32_t)(esp+0x4cu),(edx&0xffffu));
  // 0x4cb9bf: mov word ptr [esp + 0x50], ax
  W16((uint32_t)(esp+0x50u),(eax&0xffffu));
  // 0x4cb9c4: mov word ptr [esp + 0x52], 0x150
  W16((uint32_t)(esp+0x52u),0x150u);
  // 0x4cb9cb: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cb9cf: mov edi, 5
  edi=(uint32_t)(0x5u);
L_004cb9d4:;
  // 0x4cb9d4: call 0x4cb6f0
  esp-=4; W32(esp,0x4cb9d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cb6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cb9d9: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cb9dc: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cb9dd: jne 0x4cb9d4
  if (!zf) goto L_004cb9d4;
  // 0x4cb9df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cb9e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cb9e1: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb9e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cb9f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cb9f0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cb9f3: mov eax, dword ptr [0x7143f9c]
  eax=(uint32_t)(R32((uint32_t)(0x7143f9cu)));
  // 0x4cb9f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cb9fa: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4cb9fe: je 0x4cc0d1
  if ((fr==0)) goto L_004cc0d1;
  // 0x4cba04: fld dword ptr [0x7143ec0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x4cba0a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cba0b: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4cba11: mov ebx, dword ptr [0x7143ec8]
  ebx=(uint32_t)(R32((uint32_t)(0x7143ec8u)));
  // 0x4cba17: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cba18: mov ebp, dword ptr [0x7143ecc]
  ebp=(uint32_t)(R32((uint32_t)(0x7143eccu)));
  // 0x4cba1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cba1f: mov esi, dword ptr [0x7143ec0]
  esi=(uint32_t)(R32((uint32_t)(0x7143ec0u)));
  // 0x4cba25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cba26: mov edi, dword ptr [0x7143ec4]
  edi=(uint32_t)(R32((uint32_t)(0x7143ec4u)));
  // 0x4cba2c: mov dword ptr [0xbd0740], esi
  W32((uint32_t)(0xbd0740u),esi);
  // 0x4cba32: mov dword ptr [0xbd0744], edi
  W32((uint32_t)(0xbd0744u),edi);
  // 0x4cba38: mov dword ptr [0xbd0748], ebx
  W32((uint32_t)(0xbd0748u),ebx);
  // 0x4cba3e: mov dword ptr [0xbd074c], ebp
  W32((uint32_t)(0xbd074cu),ebp);
  // 0x4cba44: call 0x662c40
  esp-=4; W32(esp,0x4cba49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cba49: fld dword ptr [0x7143ec8]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x4cba4f: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4cba55: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4cba59: call 0x662c40
  esp-=4; W32(esp,0x4cba5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cba5e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4cba62: mov dword ptr [0x7143ee0], esi
  W32((uint32_t)(0x7143ee0u),esi);
  // 0x4cba68: mov dword ptr [0x7143ee4], edi
  W32((uint32_t)(0x7143ee4u),edi);
  // 0x4cba6e: mov dword ptr [0x7143ee8], ebx
  W32((uint32_t)(0x7143ee8u),ebx);
  // 0x4cba74: mov dword ptr [0x7143eec], ebp
  W32((uint32_t)(0x7143eecu),ebp);
  // 0x4cba7a: call 0x475e60
  esp-=4; W32(esp,0x4cba7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cba7f: movsx edx, word ptr [0x7143f78]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f78u)));
  // 0x4cba86: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4cba88: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cba8b: mov ebx, 0x7142140
  ebx=(uint32_t)(0x7142140u);
  // 0x4cba90: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cba92: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cba94: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cba96: jle 0x4cbabb
  if (((fr==0||((fr>>31)&1u)))) goto L_004cbabb;
L_004cba98:;
  // 0x4cba98: cmp dword ptr [ebx + 0x28], 0x64
  { uint32_t a=R32((uint32_t)(ebx+0x28u)), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cba9c: jb 0x4cbab3
  if ((fa<fb)) goto L_004cbab3;
  // 0x4cba9e: sub eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbaa1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cbaa2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbaa4: je 0x4cbab7
  if ((fa==fb)) goto L_004cbab7;
  // 0x4cbaa6: mov ecx, 0xb
  ecx=(uint32_t)(0xbu);
  // 0x4cbaab: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4cbaad: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4cbaaf: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4cbab1: jmp 0x4cbab7
  goto L_004cbab7;
L_004cbab3:;
  // 0x4cbab3: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4cbab6: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_004cbab7:;
  // 0x4cbab7: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbab9: jl 0x4cba98
  if (((int32_t)fa<(int32_t)fb)) goto L_004cba98;
L_004cbabb:;
  // 0x4cbabb: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cbabf: mov word ptr [0x7143f78], dx
  W16((uint32_t)(0x7143f78u),(edx&0xffffu));
  // 0x4cbac6: movzx eax, word ptr [ecx]
  eax=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x4cbac9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cbacb: lea esi, [ecx + 0xc]
  esi=(uint32_t)((uint32_t)(ecx+0xcu));
  // 0x4cbace: jle 0x4cbcf0
  if (((fr==0||((fr>>31)&1u)))) goto L_004cbcf0;
  // 0x4cbad4: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4cbad6: jmp 0x4cbae0
  goto L_004cbae0;
L_004cbae0:;
  // 0x4cbae0: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4cbae3: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cbae7: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4cbaeb: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbaed: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbaee: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbaf0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbaf2: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbaf5: jg 0x4cbb09
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbb09;
  // 0x4cbaf7: movsx eax, word ptr [esi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cbafb: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbaff: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbb00: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbb02: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbb04: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbb07: jle 0x4cbb33
  if (((int32_t)fa<=(int32_t)fb)) goto L_004cbb33;
L_004cbb09:;
  // 0x4cbb09: movsx eax, word ptr [esi + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x4cbb0d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbb0f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbb10: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbb12: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbb14: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbb17: jg 0x4cbce0
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbce0;
  // 0x4cbb1d: movsx eax, word ptr [esi + 0xa]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x4cbb21: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbb25: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbb26: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbb28: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbb2a: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbb2d: jg 0x4cbce0
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbce0;
L_004cbb33:;
  // 0x4cbb33: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x4cbb37: movsx edi, word ptr [0x7143f76]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f76u)));
  // 0x4cbb3e: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cbb41: push 0xbd0760
  { uint32_t v=0xbd0760u; esp-=4; W32(esp,v); }
  // 0x4cbb46: fstp dword ptr [0xbd0780]
  W32((uint32_t)(0xbd0780u), rt_u32f((float)y1)); (void)0;
  // 0x4cbb4c: mov eax, dword ptr [0xbd0780]
  eax=(uint32_t)(R32((uint32_t)(0xbd0780u)));
  // 0x4cbb51: mov dword ptr [0xbd0760], eax
  W32((uint32_t)(0xbd0760u),eax);
  // 0x4cbb56: movsx ecx, word ptr [esi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cbb5a: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbb5e: add edi, 0x713f240
  { uint32_t a=edi, b=0x713f240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cbb64: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbb68: fstp dword ptr [0xbd0788]
  W32((uint32_t)(0xbd0788u), rt_u32f((float)y1)); (void)0;
  // 0x4cbb6e: mov edx, dword ptr [0xbd0788]
  edx=(uint32_t)(R32((uint32_t)(0xbd0788u)));
  // 0x4cbb74: mov dword ptr [0xbd0768], edx
  W32((uint32_t)(0xbd0768u),edx);
  // 0x4cbb7a: movsx eax, word ptr [esi + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x4cbb7e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbb82: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbb86: fstp dword ptr [0xbd0790]
  W32((uint32_t)(0xbd0790u), rt_u32f((float)y1)); (void)0;
  // 0x4cbb8c: mov ecx, dword ptr [0xbd0790]
  ecx=(uint32_t)(R32((uint32_t)(0xbd0790u)));
  // 0x4cbb92: mov dword ptr [0xbd0770], ecx
  W32((uint32_t)(0xbd0770u),ecx);
  // 0x4cbb98: movsx edx, word ptr [esi + 0xa]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x4cbb9c: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cbba0: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbba4: fstp dword ptr [0xbd0798]
  W32((uint32_t)(0xbd0798u), rt_u32f((float)y1)); (void)0;
  // 0x4cbbaa: mov eax, dword ptr [0xbd0798]
  eax=(uint32_t)(R32((uint32_t)(0xbd0798u)));
  // 0x4cbbaf: mov dword ptr [0xbd0778], eax
  W32((uint32_t)(0xbd0778u),eax);
  // 0x4cbbb4: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4cbbb8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbbbc: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbbc0: fstp dword ptr [0xbd0774]
  W32((uint32_t)(0xbd0774u), rt_u32f((float)y1)); (void)0;
  // 0x4cbbc6: mov edx, dword ptr [0xbd0774]
  edx=(uint32_t)(R32((uint32_t)(0xbd0774u)));
  // 0x4cbbcc: mov dword ptr [0xbd0764], edx
  W32((uint32_t)(0xbd0764u),edx);
  // 0x4cbbd2: movsx eax, word ptr [esi + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x8u)));
  // 0x4cbbd6: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbbda: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbbde: fstp dword ptr [0xbd0794]
  W32((uint32_t)(0xbd0794u), rt_u32f((float)y1)); (void)0;
  // 0x4cbbe4: fld dword ptr [0xbd0780]
  y1=((double)rt_f32(R32((uint32_t)(0xbd0780u))));
  // 0x4cbbea: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cbbf0: fst dword ptr [0xbd0760]
  W32((uint32_t)(0xbd0760u), rt_u32f((float)y1));
  // 0x4cbbf6: fld dword ptr [0xbd0774]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0774u))));
  // 0x4cbbfc: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbc02: fst dword ptr [0xbd0764]
  W32((uint32_t)(0xbd0764u), rt_u32f((float)y2));
  // 0x4cbc08: fld dword ptr [0xbd0788]
  y3=((double)rt_f32(R32((uint32_t)(0xbd0788u))));
  // 0x4cbc0e: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cbc14: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3));
  // 0x4cbc18: fstp dword ptr [0xbd0768]
  W32((uint32_t)(0xbd0768u), rt_u32f((float)y3)); (void)0;
  // 0x4cbc1e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cbc22: fld dword ptr [0xbd076c]
  y3=((double)rt_f32(R32((uint32_t)(0xbd076cu))));
  // 0x4cbc28: mov dword ptr [0xbd0788], ecx
  W32((uint32_t)(0xbd0788u),ecx);
  // 0x4cbc2e: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cbc34: fstp dword ptr [0xbd076c]
  W32((uint32_t)(0xbd076cu), rt_u32f((float)y3)); (void)0;
  // 0x4cbc3a: fld dword ptr [0xbd0790]
  y3=((double)rt_f32(R32((uint32_t)(0xbd0790u))));
  // 0x4cbc40: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cbc46: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3));
  // 0x4cbc4a: fstp dword ptr [0xbd0770]
  W32((uint32_t)(0xbd0770u), rt_u32f((float)y3)); (void)0;
  // 0x4cbc50: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cbc54: mov dword ptr [0xbd0790], edx
  W32((uint32_t)(0xbd0790u),edx);
  // 0x4cbc5a: fstp dword ptr [0xbd0774]
  W32((uint32_t)(0xbd0774u), rt_u32f((float)y2)); (void)0;
  // 0x4cbc60: fld dword ptr [0xbd0798]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0798u))));
  // 0x4cbc66: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbc6c: fst dword ptr [0xbd0778]
  W32((uint32_t)(0xbd0778u), rt_u32f((float)y2));
  // 0x4cbc72: fld dword ptr [0xbd077c]
  y3=((double)rt_f32(R32((uint32_t)(0xbd077cu))));
  // 0x4cbc78: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cbc7e: fstp dword ptr [0xbd077c]
  W32((uint32_t)(0xbd077cu), rt_u32f((float)y3)); (void)0;
  // 0x4cbc84: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4cbc86: fstp dword ptr [0xbd0780]
  W32((uint32_t)(0xbd0780u), rt_u32f((float)y2)); (void)0;
  // 0x4cbc8c: fld dword ptr [0xbd0794]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0794u))));
  // 0x4cbc92: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbc98: fst dword ptr [0xbd0784]
  W32((uint32_t)(0xbd0784u), rt_u32f((float)y2));
  // 0x4cbc9e: fld dword ptr [0xbd078c]
  y3=((double)rt_f32(R32((uint32_t)(0xbd078cu))));
  // 0x4cbca4: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x4cbcaa: fstp dword ptr [0xbd078c]
  W32((uint32_t)(0xbd078cu), rt_u32f((float)y3)); (void)0;
  // 0x4cbcb0: fstp dword ptr [0xbd0794]
  W32((uint32_t)(0xbd0794u), rt_u32f((float)y2)); (void)0;
  // 0x4cbcb6: fstp dword ptr [0xbd0798]
  W32((uint32_t)(0xbd0798u), rt_u32f((float)y1)); (void)0;
  // 0x4cbcbc: fld dword ptr [0xbd079c]
  y1=((double)rt_f32(R32((uint32_t)(0xbd079cu))));
  // 0x4cbcc2: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cbcc8: fstp dword ptr [0xbd079c]
  W32((uint32_t)(0xbd079cu), rt_u32f((float)y1)); (void)0;
  // 0x4cbcce: call 0x478020
  esp-=4; W32(esp,0x4cbcd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cbcd3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cbcd6: mov dword ptr [edi + 0xc], 0
  W32((uint32_t)(edi+0xcu),0x0u);
  // 0x4cbcdd: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
L_004cbce0:;
  // 0x4cbce0: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cbce3: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cbce4: jne 0x4cbae0
  if (!zf) goto L_004cbae0;
  // 0x4cbcea: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cbcee: jmp 0x4cbcf4
  goto L_004cbcf4;
L_004cbcf0:;
  // 0x4cbcf0: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004cbcf4:;
  // 0x4cbcf4: movzx eax, word ptr [ecx + 2]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x2u)));
  // 0x4cbcf8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cbcfa: jle 0x4cbfa6
  if (((fr==0||((fr>>31)&1u)))) goto L_004cbfa6;
  // 0x4cbd00: mov ebp, eax
  ebp=(uint32_t)(eax);
L_004cbd02:;
  // 0x4cbd02: movsx eax, word ptr [esi]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4cbd05: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cbd09: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbd0d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd0f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd10: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd12: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd14: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd17: jg 0x4cbd29
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbd29;
  // 0x4cbd19: movsx eax, word ptr [esi + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cbd1d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd1f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd20: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd22: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd24: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd27: jle 0x4cbd91
  if (((int32_t)fa<=(int32_t)fb)) goto L_004cbd91;
L_004cbd29:;
  // 0x4cbd29: movsx eax, word ptr [esi + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x4cbd2d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd2f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd30: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd32: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd34: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd37: jg 0x4cbd49
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbd49;
  // 0x4cbd39: movsx eax, word ptr [esi + 0xa]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x4cbd3d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd3f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd40: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd42: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd44: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd47: jle 0x4cbd91
  if (((int32_t)fa<=(int32_t)fb)) goto L_004cbd91;
L_004cbd49:;
  // 0x4cbd49: movsx eax, word ptr [esi + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4cbd4d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd4f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd50: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd52: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd54: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd57: jg 0x4cbd69
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbd69;
  // 0x4cbd59: movsx eax, word ptr [esi + 0x10]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4cbd5d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd5f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd60: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd62: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd64: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd67: jle 0x4cbd91
  if (((int32_t)fa<=(int32_t)fb)) goto L_004cbd91;
L_004cbd69:;
  // 0x4cbd69: movsx eax, word ptr [esi + 0x12]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
  // 0x4cbd6d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd6f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd70: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd72: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd74: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd77: jg 0x4cbf9c
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbf9c;
  // 0x4cbd7d: movsx eax, word ptr [esi + 0x16]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x4cbd81: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd83: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cbd84: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cbd86: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cbd88: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cbd8b: jg 0x4cbf9c
  if (((int32_t)fa>(int32_t)fb)) goto L_004cbf9c;
L_004cbd91:;
  // 0x4cbd91: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbd95: fstp dword ptr [0xbd0760]
  W32((uint32_t)(0xbd0760u), rt_u32f((float)y1)); (void)0;
  // 0x4cbd9b: movsx eax, word ptr [esi + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4cbd9f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbda3: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbda7: fstp dword ptr [0xbd0764]
  W32((uint32_t)(0xbd0764u), rt_u32f((float)y1)); (void)0;
  // 0x4cbdad: movsx ecx, word ptr [esi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cbdb1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbdb5: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbdb9: fstp dword ptr [0xbd0768]
  W32((uint32_t)(0xbd0768u), rt_u32f((float)y1)); (void)0;
  // 0x4cbdbf: movsx edx, word ptr [esi + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x4cbdc3: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cbdc7: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbdcb: fstp dword ptr [0xbd0770]
  W32((uint32_t)(0xbd0770u), rt_u32f((float)y1)); (void)0;
  // 0x4cbdd1: movsx eax, word ptr [esi + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x8u)));
  // 0x4cbdd5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbdd9: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbddd: fstp dword ptr [0xbd0774]
  W32((uint32_t)(0xbd0774u), rt_u32f((float)y1)); (void)0;
  // 0x4cbde3: movsx ecx, word ptr [esi + 0xa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x4cbde7: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbdeb: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbdef: fstp dword ptr [0xbd0778]
  W32((uint32_t)(0xbd0778u), rt_u32f((float)y1)); (void)0;
  // 0x4cbdf5: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x4cbdf9: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cbdfd: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe01: fstp dword ptr [0xbd0780]
  W32((uint32_t)(0xbd0780u), rt_u32f((float)y1)); (void)0;
  // 0x4cbe07: movsx eax, word ptr [esi + 0xe]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4cbe0b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbe0f: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe13: fstp dword ptr [0xbd0784]
  W32((uint32_t)(0xbd0784u), rt_u32f((float)y1)); (void)0;
  // 0x4cbe19: movsx ecx, word ptr [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x10u)));
  // 0x4cbe1d: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbe21: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe25: fstp dword ptr [0xbd0788]
  W32((uint32_t)(0xbd0788u), rt_u32f((float)y1)); (void)0;
  // 0x4cbe2b: movsx edx, word ptr [esi + 0x12]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x12u)));
  // 0x4cbe2f: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cbe33: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe37: fstp dword ptr [0xbd0790]
  W32((uint32_t)(0xbd0790u), rt_u32f((float)y1)); (void)0;
  // 0x4cbe3d: movsx eax, word ptr [esi + 0x14]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x14u)));
  // 0x4cbe41: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4cbe45: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe49: fstp dword ptr [0xbd0794]
  W32((uint32_t)(0xbd0794u), rt_u32f((float)y1)); (void)0;
  // 0x4cbe4f: movsx ecx, word ptr [esi + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x4cbe53: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cbe57: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4cbe5b: fld dword ptr [0xbd0760]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0760u))));
  // 0x4cbe61: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbe67: fstp dword ptr [0xbd0760]
  W32((uint32_t)(0xbd0760u), rt_u32f((float)y2)); (void)0;
  // 0x4cbe6d: fld dword ptr [0xbd0764]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0764u))));
  // 0x4cbe73: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbe79: fstp dword ptr [0xbd0764]
  W32((uint32_t)(0xbd0764u), rt_u32f((float)y2)); (void)0;
  // 0x4cbe7f: fld dword ptr [0xbd0768]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0768u))));
  // 0x4cbe85: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbe8b: fstp dword ptr [0xbd0768]
  W32((uint32_t)(0xbd0768u), rt_u32f((float)y2)); (void)0;
  // 0x4cbe91: fld dword ptr [0xbd076c]
  y2=((double)rt_f32(R32((uint32_t)(0xbd076cu))));
  // 0x4cbe97: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbe9d: fstp dword ptr [0xbd076c]
  W32((uint32_t)(0xbd076cu), rt_u32f((float)y2)); (void)0;
  // 0x4cbea3: fld dword ptr [0xbd0770]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0770u))));
  // 0x4cbea9: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbeaf: fstp dword ptr [0xbd0770]
  W32((uint32_t)(0xbd0770u), rt_u32f((float)y2)); (void)0;
  // 0x4cbeb5: fld dword ptr [0xbd0774]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0774u))));
  // 0x4cbebb: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbec1: fstp dword ptr [0xbd0774]
  W32((uint32_t)(0xbd0774u), rt_u32f((float)y2)); (void)0;
  // 0x4cbec7: fld dword ptr [0xbd0778]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0778u))));
  // 0x4cbecd: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbed3: fstp dword ptr [0xbd0778]
  W32((uint32_t)(0xbd0778u), rt_u32f((float)y2)); (void)0;
  // 0x4cbed9: fld dword ptr [0xbd077c]
  y2=((double)rt_f32(R32((uint32_t)(0xbd077cu))));
  // 0x4cbedf: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbee5: fstp dword ptr [0xbd077c]
  W32((uint32_t)(0xbd077cu), rt_u32f((float)y2)); (void)0;
  // 0x4cbeeb: fld dword ptr [0xbd0780]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0780u))));
  // 0x4cbef1: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbef7: fstp dword ptr [0xbd0780]
  W32((uint32_t)(0xbd0780u), rt_u32f((float)y2)); (void)0;
  // 0x4cbefd: fld dword ptr [0xbd0784]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0784u))));
  // 0x4cbf03: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbf09: fstp dword ptr [0xbd0784]
  W32((uint32_t)(0xbd0784u), rt_u32f((float)y2)); (void)0;
  // 0x4cbf0f: fld dword ptr [0xbd0788]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0788u))));
  // 0x4cbf15: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbf1b: fstp dword ptr [0xbd0788]
  W32((uint32_t)(0xbd0788u), rt_u32f((float)y2)); (void)0;
  // 0x4cbf21: fld dword ptr [0xbd078c]
  y2=((double)rt_f32(R32((uint32_t)(0xbd078cu))));
  // 0x4cbf27: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbf2d: fstp dword ptr [0xbd078c]
  W32((uint32_t)(0xbd078cu), rt_u32f((float)y2)); (void)0;
  // 0x4cbf33: fld dword ptr [0xbd0790]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0790u))));
  // 0x4cbf39: movsx edi, word ptr [0x7143f76]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f76u)));
  // 0x4cbf40: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbf46: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cbf49: push 0xbd0760
  { uint32_t v=0xbd0760u; esp-=4; W32(esp,v); }
  // 0x4cbf4e: add edi, 0x713f240
  { uint32_t a=edi, b=0x713f240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cbf54: fstp dword ptr [0xbd0790]
  W32((uint32_t)(0xbd0790u), rt_u32f((float)y2)); (void)0;
  // 0x4cbf5a: fld dword ptr [0xbd0794]
  y2=((double)rt_f32(R32((uint32_t)(0xbd0794u))));
  // 0x4cbf60: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y2=y2*v; }
  // 0x4cbf66: fstp dword ptr [0xbd0794]
  W32((uint32_t)(0xbd0794u), rt_u32f((float)y2)); (void)0;
  // 0x4cbf6c: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cbf72: fstp dword ptr [0xbd0798]
  W32((uint32_t)(0xbd0798u), rt_u32f((float)y1)); (void)0;
  // 0x4cbf78: fld dword ptr [0xbd079c]
  y1=((double)rt_f32(R32((uint32_t)(0xbd079cu))));
  // 0x4cbf7e: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x4cbf84: fstp dword ptr [0xbd079c]
  W32((uint32_t)(0xbd079cu), rt_u32f((float)y1)); (void)0;
  // 0x4cbf8a: call 0x478020
  esp-=4; W32(esp,0x4cbf8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cbf8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cbf92: mov dword ptr [edi + 0xc], 1
  W32((uint32_t)(edi+0xcu),0x1u);
  // 0x4cbf99: mov dword ptr [edi + 0x1c], esi
  W32((uint32_t)(edi+0x1cu),esi);
L_004cbf9c:;
  // 0x4cbf9c: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cbf9f: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cbfa0: jne 0x4cbd02
  if (!zf) goto L_004cbd02;
L_004cbfa6:;
  // 0x4cbfa6: mov eax, dword ptr [0xbd0748]
  eax=(uint32_t)(R32((uint32_t)(0xbd0748u)));
  // 0x4cbfab: mov edx, dword ptr [0xbd0740]
  edx=(uint32_t)(R32((uint32_t)(0xbd0740u)));
  // 0x4cbfb1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4cbfb5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cbfb9: movzx ebx, word ptr [eax + 4]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x4cbfbd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cbfbf: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cbfc1: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4cbfc5: jle 0x4cc02c
  if (((fr==0||((fr>>31)&1u)))) goto L_004cc02c;
L_004cbfc7:;
  // 0x4cbfc7: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4cbfc9: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4cbfcd: fabs 
  y1=fabs(y1);
  // 0x4cbfcf: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cbfd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cbfd7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cbfda: je 0x4cc020
  if ((fr==0)) goto L_004cc020;
  // 0x4cbfdc: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4cbfdf: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4cbfe3: fabs 
  y1=fabs(y1);
  // 0x4cbfe5: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cbfeb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cbfed: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cbff0: je 0x4cc020
  if ((fr==0)) goto L_004cc020;
  // 0x4cbff2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4cbff4: mov dword ptr [0xbd0750], ecx
  W32((uint32_t)(0xbd0750u),ecx);
  // 0x4cbffa: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4cbffd: mov dword ptr [0xbd0754], edx
  W32((uint32_t)(0xbd0754u),edx);
  // 0x4cc003: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4cc006: mov dword ptr [0xbd0758], eax
  W32((uint32_t)(0xbd0758u),eax);
  // 0x4cc00b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4cc00e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc00f: lea edx, [edi + 0x64]
  edx=(uint32_t)((uint32_t)(edi+0x64u));
  // 0x4cc012: push 0xbd0750
  { uint32_t v=0xbd0750u; esp-=4; W32(esp,v); }
  // 0x4cc017: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cc018: call 0x478150
  esp-=4; W32(esp,0x4cc01du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc01d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cc020:;
  // 0x4cc020: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cc021: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cc024: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc026: jl 0x4cbfc7
  if (((int32_t)fa<(int32_t)fb)) goto L_004cbfc7;
  // 0x4cc028: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004cc02c:;
  // 0x4cc02c: movzx ebx, word ptr [eax + 6]
  ebx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4cc030: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cc032: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc034: jle 0x4cc09e
  if (((fr==0||((fr>>31)&1u)))) goto L_004cc09e;
L_004cc036:;
  // 0x4cc036: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4cc038: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4cc03c: fabs 
  y1=fabs(y1);
  // 0x4cc03e: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc044: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc046: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc049: je 0x4cc092
  if ((fr==0)) goto L_004cc092;
  // 0x4cc04b: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4cc04e: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4cc052: fabs 
  y1=fabs(y1);
  // 0x4cc054: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc05a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc05c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc05f: je 0x4cc092
  if ((fr==0)) goto L_004cc092;
  // 0x4cc061: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4cc063: mov dword ptr [0xbd0750], eax
  W32((uint32_t)(0xbd0750u),eax);
  // 0x4cc068: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4cc06b: mov dword ptr [0xbd0754], ecx
  W32((uint32_t)(0xbd0754u),ecx);
  // 0x4cc071: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4cc074: mov dword ptr [0xbd0758], edx
  W32((uint32_t)(0xbd0758u),edx);
  // 0x4cc07a: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4cc07d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc07e: lea ecx, [edi + 0x1f4]
  ecx=(uint32_t)((uint32_t)(edi+0x1f4u));
  // 0x4cc084: push 0xbd0750
  { uint32_t v=0xbd0750u; esp-=4; W32(esp,v); }
  // 0x4cc089: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc08a: call 0x4782b0
  esp-=4; W32(esp,0x4cc08fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004782b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc08f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cc092:;
  // 0x4cc092: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cc093: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cc096: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc098: jl 0x4cc036
  if (((int32_t)fa<(int32_t)fb)) goto L_004cc036;
  // 0x4cc09a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004cc09e:;
  // 0x4cc09e: mov ecx, dword ptr [0x7143fa0]
  ecx=(uint32_t)(R32((uint32_t)(0x7143fa0u)));
  // 0x4cc0a4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc0a6: jne 0x4cc0cd
  if ((fr!=0)) goto L_004cc0cd;
  // 0x4cc0a8: mov dword ptr [0x7143fa0], esi
  W32((uint32_t)(0x7143fa0u),esi);
  // 0x4cc0ae: mov dx, word ptr [eax + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x4cc0b2: mov word ptr [0x7143f86], dx
  W16((uint32_t)(0x7143f86u),(edx&0xffffu));
  // 0x4cc0b9: movzx eax, word ptr [eax + 8]
  eax=(uint32_t)(R16((uint32_t)(eax+0x8u)));
  // 0x4cc0bd: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4cc0c0: lea ecx, [esi + eax*2 + 3]
  ecx=(uint32_t)((uint32_t)(esi+eax*2u+0x3u));
  // 0x4cc0c4: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cc0c7: mov dword ptr [0x7143fa4], ecx
  W32((uint32_t)(0x7143fa4u),ecx);
L_004cc0cd:;
  // 0x4cc0cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc0ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc0cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cc0d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cc0d1:;
  // 0x4cc0d1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc0d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cc0e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc0e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc0e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc0e2: call 0x466fd0
  esp-=4; W32(esp,0x4cc0e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc0e7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4cc0e9: call 0x466fc0
  esp-=4; W32(esp,0x4cc0eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cc0ee: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4cc0f2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc0f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc0fa: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc0fd: jp 0x4cc108
  if (pf) goto L_004cc108;
  // 0x4cc0ff: call 0x467be0
  esp-=4; W32(esp,0x4cc104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cc104: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_004cc108:;
  // 0x4cc108: mov eax, dword ptr [0x7143fac]
  eax=(uint32_t)(R32((uint32_t)(0x7143facu)));
  // 0x4cc10d: and byte ptr [0x7143f89], 0xfb
  { uint32_t r=R8((uint32_t)(0x7143f89u))&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f89u),r); }
  // 0x4cc114: add eax, 0xffffff2e
  { uint32_t a=eax, b=0xffffff2eu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cc119: cmp eax, 0x1c
  { uint32_t a=eax, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc11c: ja 0x4cc267
  if ((fa>fb)) goto L_004cc267;
  // 0x4cc122: movzx eax, byte ptr [eax + 0x4cc30c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4cc30cu)));
  // 0x4cc129: jmp dword ptr [eax*4 + 0x4cc304]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4cc304u)); switch (t) { case 0x4cc130u: goto L_004cc130; case 0x4cc267u: goto L_004cc267; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004cc130:;
  // 0x4cc130: cmp esi, 0x3e
  { uint32_t a=esi, b=0x3eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc133: jne 0x4cc211
  if ((fa!=fb)) goto L_004cc211;
  // 0x4cc139: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc13d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc143: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc145: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc148: jne 0x4cc15f
  if ((fr!=0)) goto L_004cc15f;
  // 0x4cc14a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc14e: fcomp dword ptr [0x6926f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc154: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc156: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc159: jnp 0x4cc20d
  if (!pf) goto L_004cc20d;
L_004cc15f:;
  // 0x4cc15f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc163: fcomp dword ptr [0x6926ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926ecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc169: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc16b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc16e: jne 0x4cc185
  if ((fr!=0)) goto L_004cc185;
  // 0x4cc170: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc174: fcomp dword ptr [0x6926e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926e8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc17a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc17c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc17f: jnp 0x4cc20d
  if (!pf) goto L_004cc20d;
L_004cc185:;
  // 0x4cc185: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc189: fcomp dword ptr [0x6926e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc18f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc191: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc194: jne 0x4cc1a7
  if ((fr!=0)) goto L_004cc1a7;
  // 0x4cc196: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc19a: fcomp dword ptr [0x68ec30]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1a5: jnp 0x4cc20d
  if (!pf) goto L_004cc20d;
L_004cc1a7:;
  // 0x4cc1a7: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc1ab: fcomp dword ptr [0x6926e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1b3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1b6: jne 0x4cc1c9
  if ((fr!=0)) goto L_004cc1c9;
  // 0x4cc1b8: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc1bc: fcomp dword ptr [0x6926dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1c2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1c4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1c7: jnp 0x4cc20d
  if (!pf) goto L_004cc20d;
L_004cc1c9:;
  // 0x4cc1c9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc1cd: fcomp dword ptr [0x6926d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926d8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1d3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1d5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1d8: jne 0x4cc1eb
  if ((fr!=0)) goto L_004cc1eb;
  // 0x4cc1da: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc1de: fcomp dword ptr [0x6926d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1e6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1e9: jnp 0x4cc20d
  if (!pf) goto L_004cc20d;
L_004cc1eb:;
  // 0x4cc1eb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc1ef: fcomp dword ptr [0x6907d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907d4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc1f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc1f7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc1fa: jne 0x4cc22b
  if ((fr!=0)) goto L_004cc22b;
  // 0x4cc1fc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc200: fcomp dword ptr [0x6926d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926d0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc206: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc208: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc20b: jp 0x4cc22b
  if (pf) goto L_004cc22b;
L_004cc20d:;
  // 0x4cc20d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cc20f: jmp 0x4cc25f
  goto L_004cc25f;
L_004cc211:;
  // 0x4cc211: cmp esi, 0x3f
  { uint32_t a=esi, b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc214: jne 0x4cc22b
  if ((fa!=fb)) goto L_004cc22b;
  // 0x4cc216: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4cc21a: fcomp dword ptr [0x6926cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6926ccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc220: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc222: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc225: jp 0x4cc22b
  if (pf) goto L_004cc22b;
  // 0x4cc227: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cc229: jmp 0x4cc25f
  goto L_004cc25f;
L_004cc22b:;
  // 0x4cc22b: mov eax, dword ptr [0x7143fa8]
  eax=(uint32_t)(R32((uint32_t)(0x7143fa8u)));
  // 0x4cc230: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc232: je 0x4cc267
  if ((fr==0)) goto L_004cc267;
  // 0x4cc234: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4cc236: call 0x60b330
  esp-=4; W32(esp,0x4cc23bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc23b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc23e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc240: je 0x4cc24e
  if ((fr==0)) goto L_004cc24e;
  // 0x4cc242: mov ecx, dword ptr [0x7143fa8]
  ecx=(uint32_t)(R32((uint32_t)(0x7143fa8u)));
  // 0x4cc248: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x4cc24b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cc24c: jmp 0x4cc25f
  goto L_004cc25f;
L_004cc24e:;
  // 0x4cc24e: mov eax, dword ptr [0x7143fa8]
  eax=(uint32_t)(R32((uint32_t)(0x7143fa8u)));
  // 0x4cc253: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x4cc256: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4cc259: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4cc25a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cc25c: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cc25e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004cc25f:;
  // 0x4cc25f: call 0x479850
  esp-=4; W32(esp,0x4cc264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc264: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cc267:;
  // 0x4cc267: mov esi, dword ptr [0x7143fa0]
  esi=(uint32_t)(R32((uint32_t)(0x7143fa0u)));
  // 0x4cc26d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc26f: je 0x4cc2e0
  if ((fr==0)) goto L_004cc2e0;
  // 0x4cc271: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc272: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cc273: mov edi, dword ptr [0x7143f9c]
  edi=(uint32_t)(R32((uint32_t)(0x7143f9cu)));
  // 0x4cc279: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc27b: je 0x4cc2de
  if ((fr==0)) goto L_004cc2de;
  // 0x4cc27d: fld dword ptr [0x7143ec0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x4cc283: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4cc289: call 0x662c40
  esp-=4; W32(esp,0x4cc28eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc28e: fld dword ptr [0x7143ec8]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x4cc294: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x4cc29a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cc29c: call 0x662c40
  esp-=4; W32(esp,0x4cc2a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc2a1: movzx edx, word ptr [edi + 8]
  edx=(uint32_t)(R16((uint32_t)(edi+0x8u)));
  // 0x4cc2a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cc2a7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc2a9: jle 0x4cc2cf
  if (((fr==0||((fr>>31)&1u)))) goto L_004cc2cf;
  // 0x4cc2ab: jmp 0x4cc2b0
  goto L_004cc2b0;
L_004cc2b0:;
  // 0x4cc2b0: cmp bx, word ptr [esi]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc2b3: jl 0x4cc2c7
  if (((int16_t)fa<(int16_t)fb)) goto L_004cc2c7;
  // 0x4cc2b5: cmp bx, word ptr [esi + 4]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc2b9: jg 0x4cc2c7
  if (((int16_t)fa>(int16_t)fb)) goto L_004cc2c7;
  // 0x4cc2bb: cmp ax, word ptr [esi + 2]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc2bf: jl 0x4cc2c7
  if (((int16_t)fa<(int16_t)fb)) goto L_004cc2c7;
  // 0x4cc2c1: cmp ax, word ptr [esi + 6]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc2c5: jle 0x4cc2e3
  if (((int16_t)fa<=(int16_t)fb)) goto L_004cc2e3;
L_004cc2c7:;
  // 0x4cc2c7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cc2c8: add esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cc2cb: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc2cd: jl 0x4cc2b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cc2b0;
L_004cc2cf:;
  // 0x4cc2cf: mov ecx, dword ptr [0x7143fa4]
  ecx=(uint32_t)(R32((uint32_t)(0x7143fa4u)));
  // 0x4cc2d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc2d6: call 0x47a8b0
  esp-=4; W32(esp,0x4cc2dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc2db: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cc2de:;
  // 0x4cc2de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc2df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cc2e0:;
  // 0x4cc2e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc2e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4cc2e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004cc2e3:;
  // 0x4cc2e3: movzx eax, word ptr [esi + 8]
  eax=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x4cc2e7: mov edx, dword ptr [0x7143fa4]
  edx=(uint32_t)(R32((uint32_t)(0x7143fa4u)));
  // 0x4cc2ed: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4cc2f0: lea eax, [edx + ecx*8]
  eax=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x4cc2f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc2f4: call 0x47a8b0
  esp-=4; W32(esp,0x4cc2f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc2f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc2fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc2fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc2fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc2ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4cc300: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cc330(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc330: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc331: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc332: call 0x464950
  esp-=4; W32(esp,0x4cc337u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc337: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4cc339: movsx eax, byte ptr [0x7143f83]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x7143f83u)));
  // 0x4cc340: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4cc342: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cc344: je 0x4cc39f
  if ((fa==fb)) goto L_004cc39f;
  // 0x4cc346: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cc347: je 0x4cc408
  if (zf) goto L_004cc408;
  // 0x4cc34d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cc34e: jne 0x4cc358
  if (!zf) goto L_004cc358;
  // 0x4cc350: cmp esi, dword ptr [0x7143fac]
  { uint32_t a=esi, b=R32((uint32_t)(0x7143facu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc356: jne 0x4cc399
  if ((fa!=fb)) goto L_004cc399;
L_004cc358:;
  // 0x4cc358: fld dword ptr [0x7143ec0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x4cc35e: fsub dword ptr [0x7143ee0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ee0u))); y1=y1-v; }
  // 0x4cc364: fld dword ptr [0x7143ec8]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x4cc36a: fsub dword ptr [0x7143ee8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ee8u))); y2=y2-v; }
  // 0x4cc370: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4cc372: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4cc374: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4cc376: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4cc378: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4cc37a: fsqrt 
  y3=sqrt(y3);
  // 0x4cc37c: fstp st(2)
  y1=y3; (void)0;
  // 0x4cc37e: fstp st(0)
  y2=y2; (void)0;
  // 0x4cc380: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cc386: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cc388: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cc38b: jne 0x4cc392
  if ((fr!=0)) goto L_004cc392;
  // 0x4cc38d: call 0x4cb9f0
  esp-=4; W32(esp,0x4cc392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cb9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004cc392:;
  // 0x4cc392: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc393: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc394: jmp 0x4cc0e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc0e0(c); return;
L_004cc399:;
  // 0x4cc399: mov byte ptr [0x7143f83], bl
  W8((uint32_t)(0x7143f83u),(ebx&0xffu));
L_004cc39f:;
  // 0x4cc39f: mov dword ptr [0x7143f9c], ebx
  W32((uint32_t)(0x7143f9cu),ebx);
  // 0x4cc3a5: mov dword ptr [0x7143fa0], ebx
  W32((uint32_t)(0x7143fa0u),ebx);
  // 0x4cc3ab: mov word ptr [0x7143f86], bx
  W16((uint32_t)(0x7143f86u),(ebx&0xffffu));
  // 0x4cc3b2: call 0x475e60
  esp-=4; W32(esp,0x4cc3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc3b7: call 0x475e70
  esp-=4; W32(esp,0x4cc3bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc3bc: push 0x6d085c
  { uint32_t v=0x6d085cu; esp-=4; W32(esp,v); }
  // 0x4cc3c1: call 0x47a8b0
  esp-=4; W32(esp,0x4cc3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047a8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc3c6: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4cc3c8: push 0x3e000000
  { uint32_t v=0x3e000000u; esp-=4; W32(esp,v); }
  // 0x4cc3cd: push 0x70
  { uint32_t v=0x70u; esp-=4; W32(esp,v); }
  // 0x4cc3cf: call 0x476cc0
  esp-=4; W32(esp,0x4cc3d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc3d4: and byte ptr [0x7143f89], 0xfe
  { uint32_t r=R8((uint32_t)(0x7143f89u))&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f89u),r); }
  // 0x4cc3db: lea eax, [esi - 0x9d]
  eax=(uint32_t)((uint32_t)(esi+0xffffff63u));
  // 0x4cc3e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc3e4: cmp eax, 0x51
  { uint32_t a=eax, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc3e7: mov dword ptr [0x7143fac], esi
  W32((uint32_t)(0x7143facu),esi);
  // 0x4cc3ed: mov byte ptr [0x7143f83], 2
  W8((uint32_t)(0x7143f83u),0x2u);
  // 0x4cc3f4: ja 0x4cc487
  if ((fa>fb)) goto L_004cc487;
  // 0x4cc3fa: movzx ecx, byte ptr [eax + 0x4cc4b4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4cc4b4u)));
  // 0x4cc401: jmp dword ptr [ecx*4 + 0x4cc4a4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4cc4a4u)); switch (t) { case 0x4cc43cu: goto L_004cc43c; case 0x4cc46fu: goto L_004cc46f; case 0x4cc47bu: goto L_004cc47b; case 0x4cc487u: goto L_004cc487; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004cc408:;
  // 0x4cc408: mov eax, dword ptr [0x7143f94]
  eax=(uint32_t)(R32((uint32_t)(0x7143f94u)));
  // 0x4cc40d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc40e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc40f: call 0x5ff1c0
  esp-=4; W32(esp,0x4cc414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc414: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc417: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc419: je 0x4cc4a0
  if ((fr==0)) goto L_004cc4a0;
  // 0x4cc41f: mov dword ptr [0x7143f9c], 0xba9a60
  W32((uint32_t)(0x7143f9cu),0xba9a60u);
  // 0x4cc429: mov byte ptr [0x7143f83], 2
  W8((uint32_t)(0x7143f83u),0x2u);
  // 0x4cc430: call 0x4cb9f0
  esp-=4; W32(esp,0x4cc435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cb9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc435: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc436: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc437: jmp 0x4cc0e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc0e0(c); return;
L_004cc43c:;
  // 0x4cc43c: push 0x6926f4
  { uint32_t v=0x6926f4u; esp-=4; W32(esp,v); }
  // 0x4cc441: call 0x5fff60
  esp-=4; W32(esp,0x4cc446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fff60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc446: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc449: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc44b: je 0x4cc4a0
  if ((fr==0)) goto L_004cc4a0;
  // 0x4cc44d: push 0xba9a60
  { uint32_t v=0xba9a60u; esp-=4; W32(esp,v); }
  // 0x4cc452: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc453: push 0x6926f4
  { uint32_t v=0x6926f4u; esp-=4; W32(esp,v); }
  // 0x4cc458: call 0x5ff280
  esp-=4; W32(esp,0x4cc45du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc45d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc460: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc461: mov dword ptr [0x7143f94], eax
  W32((uint32_t)(0x7143f94u),eax);
  // 0x4cc466: mov byte ptr [0x7143f83], 1
  W8((uint32_t)(0x7143f83u),0x1u);
  // 0x4cc46d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc46e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004cc46f:;
  // 0x4cc46f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc470: call 0x4cb560
  esp-=4; W32(esp,0x4cc475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cb560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc475: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc478: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc479: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc47a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004cc47b:;
  // 0x4cc47b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc47c: call 0x4cb830
  esp-=4; W32(esp,0x4cc481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cb830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc481: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc485: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc486: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004cc487:;
  // 0x4cc487: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4cc489: push 0xba9a60
  { uint32_t v=0xba9a60u; esp-=4; W32(esp,v); }
  // 0x4cc48e: call 0x60bb20
  esp-=4; W32(esp,0x4cc493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc493: push 0xc8
  { uint32_t v=0xc8u; esp-=4; W32(esp,v); }
  // 0x4cc498: call 0x479850
  esp-=4; W32(esp,0x4cc49du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc49d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cc4a0:;
  // 0x4cc4a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc4a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cc4a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cc510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc510: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4cc515: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cc520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc520: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cc522: cmp word ptr [esp + 4], ax
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc527: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4cc52a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cc530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc530: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cc532: cmp word ptr [esp + 4], 4
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc538: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4cc53b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cc540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc540: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc541: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cc545: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cc546: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cc54a: mov dword ptr [esi], 0xffffffff
  W32((uint32_t)(esi),0xffffffffu);
  // 0x4cc550: mov dword ptr [edi], 0xffffffff
  W32((uint32_t)(edi),0xffffffffu);
  // 0x4cc556: call 0x464940
  esp-=4; W32(esp,0x4cc55bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cc55b: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x4cc55d: call 0x464960
  esp-=4; W32(esp,0x4cc562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cc562: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4cc564: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc565: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc566: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cc570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc570: mov eax, dword ptr [0x712e3b4]
  eax=(uint32_t)(R32((uint32_t)(0x712e3b4u)));
  // 0x4cc575: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc576: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4cc57a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cc57b: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4cc57f: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4cc581: mov ecx, dword ptr [0x712e3a8]
  ecx=(uint32_t)(R32((uint32_t)(0x712e3a8u)));
  // 0x4cc587: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cc589: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc58b: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4cc58d: je 0x4cc594
  if ((fr==0)) goto L_004cc594;
  // 0x4cc58f: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc592: jne 0x4cc5a2
  if ((fa!=fb)) goto L_004cc5a2;
L_004cc594:;
  // 0x4cc594: call 0x464940
  esp-=4; W32(esp,0x4cc599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cc599: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4cc59b: call 0x464960
  esp-=4; W32(esp,0x4cc5a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cc5a0: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_004cc5a2:;
  // 0x4cc5a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc5a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc5a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cc610(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc610: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc613: call 0x47c140
  esp-=4; W32(esp,0x4cc618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0047c140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc618: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc61b: je 0x4cc636
  if ((fa==fb)) goto L_004cc636;
  // 0x4cc61d: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4cc621: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc622: call 0x457d60
  esp-=4; W32(esp,0x4cc627u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc627: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc62a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc62c: jne 0x4cc68d
  if ((fr!=0)) goto L_004cc68d;
  // 0x4cc62e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc62f: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4cc633: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc634: jmp 0x4cc64f
  goto L_004cc64f;
L_004cc636:;
  // 0x4cc636: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x4cc63a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cc63c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cc63d: call 0x442800
  esp-=4; W32(esp,0x4cc642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc642: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc645: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc647: jne 0x4cc68d
  if ((fr!=0)) goto L_004cc68d;
  // 0x4cc649: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc64a: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4cc64e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004cc64f:;
  // 0x4cc64f: call 0x4427c0
  esp-=4; W32(esp,0x4cc654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004427c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc654: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc657: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cc659: jne 0x4cc68d
  if ((fr!=0)) goto L_004cc68d;
  // 0x4cc65b: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4cc65f: mov dword ptr [esp + 0x3c], 0xbf800000
  W32((uint32_t)(esp+0x3cu),0xbf800000u);
  // 0x4cc667: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4cc66d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cc671: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4cc675: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4cc67b: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4cc67f: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4cc683: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4cc689: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_004cc68d:;
  // 0x4cc68d: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cc691: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4cc695: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cc699: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4cc69b: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4cc69f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4cc6a2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4cc6a6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4cc6a9: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4cc6ad: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4cc6b0: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4cc6b4: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cc6b8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4cc6ba: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cc6be: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4cc6c1: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4cc6c5: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4cc6c8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cc6cc: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4cc6cf: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4cc6d3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cc6d5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4cc6d7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cc6db: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4cc6de: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cc6e2: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4cc6e5: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4cc6e9: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4cc6ec: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cc6ef: fst dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1));
  // 0x4cc6f1: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4cc6f3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4cc6f5: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=v-y2; }
  // 0x4cc6fb: fsqrt 
  y2=sqrt(y2);
  // 0x4cc6fd: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4cc700: fstp st(0)
  y1=y1; (void)0;
  // 0x4cc702: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc705: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cc860(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc860: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cc861: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4cc863: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4cc866: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc869: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc86a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4cc86c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc86e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cc86f: jne 0x4cc880
  if ((fa!=fb)) goto L_004cc880;
  // 0x4cc871: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4cc876: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4cc87a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4cc87c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_004cc880:;
  // 0x4cc880: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4cc883: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cc885: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cc888: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4cc88c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cc88f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cc893: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cc896: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc897: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc898: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4cc89c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4cc8a0: call 0x62b1e5
  esp-=4; W32(esp,0x4cc8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc8a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc8a6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4cc8aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cc8ab: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cc8af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cc8b0: call 0x62a89d
  esp-=4; W32(esp,0x4cc8b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cc8b5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4cc8b9: fchs 
  y1=-y1;
  // 0x4cc8bb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cc8bd: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4cc8c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cc8c2: fchs 
  y2=-y2;
  // 0x4cc8c4: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4cc8cb: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4cc8cf: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4cc8d2: fchs 
  y3=-y3;
  // 0x4cc8d4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4cc8d7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4cc8db: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cc8df: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4cc8e1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4cc8e4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4cc8e7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4cc8ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cc8eb: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4cc8ee: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4cc8f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cc8f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cc900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cc900: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cc903: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cc907: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cc90a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cc90b: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cc90f: mov ecx, dword ptr [esi + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x4cc912: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cc913: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cc915: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cc917: mov dword ptr [esp + 8], edi
  W32((uint32_t)(esp+0x8u),edi);
  // 0x4cc91b: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cc91e: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x4cc922: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cc925: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cc928: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cc92b: cmp word ptr [esp + 0xc], 0
  { uint32_t a=R16((uint32_t)(esp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc931: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4cc935: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4cc939: je 0x4cca05
  if ((fa==fb)) goto L_004cca05;
  // 0x4cc93f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cc940: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cc941: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_004cc946:;
  // 0x4cc946: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cc948: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cc94a: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x4cc94e: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cc951: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4cc955: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cc958: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cc95b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4cc95f: movsx eax, word ptr [esp + 0x24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x24u)));
  // 0x4cc964: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cc967: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4cc969: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4cc96d: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4cc970: mov edi, dword ptr [esi + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cc973: mov dword ptr [edi + eax + 0x68], ecx
  W32((uint32_t)(edi+eax+0x68u),ecx);
  // 0x4cc977: mov edi, dword ptr [esi + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cc97a: mov dword ptr [edi + eax + 0x64], edx
  W32((uint32_t)(edi+eax+0x64u),edx);
  // 0x4cc97e: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cc982: shr edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4cc985: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cc988: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cc98b: je 0x4cc9eb
  if ((fr==0)) goto L_004cc9eb;
  // 0x4cc98d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004cc990:;
  // 0x4cc990: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cc992: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cc994: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x4cc998: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cc99b: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4cc99f: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cc9a2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cc9a5: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4cc9a9: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4cc9ad: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cc9b0: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc9b3: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4cc9b7: je 0x4cc9d1
  if ((fa==fb)) goto L_004cc9d1;
  // 0x4cc9b9: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc9bd: je 0x4cc9d7
  if ((fa==fb)) goto L_004cc9d7;
  // 0x4cc9bf: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc9c3: je 0x4cc9db
  if ((fa==fb)) goto L_004cc9db;
  // 0x4cc9c5: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc9c9: je 0x4cc9db
  if ((fa==fb)) goto L_004cc9db;
  // 0x4cc9cb: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cc9cf: jmp 0x4cc9d5
  goto L_004cc9d5;
L_004cc9d1:;
  // 0x4cc9d1: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004cc9d5:;
  // 0x4cc9d5: jne 0x4cc9db
  if (!zf) goto L_004cc9db;
L_004cc9d7:;
  // 0x4cc9d7: mov word ptr [esi + 0x18], bx
  W16((uint32_t)(esi+0x18u),(ebx&0xffffu));
L_004cc9db:;
  // 0x4cc9db: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cc9df: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cc9e2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cc9e5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cc9e7: dec di
  { uint32_t a=(edi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cc9e9: jne 0x4cc990
  if (!zf) goto L_004cc990;
L_004cc9eb:;
  // 0x4cc9eb: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4cc9f0: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cc9f2: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cc9f5: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cc9f8: mov word ptr [esp + 0x14], ax
  W16((uint32_t)(esp+0x14u),(eax&0xffffu));
  // 0x4cc9fd: jne 0x4cc946
  if ((fr!=0)) goto L_004cc946;
  // 0x4cca03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cca04: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004cca05:;
  // 0x4cca05: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4cca09: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cca0b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4cca0e: call 0x4cdd60
  esp-=4; W32(esp,0x4cca13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4cca13: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cca16: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cca17: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cca18: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cca1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cca20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cca20: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cca23: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4cca27: mov ecx, dword ptr [edx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x50u)));
  // 0x4cca2a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cca2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cca2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cca30: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cca33: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cca34: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4cca36: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4cca38: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4cca3c: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4cca3f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4cca43: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4cca46: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cca49: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cca4c: cmp word ptr [esp + 0x10], 0
  { uint32_t a=R16((uint32_t)(esp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cca52: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4cca56: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4cca5a: je 0x4ccb24
  if ((fa==fb)) goto L_004ccb24;
  // 0x4cca60: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4cca65: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004cca66:;
  // 0x4cca66: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cca68: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cca6a: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4cca6e: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4cca71: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x4cca75: mov ebx, dword ptr [eax + 8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4cca78: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4cca7b: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4cca7f: movsx eax, word ptr [esp + 0x24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x24u)));
  // 0x4cca84: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cca87: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4cca89: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4cca8d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4cca90: mov ebx, dword ptr [edx + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x54u)));
  // 0x4cca93: mov dword ptr [ebx + eax + 0x68], ecx
  W32((uint32_t)(ebx+eax+0x68u),ecx);
  // 0x4cca97: mov ebx, dword ptr [edx + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x54u)));
  // 0x4cca9a: mov dword ptr [ebx + eax + 0x64], esi
  W32((uint32_t)(ebx+eax+0x64u),esi);
  // 0x4cca9e: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ccaa2: shr ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4ccaa5: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ccaa8: test bx, bx
  { uint32_t r=(ebx&0xffffu)&(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4ccaab: je 0x4ccb0a
  if ((fr==0)) goto L_004ccb0a;
  // 0x4ccaad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004ccab0:;
  // 0x4ccab0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4ccab2: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ccab4: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x4ccab8: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ccabb: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4ccabf: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ccac2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ccac5: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x4ccac9: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4ccacd: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccad0: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccad4: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4ccad8: jne 0x4ccade
  if ((fa!=fb)) goto L_004ccade;
  // 0x4ccada: mov word ptr [edx + 0x18], di
  W16((uint32_t)(edx+0x18u),(edi&0xffffu));
L_004ccade:;
  // 0x4ccade: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccae2: je 0x4ccafa
  if ((fa==fb)) goto L_004ccafa;
  // 0x4ccae4: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccae8: je 0x4ccafa
  if ((fa==fb)) goto L_004ccafa;
  // 0x4ccaea: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccaee: je 0x4ccafa
  if ((fa==fb)) goto L_004ccafa;
  // 0x4ccaf0: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccaf4: jne 0x4ccafa
  if ((fa!=fb)) goto L_004ccafa;
  // 0x4ccaf6: mov word ptr [edx + 0x18], di
  W16((uint32_t)(edx+0x18u),(edi&0xffffu));
L_004ccafa:;
  // 0x4ccafa: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4ccafe: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccb01: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccb04: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ccb06: dec bx
  { uint32_t a=(ebx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4ccb08: jne 0x4ccab0
  if (!zf) goto L_004ccab0;
L_004ccb0a:;
  // 0x4ccb0a: dec word ptr [esp + 0x14]
  { uint32_t a=R16((uint32_t)(esp+0x14u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x14u),r); }
  // 0x4ccb0f: jne 0x4cca66
  if (!zf) goto L_004cca66;
  // 0x4ccb15: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4ccb19: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ccb1a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ccb1b: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x4ccb1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ccb1f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ccb20: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccb23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ccb24:;
  // 0x4ccb24: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ccb25: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4ccb28: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ccb29: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ccb2a: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccb2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ccb30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ccb30: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccb33: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ccb37: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ccb3a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4ccb3e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ccb3f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ccb40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ccb41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ccb42: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ccb44: lea edx, [eax + 0x10]
  edx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4ccb47: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ccb49: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4ccb4b: mov dword ptr [eax + 4], 2
  W32((uint32_t)(eax+0x4u),0x2u);
  // 0x4ccb52: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
  // 0x4ccb55: mov dword ptr [eax + 0xc], edi
  W32((uint32_t)(eax+0xcu),edi);
  // 0x4ccb58: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccb5c: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x4ccb5e: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4ccb60: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4ccb64: jle 0x4ccbad
  if (((int16_t)fa<=(int16_t)fb)) goto L_004ccbad;
  // 0x4ccb66: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4ccb68: jmp 0x4ccb70
  goto L_004ccb70;
L_004ccb6a:;
  // 0x4ccb6a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ccb6e: mov edi, edi
  edi=(uint32_t)(edi);
L_004ccb70:;
  // 0x4ccb70: mov ecx, dword ptr [ecx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x54u)));
  // 0x4ccb73: lea eax, [ebx + ecx]
  eax=(uint32_t)((uint32_t)(ebx+ecx));
  // 0x4ccb76: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4ccb79: mov dword ptr [eax + 0x6c], edx
  W32((uint32_t)(eax+0x6cu),edx);
  // 0x4ccb7c: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ccb80: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4ccb82: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ccb83: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ccb86: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4ccb88: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4ccb8c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4ccb8d: call 0x4cdce0
  esp-=4; W32(esp,0x4ccb92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cdce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ccb92: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ccb96: movsx ecx, word ptr [eax + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x4u)));
  // 0x4ccb9a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccb9d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ccb9e: add ebx, 0x78
  { uint32_t a=ebx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4ccba1: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccba3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4ccba5: jl 0x4ccb6a
  if (((int32_t)fa<(int32_t)fb)) goto L_004ccb6a;
  // 0x4ccba7: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ccbab: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004ccbad:;
  // 0x4ccbad: mov ecx, 0x712e2a4
  ecx=(uint32_t)(0x712e2a4u);
  // 0x4ccbb2: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4ccbb4: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4ccbb7: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4ccbba: mov dword ptr [edx + 0xc], 1
  W32((uint32_t)(edx+0xcu),0x1u);
  // 0x4ccbc1: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4ccbc5: jmp 0x4ccbd0
  goto L_004ccbd0;
L_004ccbd0:;
  // 0x4ccbd0: mov ax, word ptr [ecx - 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xfffffffcu)))&0xffffu);
  // 0x4ccbd4: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ccbd8: cmp ax, word ptr [esi + 2]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccbdc: jne 0x4cccc6
  if ((fa!=fb)) goto L_004cccc6;
  // 0x4ccbe2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4ccbe4: jmp 0x4ccbf0
  goto L_004ccbf0;
L_004ccbf0:;
  // 0x4ccbf0: mov ax, word ptr [ecx - 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xfffffffeu)))&0xffffu);
  // 0x4ccbf4: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccbf8: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccbfe: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc01: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc03: jge 0x4ccc0b
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc0b;
  // 0x4ccc05: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc08: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc0b:;
  // 0x4ccc0b: mov ax, word ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4ccc0e: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc12: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc18: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc1b: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc1d: jge 0x4ccc25
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc25;
  // 0x4ccc1f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc22: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc25:;
  // 0x4ccc25: mov ax, word ptr [ecx + 2]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x2u)))&0xffffu);
  // 0x4ccc29: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc2d: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc33: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc36: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc38: jge 0x4ccc40
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc40;
  // 0x4ccc3a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc3d: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc40:;
  // 0x4ccc40: mov ax, word ptr [ecx + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x4ccc44: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc48: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc4a: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc4d: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc4f: jge 0x4ccc57
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc57;
  // 0x4ccc51: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc54: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc57:;
  // 0x4ccc57: mov ax, word ptr [ecx + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x6u)))&0xffffu);
  // 0x4ccc5b: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc5f: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc61: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc64: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc66: jge 0x4ccc6e
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc6e;
  // 0x4ccc68: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc6b: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc6e:;
  // 0x4ccc6e: mov ax, word ptr [ecx + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
  // 0x4ccc72: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc76: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc78: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc7b: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc7d: jge 0x4ccc85
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc85;
  // 0x4ccc7f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc82: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc85:;
  // 0x4ccc85: mov ax, word ptr [ecx + 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xau)))&0xffffu);
  // 0x4ccc89: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc8d: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccc8f: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccc92: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccc94: jge 0x4ccc9c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004ccc9c;
  // 0x4ccc96: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccc99: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004ccc9c:;
  // 0x4ccc9c: mov ax, word ptr [ecx + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xcu)))&0xffffu);
  // 0x4ccca0: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccca4: je 0x4cccc2
  if ((fa==fb)) goto L_004cccc2;
  // 0x4ccca6: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4ccca9: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cccab: jge 0x4cccb3
  if (((int32_t)fa>=(int32_t)fb)) goto L_004cccb3;
  // 0x4cccad: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4cccb0: mov dword ptr [eax + ebx], edi
  W32((uint32_t)(eax+ebx),edi);
L_004cccb3:;
  // 0x4cccb3: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cccb6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cccb9: cmp esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cccbc: jl 0x4ccbf0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ccbf0;
L_004cccc2:;
  // 0x4cccc2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004cccc6:;
  // 0x4cccc6: add ecx, 0x42
  { uint32_t a=ecx, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cccc9: cmp ecx, 0x712e3ac
  { uint32_t a=ecx, b=0x712e3acu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccccf: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4cccd3: jl 0x4ccbd0
  if (((int32_t)fa<(int32_t)fb)) goto L_004ccbd0;
  // 0x4cccd9: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cccdd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cccde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cccdf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ccce0: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4ccce3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ccce4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccce7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ccd90(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ccd90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4ccd91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4ccd93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4ccd96: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccd9c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ccd9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ccd9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ccd9f: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4ccda2: call 0x466fd0
  esp-=4; W32(esp,0x4ccda7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ccda7: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4ccdaa: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4ccdad: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4ccdb1: mov dword ptr [ebx + 0x50], esi
  W32((uint32_t)(ebx+0x50u),esi);
  // 0x4ccdb4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4ccdb6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ccdb8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ccdbb: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4ccdbf: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ccdc2: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ccdc6: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ccdc9: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x4ccdce: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
  // 0x4ccdd1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ccdd5: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4ccdd9: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4ccddc: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ccdde: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccde1: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4ccde5: jne 0x4cce00
  if ((fa!=fb)) goto L_004cce00;
  // 0x4ccde7: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ccdeb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ccdec: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4ccdf0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ccdf1: call 0x4cc540
  esp-=4; W32(esp,0x4ccdf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ccdf6: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4ccdfb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ccdfe: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004cce00:;
  // 0x4cce00: mov word ptr [ebx + 2], ax
  W16((uint32_t)(ebx+0x2u),(eax&0xffffu));
  // 0x4cce04: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4cce09: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cce0c: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cce0f: mov word ptr [ebx + 4], ax
  W16((uint32_t)(ebx+0x4u),(eax&0xffffu));
  // 0x4cce13: mov word ptr [ebx + 6], cx
  W16((uint32_t)(ebx+0x6u),(ecx&0xffffu));
  // 0x4cce17: mov word ptr [ebx + 8], cx
  W16((uint32_t)(ebx+0x8u),(ecx&0xffffu));
  // 0x4cce1b: mov dword ptr [ebx + 0xc], 0x45bb8000
  W32((uint32_t)(ebx+0xcu),0x45bb8000u);
  // 0x4cce22: mov dword ptr [ebx + 0x10], 0x461c4000
  W32((uint32_t)(ebx+0x10u),0x461c4000u);
  // 0x4cce29: mov word ptr [ebx + 0x14], 1
  W16((uint32_t)(ebx+0x14u),0x1u);
  // 0x4cce2f: mov word ptr [ebx + 0x16], cx
  W16((uint32_t)(ebx+0x16u),(ecx&0xffffu));
  // 0x4cce33: mov word ptr [ebx + 0x18], cx
  W16((uint32_t)(ebx+0x18u),(ecx&0xffffu));
  // 0x4cce37: mov word ptr [ebx + 0x1a], cx
  W16((uint32_t)(ebx+0x1au),(ecx&0xffffu));
  // 0x4cce3b: mov word ptr [ebx + 0x1c], cx
  W16((uint32_t)(ebx+0x1cu),(ecx&0xffffu));
  // 0x4cce3f: je 0x4cd07d
  if ((fr==0)) goto L_004cd07d;
L_004cce45:;
  // 0x4cce45: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4cce47: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cce49: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cce4c: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4cce50: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cce53: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4cce57: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cce5a: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cce5d: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x4cce61: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x4cce65: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4cce67: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cce69: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cce6c: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4cce70: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cce73: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4cce77: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cce7a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cce7b: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4cce7f: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4cce82: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cce85: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4cce89: mov edx, dword ptr [ebx + 0x54]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x4cce8c: lea ecx, [esi - 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffc0u));
  // 0x4cce8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cce90: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cce92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cce93: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4cce97: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
  // 0x4cce9b: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4cce9f: call 0x678070
  esp-=4; W32(esp,0x4ccea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ccea4: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4ccea8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cceab: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cceae: jne 0x4cd032
  if ((fa!=fb)) goto L_004cd032;
  // 0x4cceb4: call 0x466fc0
  esp-=4; W32(esp,0x4cceb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cceb9: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4ccebd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccec3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccec5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccec8: jp 0x4cced3
  if (pf) goto L_004cced3;
  // 0x4cceca: call 0x467be0
  esp-=4; W32(esp,0x4ccecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ccecf: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_004cced3:;
  // 0x4cced3: mov eax, dword ptr [0xbaca60]
  eax=(uint32_t)(R32((uint32_t)(0xbaca60u)));
  // 0x4cced8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ccedb: je 0x4ccf2b
  if ((fa==fb)) goto L_004ccf2b;
  // 0x4ccedd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ccede: je 0x4ccf04
  if (zf) goto L_004ccf04;
  // 0x4ccee0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ccee1: jne 0x4ccf75
  if (!zf) goto L_004ccf75;
  // 0x4ccee7: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4cceeb: fcomp dword ptr [0x692710]
  { double v=(double)rt_f32(R32((uint32_t)(0x692710u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccef1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccef3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccef6: jne 0x4ccf75
  if ((fr!=0)) goto L_004ccf75;
  // 0x4ccef8: mov dword ptr [0xbaca60], 0
  W32((uint32_t)(0xbaca60u),0x0u);
  // 0x4ccf02: jmp 0x4ccf57
  goto L_004ccf57;
L_004ccf04:;
  // 0x4ccf04: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccf08: fcomp dword ptr [0x690794]
  { double v=(double)rt_f32(R32((uint32_t)(0x690794u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccf0e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccf10: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccf13: jne 0x4ccf75
  if ((fr!=0)) goto L_004ccf75;
  // 0x4ccf15: mov dword ptr [0x712d644], 0x43c80000
  W32((uint32_t)(0x712d644u),0x43c80000u);
  // 0x4ccf1f: mov dword ptr [0xbaca60], 2
  W32((uint32_t)(0xbaca60u),0x2u);
  // 0x4ccf29: jmp 0x4ccf61
  goto L_004ccf61;
L_004ccf2b:;
  // 0x4ccf2b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccf2f: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccf35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccf37: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccf3a: jne 0x4ccf75
  if ((fr!=0)) goto L_004ccf75;
  // 0x4ccf3c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccf40: fcomp dword ptr [0x690794]
  { double v=(double)rt_f32(R32((uint32_t)(0x690794u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccf46: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccf48: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccf4b: jp 0x4ccf75
  if (pf) goto L_004ccf75;
  // 0x4ccf4d: mov dword ptr [0xbaca60], 1
  W32((uint32_t)(0xbaca60u),0x1u);
L_004ccf57:;
  // 0x4ccf57: mov dword ptr [0x712d644], 0
  W32((uint32_t)(0x712d644u),0x0u);
L_004ccf61:;
  // 0x4ccf61: mov dword ptr [0x712d640], 0xc7c6d45a
  W32((uint32_t)(0x712d640u),0xc7c6d45au);
  // 0x4ccf6b: mov dword ptr [0x712d648], 0xc6afc800
  W32((uint32_t)(0x712d648u),0xc6afc800u);
L_004ccf75:;
  // 0x4ccf75: cmp word ptr [esp + 0x1e], 1
  { uint32_t a=R16((uint32_t)(esp+0x1eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ccf7b: jne 0x4cd032
  if ((fa!=fb)) goto L_004cd032;
  // 0x4ccf81: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccf85: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccf8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccf8d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccf90: jne 0x4ccfa3
  if ((fr!=0)) goto L_004ccfa3;
  // 0x4ccf92: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccf96: fcomp dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccf9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccf9e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccfa1: jnp 0x4ccfe7
  if (!pf) goto L_004ccfe7;
L_004ccfa3:;
  // 0x4ccfa3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccfa7: fcomp dword ptr [0x69270c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69270cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccfad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccfaf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccfb2: jne 0x4ccfc5
  if ((fr!=0)) goto L_004ccfc5;
  // 0x4ccfb4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccfb8: fcomp dword ptr [0x68ec14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccfbe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccfc0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccfc3: jnp 0x4ccfe7
  if (!pf) goto L_004ccfe7;
L_004ccfc5:;
  // 0x4ccfc5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccfc9: fcomp dword ptr [0x692710]
  { double v=(double)rt_f32(R32((uint32_t)(0x692710u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccfcf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccfd1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccfd4: jne 0x4cd032
  if ((fr!=0)) goto L_004cd032;
  // 0x4ccfd6: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ccfda: fcomp dword ptr [0x692708]
  { double v=(double)rt_f32(R32((uint32_t)(0x692708u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ccfe0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ccfe2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ccfe5: jp 0x4cd032
  if (pf) goto L_004cd032;
L_004ccfe7:;
  // 0x4ccfe7: call 0x60d8e0
  esp-=4; W32(esp,0x4ccfecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ccfec: fmul dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1*v; }
  // 0x4ccff2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4ccff7: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4ccffc: fadd dword ptr [0x712d648]
  { double v=(double)rt_f32(R32((uint32_t)(0x712d648u))); y1=y1+v; }
  // 0x4cd002: lea edi, [esp + 0x50]
  edi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4cd006: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4cd008: fstp dword ptr [0x712d648]
  W32((uint32_t)(0x712d648u), rt_u32f((float)y1)); (void)0;
  // 0x4cd00e: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x4cd011: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4cd015: push 0x712d640
  { uint32_t v=0x712d640u; esp-=4; W32(esp,v); }
  // 0x4cd01a: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4cd01e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd01f: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cd021: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cd022: call 0x678090
  esp-=4; W32(esp,0x4cd027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd027: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4cd02b: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4cd02f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cd032:;
  // 0x4cd032: movsx edx, word ptr [esp + 0x2e]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x2eu)));
  // 0x4cd037: mov ax, word ptr [esp + 0x46]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x46u)))&0xffffu);
  // 0x4cd03c: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4cd03f: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cd041: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cd043: je 0x4cd072
  if (zf) goto L_004cd072;
L_004cd045:;
  // 0x4cd045: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4cd047: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cd049: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x4cd04d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cd050: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4cd054: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cd057: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cd05a: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4cd05e: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4cd062: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4cd065: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4cd068: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cd06a: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4cd06c: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4cd070: jne 0x4cd045
  if (!zf) goto L_004cd045;
L_004cd072:;
  // 0x4cd072: dec word ptr [esp + 0x14]
  { uint32_t a=R16((uint32_t)(esp+0x14u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x14u),r); }
  // 0x4cd077: jne 0x4cce45
  if (!zf) goto L_004cce45;
L_004cd07d:;
  // 0x4cd07d: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4cd081: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd083: mov ax, word ptr [ebp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x14u)))&0xffffu);
  // 0x4cd087: mov word ptr [ebx + 0x1e], ax
  W16((uint32_t)(ebx+0x1eu),(eax&0xffffu));
  // 0x4cd08b: jne 0x4cd0fd
  if ((fr!=0)) goto L_004cd0fd;
  // 0x4cd08d: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd090: jne 0x4cd0fd
  if ((fr!=0)) goto L_004cd0fd;
  // 0x4cd092: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4cd094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4cd096: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4cd09a: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4cd09f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd0a0: call 0x46a050
  esp-=4; W32(esp,0x4cd0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd0a5: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4cd0a8: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4cd0aa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd0ad: fsub dword ptr [esp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x80u))); y1=y1-v; }
  // 0x4cd0b4: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4cd0b7: fsub dword ptr [esp + 0x84]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x84u))); y2=y2-v; }
  // 0x4cd0be: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4cd0c1: fsub dword ptr [esp + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x88u))); y3=y3-v; }
  // 0x4cd0c8: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4cd0ca: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4cd0cc: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4cd0ce: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4cd0d0: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4cd0d2: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4cd0d4: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4cd0d6: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4cd0d8: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4cd0da: fsqrt 
  y3=sqrt(y3);
  // 0x4cd0dc: fstp st(2)
  y1=y3; (void)0;
  // 0x4cd0de: fstp st(0)
  y2=y2; (void)0;
  // 0x4cd0e0: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd0e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd0e8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd0eb: jp 0x4cd0f6
  if (pf) goto L_004cd0f6;
  // 0x4cd0ed: lea ecx, [esp + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x4cd0f4: jmp 0x4cd100
  goto L_004cd100;
L_004cd0f6:;
  // 0x4cd0f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cd0f7: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4cd0fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd0fb: jmp 0x4cd105
  goto L_004cd105;
L_004cd0fd:;
  // 0x4cd0fd: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_004cd100:;
  // 0x4cd100: lea edx, [ebx + 0x20]
  edx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4cd103: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cd104: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004cd105:;
  // 0x4cd105: call 0x678050
  esp-=4; W32(esp,0x4cd10au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd10a: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4cd10d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cd10f: lea eax, [ebx + 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x4cd112: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4cd114: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cd117: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4cd11a: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cd11d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4cd120: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cd123: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4cd126: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4cd129: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cd12b: lea ecx, [ebx + 0x40]
  ecx=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x4cd12e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4cd130: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4cd132: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cd135: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4cd138: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cd13b: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x4cd13e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cd141: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4cd144: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4cd146: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd14c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd14f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd151: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd154: jne 0x4cd15c
  if ((fr!=0)) goto L_004cd15c;
  // 0x4cd156: mov dword ptr [ecx], 0x3f000000
  W32((uint32_t)(ecx),0x3f000000u);
L_004cd15c:;
  // 0x4cd15c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4cd15f: mov dword ptr [ebx + 0x48], 0x459c4000
  W32((uint32_t)(ebx+0x48u),0x459c4000u);
  // 0x4cd166: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4cd168: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cd16a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4cd16e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cd171: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4cd175: cmp word ptr [esp + 0x16], 0
  { uint32_t a=R16((uint32_t)(esp+0x16u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd17b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cd17e: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cd181: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4cd185: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4cd189: jne 0x4cd19a
  if ((fa!=fb)) goto L_004cd19a;
  // 0x4cd18b: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4cd18e: jne 0x4cd19a
  if ((fr!=0)) goto L_004cd19a;
  // 0x4cd190: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd191: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd192: call 0x4cdb60
  esp-=4; W32(esp,0x4cd197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cdb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd197: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cd19a:;
  // 0x4cd19a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd19b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd19c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cd19d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4cd19f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cd1a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cd1b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd1b0: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd1b3: call 0x466fd0
  esp-=4; W32(esp,0x4cd1b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd1b8: call 0x466fc0
  esp-=4; W32(esp,0x4cd1bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cd1bd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd1c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd1c5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd1c8: jp 0x4cd1d1
  if (pf) goto L_004cd1d1;
  // 0x4cd1ca: call 0x467be0
  esp-=4; W32(esp,0x4cd1cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4cd1cf: fstp st(0)
  y1=y1; (void)0;
L_004cd1d1:;
  // 0x4cd1d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd1d2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd1d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd1d4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4cd1d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd1d7: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4cd1db: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4cd1df: nop 
L_004cd1e0:;
  // 0x4cd1e0: cmp word ptr [esi + 0x712d460], -1
  { uint32_t a=R16((uint32_t)(esi+0x712d460u)), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd1e8: je 0x4cd26e
  if ((fa==fb)) goto L_004cd26e;
  // 0x4cd1ee: mov ebp, 0x712dfec
  ebp=(uint32_t)(0x712dfecu);
L_004cd1f3:;
  // 0x4cd1f3: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4cd1f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd1f8: je 0x4cd24c
  if ((fr==0)) goto L_004cd24c;
  // 0x4cd1fa: mov cx, word ptr [esi + 0x712d460]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x712d460u)))&0xffffu);
  // 0x4cd201: cmp cx, word ptr [eax + 2]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd205: jne 0x4cd24c
  if ((fa!=fb)) goto L_004cd24c;
  // 0x4cd207: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4cd209: lea esi, [esi + 0x712d462]
  esi=(uint32_t)((uint32_t)(esi+0x712d462u));
  // 0x4cd20f: nop 
L_004cd210:;
  // 0x4cd210: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4cd213: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd217: je 0x4cd24c
  if ((fa==fb)) goto L_004cd24c;
  // 0x4cd219: mov ecx, dword ptr [edi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd21c: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4cd21f: movsx eax, word ptr [esi + 0x20]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x20u)));
  // 0x4cd223: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd226: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cd228: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cd229: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd22a: call 0x450bb0
  esp-=4; W32(esp,0x4cd22fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd22f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd232: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd234: jne 0x4cd243
  if ((fr!=0)) goto L_004cd243;
  // 0x4cd236: push 0x692718
  { uint32_t v=0x692718u; esp-=4; W32(esp,v); }
  // 0x4cd23b: call 0x41b6a0
  esp-=4; W32(esp,0x4cd240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd240: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004cd243:;
  // 0x4cd243: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4cd244: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cd247: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd24a: jl 0x4cd210
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd210;
L_004cd24c:;
  // 0x4cd24c: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cd250: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4cd253: cmp ebp, 0x712dffc
  { uint32_t a=ebp, b=0x712dffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd259: jl 0x4cd1f3
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd1f3;
  // 0x4cd25b: add esi, 0x42
  { uint32_t a=esi, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cd25e: cmp esi, 0x108
  { uint32_t a=esi, b=0x108u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd264: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4cd268: jl 0x4cd1e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd1e0;
L_004cd26e:;
  // 0x4cd26e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4cd270: cmp word ptr [edi + 4], si
  { uint32_t a=R16((uint32_t)(edi+0x4u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd274: mov dword ptr [esp + 0x68], esi
  W32((uint32_t)(esp+0x68u),esi);
  // 0x4cd278: jle 0x4cd354
  if (((int16_t)fa<=(int16_t)fb)) goto L_004cd354;
  // 0x4cd27e: mov ebp, dword ptr [esp + 0x6c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
L_004cd282:;
  // 0x4cd282: mov ecx, dword ptr [edi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd285: mov edx, dword ptr [esi + ecx + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx+0x68u)));
  // 0x4cd289: lea eax, [esi + ecx]
  eax=(uint32_t)((uint32_t)(esi+ecx));
  // 0x4cd28c: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cd28f: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4cd291: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4cd295: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4cd298: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4cd29c: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4cd29f: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4cd2a2: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4cd2a6: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4cd2aa: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cd2ae: call 0x4cc860
  esp-=4; W32(esp,0x4cd2b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd2b3: mov ecx, dword ptr [edi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd2b6: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4cd2ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cd2bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd2bc: lea edx, [esi + ecx + 0x40]
  edx=(uint32_t)((uint32_t)(esi+ecx+0x40u));
  // 0x4cd2c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cd2c1: call 0x62ade0
  esp-=4; W32(esp,0x4cd2c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd2c6: mov ax, word ptr [esp + 0x16]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x16u)))&0xffffu);
  // 0x4cd2cb: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd2cf: jne 0x4cd2fa
  if ((fa!=fb)) goto L_004cd2fa;
  // 0x4cd2d1: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4cd2d4: fcomp dword ptr [0x692714]
  { double v=(double)rt_f32(R32((uint32_t)(0x692714u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd2da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd2dc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd2df: jp 0x4cd2ee
  if (pf) goto L_004cd2ee;
  // 0x4cd2e1: mov eax, dword ptr [edi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd2e4: mov dword ptr [esi + eax + 0x50], 0x45fa0000
  W32((uint32_t)(esi+eax+0x50u),0x45fa0000u);
  // 0x4cd2ec: jmp 0x4cd327
  goto L_004cd327;
L_004cd2ee:;
  // 0x4cd2ee: mov ecx, dword ptr [edi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd2f1: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cd2f4: mov dword ptr [esi + ecx + 0x50], edx
  W32((uint32_t)(esi+ecx+0x50u),edx);
  // 0x4cd2f8: jmp 0x4cd327
  goto L_004cd327;
L_004cd2fa:;
  // 0x4cd2fa: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd2fe: jne 0x4cd31d
  if ((fa!=fb)) goto L_004cd31d;
  // 0x4cd300: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4cd303: fcomp dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd309: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd30b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd30e: jp 0x4cd2ee
  if (pf) goto L_004cd2ee;
  // 0x4cd310: mov eax, dword ptr [edi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd313: mov dword ptr [esi + eax + 0x50], 0x461c4000
  W32((uint32_t)(esi+eax+0x50u),0x461c4000u);
  // 0x4cd31b: jmp 0x4cd327
  goto L_004cd327;
L_004cd31d:;
  // 0x4cd31d: mov eax, dword ptr [edi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd320: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4cd323: mov dword ptr [esi + eax + 0x50], ecx
  W32((uint32_t)(esi+eax+0x50u),ecx);
L_004cd327:;
  // 0x4cd327: movsx edx, word ptr [edi + 0x16]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x16u)));
  // 0x4cd32b: mov eax, dword ptr [edi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd32e: mov dword ptr [esi + eax + 0x54], edx
  W32((uint32_t)(esi+eax+0x54u),edx);
  // 0x4cd332: mov ecx, dword ptr [edi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x54u)));
  // 0x4cd335: mov edx, dword ptr [edi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x4cd338: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4cd33c: mov dword ptr [esi + ecx + 0x58], edx
  W32((uint32_t)(esi+ecx+0x58u),edx);
  // 0x4cd340: movsx ecx, word ptr [edi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x4u)));
  // 0x4cd344: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd345: add esi, 0x78
  { uint32_t a=esi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4cd348: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd34a: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4cd34e: jl 0x4cd282
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd282;
L_004cd354:;
  // 0x4cd354: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd355: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd356: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cd357: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cd358: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd35b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cd360(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd360: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd363: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cd364: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd365: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd366: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x4cd36a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd36b: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4cd373: mov dword ptr [esp + 0x10], 0x712d460
  W32((uint32_t)(esp+0x10u),0x712d460u);
  // 0x4cd37b: mov dword ptr [esp + 0x18], 0x712d464
  W32((uint32_t)(esp+0x18u),0x712d464u);
  // 0x4cd383: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cd386: jmp 0x4cd390
  goto L_004cd390;
L_004cd390:;
  // 0x4cd390: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cd394: cmp word ptr [eax], di
  { uint32_t a=R16((uint32_t)(eax)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd397: je 0x4cd576
  if ((fa==fb)) goto L_004cd576;
  // 0x4cd39d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd39f: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x4cd3a3: jmp 0x4cd3b0
  goto L_004cd3b0;
L_004cd3b0:;
  // 0x4cd3b0: mov eax, dword ptr [edx*4 + 0x712dfec]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712dfecu)));
  // 0x4cd3b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd3b9: je 0x4cd53c
  if ((fr==0)) goto L_004cd53c;
  // 0x4cd3bf: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cd3c3: mov cx, word ptr [ecx]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x4cd3c6: cmp cx, word ptr [eax + 2]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd3ca: jne 0x4cd53c
  if ((fa!=fb)) goto L_004cd53c;
  // 0x4cd3d0: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cd3d4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4cd3d6: jmp 0x4cd3e0
  goto L_004cd3e0;
L_004cd3d8:;
  // 0x4cd3d8: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4cd3dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004cd3e0:;
  // 0x4cd3e0: cmp word ptr [ecx - 2], di
  { uint32_t a=R16((uint32_t)(ecx+0xfffffffeu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd3e4: je 0x4cd53c
  if ((fa==fb)) goto L_004cd53c;
  // 0x4cd3ea: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cd3ee: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd3f1: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd3f3: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd3fb: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd3fe: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd402: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd408: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd40c: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd40f: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd413: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd419: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd421: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd424: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd427: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd42b: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd431: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd435: cmp word ptr [ecx + 2], di
  { uint32_t a=R16((uint32_t)(ecx+0x2u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd439: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd43d: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd443: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd44b: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd44e: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd451: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd455: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd45b: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd45f: cmp word ptr [ecx + 4], di
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd463: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd467: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd46d: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd475: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd478: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd47b: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd47f: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd485: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd489: cmp word ptr [ecx + 6], di
  { uint32_t a=R16((uint32_t)(ecx+0x6u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd48d: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd491: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd497: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd49f: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd4a2: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd4a5: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd4a9: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd4af: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd4b3: cmp word ptr [ecx + 8], di
  { uint32_t a=R16((uint32_t)(ecx+0x8u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd4b7: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd4bb: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd4bd: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd4c5: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd4c8: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd4cb: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd4cf: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd4d5: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd4d9: cmp word ptr [ecx + 0xa], di
  { uint32_t a=R16((uint32_t)(ecx+0xau)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd4dd: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd4e1: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd4e3: movsx edx, word ptr [eax*2 + 0x712d462]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd4eb: mov ebp, dword ptr [esi + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd4ee: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4cd4f1: fld dword ptr [edx + ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(edx+ebp+0x30u))));
  // 0x4cd4f5: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd4fb: fstp dword ptr [edx + ebp + 0x30]
  W32((uint32_t)(edx+ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd4ff: cmp word ptr [ecx + 0xc], di
  { uint32_t a=R16((uint32_t)(ecx+0xcu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd503: lea edx, [edx + ebp + 0x30]
  edx=(uint32_t)((uint32_t)(edx+ebp+0x30u));
  // 0x4cd507: je 0x4cd538
  if ((fa==fb)) goto L_004cd538;
  // 0x4cd509: movsx eax, word ptr [eax*2 + 0x712d462]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x712d462u)));
  // 0x4cd511: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd514: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cd517: fld dword ptr [eax + edx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+edx+0x30u))));
  // 0x4cd51b: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4cd521: fstp dword ptr [eax + edx + 0x30]
  W32((uint32_t)(eax+edx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cd525: lea eax, [eax + edx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+edx+0x30u));
  // 0x4cd529: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4cd52c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cd52f: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd532: jl 0x4cd3d8
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd3d8;
L_004cd538:;
  // 0x4cd538: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
L_004cd53c:;
  // 0x4cd53c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cd53d: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd540: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x4cd544: jl 0x4cd3b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd3b0;
  // 0x4cd54a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4cd54e: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4cd552: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4cd556: add eax, 0x42
  { uint32_t a=eax, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd559: add ebp, 0x42
  { uint32_t a=ebp, b=0x42u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4cd55c: add ebx, 0x21
  { uint32_t a=ebx, b=0x21u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4cd55f: cmp eax, 0x712d56c
  { uint32_t a=eax, b=0x712d56cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd564: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4cd568: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4cd56c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4cd570: jl 0x4cd390
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd390;
L_004cd576:;
  // 0x4cd576: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cd578: cmp word ptr [esi + 4], di
  { uint32_t a=R16((uint32_t)(esi+0x4u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd57c: mov dword ptr [esp + 0x70], edi
  W32((uint32_t)(esp+0x70u),edi);
  // 0x4cd580: jle 0x4cd657
  if (((int16_t)fa<=(int16_t)fb)) goto L_004cd657;
  // 0x4cd586: mov ebp, dword ptr [esp + 0x74]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x4cd58a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004cd590:;
  // 0x4cd590: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd593: mov ecx, dword ptr [eax + edi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(eax+edi+0x68u)));
  // 0x4cd597: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cd599: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cd59c: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4cd59e: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4cd5a2: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4cd5a5: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4cd5a9: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4cd5ac: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4cd5af: lea ebx, [esp + 0x2c]
  ebx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4cd5b3: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4cd5b7: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4cd5bb: call 0x4cc860
  esp-=4; W32(esp,0x4cd5c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd5c0: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd5c3: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4cd5c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cd5c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cd5c9: lea ecx, [edi + eax + 0x40]
  ecx=(uint32_t)((uint32_t)(edi+eax+0x40u));
  // 0x4cd5cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cd5ce: call 0x62ade0
  esp-=4; W32(esp,0x4cd5d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cd5d3: mov ax, word ptr [esp + 0x1e]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1eu)))&0xffffu);
  // 0x4cd5d8: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd5dc: jne 0x4cd607
  if ((fa!=fb)) goto L_004cd607;
  // 0x4cd5de: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4cd5e1: fcomp dword ptr [0x692714]
  { double v=(double)rt_f32(R32((uint32_t)(0x692714u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd5e7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd5e9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd5ec: jp 0x4cd5fb
  if (pf) goto L_004cd5fb;
  // 0x4cd5ee: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd5f1: mov dword ptr [edi + edx + 0x50], 0x45fa0000
  W32((uint32_t)(edi+edx+0x50u),0x45fa0000u);
  // 0x4cd5f9: jmp 0x4cd634
  goto L_004cd634;
L_004cd5fb:;
  // 0x4cd5fb: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd5fe: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4cd601: mov dword ptr [edi + eax + 0x50], ecx
  W32((uint32_t)(edi+eax+0x50u),ecx);
  // 0x4cd605: jmp 0x4cd634
  goto L_004cd634;
L_004cd607:;
  // 0x4cd607: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd60b: jne 0x4cd62a
  if ((fa!=fb)) goto L_004cd62a;
  // 0x4cd60d: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4cd610: fcomp dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cd616: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cd618: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cd61b: jp 0x4cd5fb
  if (pf) goto L_004cd5fb;
  // 0x4cd61d: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd620: mov dword ptr [edi + edx + 0x50], 0x461c4000
  W32((uint32_t)(edi+edx+0x50u),0x461c4000u);
  // 0x4cd628: jmp 0x4cd634
  goto L_004cd634;
L_004cd62a:;
  // 0x4cd62a: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd62d: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4cd630: mov dword ptr [edi + edx + 0x50], eax
  W32((uint32_t)(edi+edx+0x50u),eax);
L_004cd634:;
  // 0x4cd634: movsx ecx, word ptr [esi + 0x16]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x16u)));
  // 0x4cd638: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4cd63b: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4cd63f: mov dword ptr [edi + edx + 0x54], ecx
  W32((uint32_t)(edi+edx+0x54u),ecx);
  // 0x4cd643: movsx ecx, word ptr [esi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x4cd647: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd648: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cd64b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd64d: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x4cd651: jl 0x4cd590
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd590;
L_004cd657:;
  // 0x4cd657: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd658: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd659: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4cd65a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4cd65b: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cd65e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004cd660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd660: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cd664: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cd668: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4cd66a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4cd66d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd670: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cd674: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4cd676: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4cd679: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd680: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4cd684: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cd686: mov dword ptr [eax + 0x8c], ecx
  W32((uint32_t)(eax+0x8cu),ecx);
  // 0x4cd68c: mov dword ptr [eax + 0x90], ecx
  W32((uint32_t)(eax+0x90u),ecx);
  // 0x4cd692: mov dword ptr [eax + 0x94], ecx
  W32((uint32_t)(eax+0x94u),ecx);
  // 0x4cd698: mov dword ptr [eax + 0x98], ecx
  W32((uint32_t)(eax+0x98u),ecx);
  // 0x4cd69e: mov dword ptr [eax + 0x9c], ecx
  W32((uint32_t)(eax+0x9cu),ecx);
  // 0x4cd6a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004cd700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cd700: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4cd704: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cd705: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd707: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd709: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cd70a: jle 0x4cd72c
  if (((fr==0||((fr>>31)&1u)))) goto L_004cd72c;
  // 0x4cd70c: mov si, word ptr [esp + 0xc]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
L_004cd711:;
  // 0x4cd711: mov ecx, dword ptr [eax*4 + 0x712dfac]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712dfacu)));
  // 0x4cd718: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cd71a: je 0x4cd72c
  if ((fr==0)) goto L_004cd72c;
  // 0x4cd71c: movzx ecx, word ptr [ecx + 4]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x4u)));
  // 0x4cd720: movsx edi, si
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(esi&0xffffu));
  // 0x4cd723: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd725: je 0x4cd72f
  if ((fa==fb)) goto L_004cd72f;
  // 0x4cd727: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cd728: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cd72a: jl 0x4cd711
  if (((int32_t)fa<(int32_t)fb)) goto L_004cd711;
L_004cd72c:;
  // 0x4cd72c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004cd72f:;
  // 0x4cd72f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4cd730: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4cd731: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
