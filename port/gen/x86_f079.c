#include "x86rt.h"
#include "x86_funcs.h"

void F_004f4ab0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f4ab1: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f4ab5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f4ab9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4aba: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f4abe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f4abf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4f4ac1: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x4f4ac3: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4ac6: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4f4ac9: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4acc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4ace: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4ad1: jnp 0x4f4c3d
  if (!pf) goto L_004f4c3d;
  // 0x4f4ad7: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4ada: fsub dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1-v; }
  // 0x4f4add: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4ae0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4ae2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4ae5: je 0x4f4c3d
  if ((fr==0)) goto L_004f4c3d;
  // 0x4f4aeb: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4f4aed: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4f4aef: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f4af3: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f4af6: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1-v; }
  // 0x4f4af9: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f4afd: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4f4b00: fadd dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y1=y1+v; }
  // 0x4f4b03: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f4b07: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f4b0b: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f4b0f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4b13: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f4b17: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4f4b19: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x4f4b1d: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4b21: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x4f4b25: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f4b27: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4b29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4b2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4b2e: je 0x4f4c3d
  if ((fr==0)) goto L_004f4c3d;
  // 0x4f4b34: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4b37: fcomp dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4b3a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4b3c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4b3f: jne 0x4f4b46
  if ((fr!=0)) goto L_004f4b46;
  // 0x4f4b41: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f4b44: jmp 0x4f4b56
  goto L_004f4b56;
L_004f4b46:;
  // 0x4f4b46: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4b49: fcomp dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4b4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4b4e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4b51: jp 0x4f4b7e
  if (pf) goto L_004f4b7e;
  // 0x4f4b53: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
L_004f4b56:;
  // 0x4f4b56: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1-v; }
  // 0x4f4b59: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f4b5f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4b61: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4b64: jnp 0x4f4b84
  if (!pf) goto L_004f4b84;
  // 0x4f4b66: fld dword ptr [edx + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x4f4b69: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f4b6b: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4f4b6d: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4f4b6f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4f4b71: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4f4b73: fsqrt 
  y2=sqrt(y2);
  // 0x4f4b75: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y2=y2+v; }
  // 0x4f4b78: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4f4b7c: jmp 0x4f4b84
  goto L_004f4b84;
L_004f4b7e:;
  // 0x4f4b7e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004f4b84:;
  // 0x4f4b84: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4b88: fsqrt 
  y2=sqrt(y2);
  // 0x4f4b8a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f4b8e: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4b92: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2-v; }
  // 0x4f4b96: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2));
  // 0x4f4b9a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f4ba0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4ba2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4ba5: jp 0x4f4bb1
  if (pf) goto L_004f4bb1;
  // 0x4f4ba7: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x4f4ba9: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4bab: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4f4bad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4bae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4baf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f4bb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4bb1:;
  // 0x4f4bb1: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4bb5: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x4f4bbb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4f4bc1: mov dword ptr [ecx + 0x20], edi
  W32((uint32_t)(ecx+0x20u),edi);
  // 0x4f4bc4: mov dword ptr [ecx + 0x18], edi
  W32((uint32_t)(ecx+0x18u),edi);
  // 0x4f4bc7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f4bc9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4bcc: jp 0x4f4bee
  if (pf) goto L_004f4bee;
  // 0x4f4bce: mov dword ptr [ecx + 0x14], edi
  W32((uint32_t)(ecx+0x14u),edi);
  // 0x4f4bd1: mov dword ptr [ecx + 0x1c], edi
  W32((uint32_t)(ecx+0x1cu),edi);
  // 0x4f4bd4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f4bd6: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4f4bd9: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4f4bdc: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f4bde: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f4be1: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f4be4: mov dword ptr [ecx + 0x10], edi
  W32((uint32_t)(ecx+0x10u),edi);
  // 0x4f4be7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4be8: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x4f4beb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4bec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f4bed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4bee:;
  // 0x4f4bee: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4f4bf4: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f4bf6: fdiv dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2/v; }
  // 0x4f4bfa: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4bfe: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f4c00: fchs 
  y3=-y3;
  // 0x4f4c02: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4c06: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f4c08: fstp dword ptr [ecx + 0x14]
  W32((uint32_t)(ecx+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4f4c0b: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x4f4c0f: fstp dword ptr [ecx + 0x1c]
  W32((uint32_t)(ecx+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4f4c12: fmul dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); y2=y2*v; }
  // 0x4f4c15: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2));
  // 0x4f4c19: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4f4c1d: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y2=y2+v; }
  // 0x4f4c1f: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4f4c22: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x4f4c25: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f4c28: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f4c2c: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4f4c30: fadd dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1+v; }
  // 0x4f4c33: mov dword ptr [ecx + 0x10], edi
  W32((uint32_t)(ecx+0x10u),edi);
  // 0x4f4c36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4c37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4c38: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f4c3b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f4c3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4c3d:;
  // 0x4f4c3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f4c3e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4c40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4c41: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f4c42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f4c50(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4c50: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4c53: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f4c57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4c58: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f4c5c: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4f4c62: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4f4c65: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4f4c67: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4f4c6b: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4f4c6f: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f4c73: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f4c75: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4f4c79: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f4c7c: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4f4c80: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x4f4c83: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4f4c87: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x4f4c8a: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f4c8e: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4f4c92: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f4c96: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f4c9a: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4f4c9e: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4ca0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4ca2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4ca5: je 0x4f4d89
  if ((fr==0)) goto L_004f4d89;
  // 0x4f4cab: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f4caf: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4f4cb3: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4cb7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4f4cbb: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4cbd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4cbf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4cc2: je 0x4f4d89
  if ((fr==0)) goto L_004f4d89;
  // 0x4f4cc8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4ccc: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4f4cd0: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f4cd4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x4f4cd8: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4cda: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4cdc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4cdf: je 0x4f4d89
  if ((fr==0)) goto L_004f4d89;
  // 0x4f4ce5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4ce9: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4f4ced: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4cf1: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x4f4cf5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f4cf7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4cf9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4cfc: je 0x4f4d89
  if ((fr==0)) goto L_004f4d89;
  // 0x4f4d02: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f4d05: fcomp dword ptr [edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4d08: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4d0a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4d0d: jnp 0x4f4d89
  if (!pf) goto L_004f4d89;
  // 0x4f4d0f: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4f4d12: fcomp dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4d15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4d17: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4d1a: jnp 0x4f4d89
  if (!pf) goto L_004f4d89;
  // 0x4f4d1c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f4d20: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x4f4d24: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f4d28: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x4f4d2c: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4f4d2e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f4d30: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f4d32: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4f4d34: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4f4d36: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f4d38: fsqrt 
  y4=sqrt(y4);
  // 0x4f4d3a: fstp st(1)
  y3=y4; (void)0;
  // 0x4f4d3c: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f4d40: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y4=y4+v; }
  // 0x4f4d44: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x4f4d46: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v);  }
  // 0x4f4d4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x4f4d4e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4d51: jnp 0x4f4d7a
  if (!pf) goto L_004f4d7a;
  // 0x4f4d53: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y4=y4+v; }
  // 0x4f4d59: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x4f4d5f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f4d61: fdivrp st(1)
  y3=y4/y3; (void)0;
  // 0x4f4d63: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f4d65: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4f4d67: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4f4d6a: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x4f4d6c: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4f4d6e: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4f4d71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4d72: fstp st(0)
  y2=y2; (void)0;
  // 0x4f4d74: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4d76: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4d79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4d7a:;
  // 0x4f4d7a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f4d7c: fstp st(0)
  y4=y4; (void)0;
  // 0x4f4d7e: fstp st(0)
  y3=y3; (void)0;
  // 0x4f4d80: fstp st(0)
  y2=y2; (void)0;
  // 0x4f4d82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4d83: fstp st(0)
  y1=y1; (void)0;
  // 0x4f4d85: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4d88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4d89:;
  // 0x4f4d89: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4d8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4d8c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4d8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f4e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4e30: add eax, 0xffffeba8
  { uint32_t a=eax, b=0xffffeba8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f4e35: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f4e38: ja 0x4f4e4b
  if ((fa>fb)) goto L_004f4e4b;
  // 0x4f4e3a: movzx eax, byte ptr [eax + 0x4f4e60]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4f4e60u)));
  // 0x4f4e41: jmp dword ptr [eax*4 + 0x4f4e54]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f4e54u)); switch (t) { case 0x4f4e48u: goto L_004f4e48; case 0x4f4e4bu: goto L_004f4e4b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f4e48:;
  // 0x4f4e48: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4e4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4e4b:;
  // 0x4f4e4b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f4e50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f4e80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4e80: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f4e84: movzx eax, word ptr [ecx + 0x88]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x88u)));
  // 0x4f4e8b: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f4e8e: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f4e91: ja 0x4f4ec1
  if ((fa>fb)) goto L_004f4ec1;
  // 0x4f4e93: jmp dword ptr [eax*4 + 0x4f4ec4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f4ec4u)); switch (t) { case 0x4f4e9au: goto L_004f4e9a; case 0x4f4ea4u: goto L_004f4ea4; case 0x4f4eaeu: goto L_004f4eae; case 0x4f4eb8u: goto L_004f4eb8; case 0x4f4ec1u: goto L_004f4ec1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f4e9a:;
  // 0x4f4e9a: mov word ptr [ecx + 0x88], 1
  W16((uint32_t)(ecx+0x88u),0x1u);
  // 0x4f4ea3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4ea4:;
  // 0x4f4ea4: mov word ptr [ecx + 0x88], 3
  W16((uint32_t)(ecx+0x88u),0x3u);
  // 0x4f4ead: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4eae:;
  // 0x4f4eae: mov word ptr [ecx + 0x88], 5
  W16((uint32_t)(ecx+0x88u),0x5u);
  // 0x4f4eb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4eb8:;
  // 0x4f4eb8: mov word ptr [ecx + 0x88], 7
  W16((uint32_t)(ecx+0x88u),0x7u);
L_004f4ec1:;
  // 0x4f4ec1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f4ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4ee0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f4ee4: movzx eax, word ptr [ecx + 0x88]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x88u)));
  // 0x4f4eeb: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f4eee: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f4ef1: ja 0x4f4f4d
  if ((fa>fb)) goto L_004f4f4d;
  // 0x4f4ef3: jmp dword ptr [eax*4 + 0x4f4f50]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f4f50u)); switch (t) { case 0x4f4efau: goto L_004f4efa; case 0x4f4f0fu: goto L_004f4f0f; case 0x4f4f24u: goto L_004f4f24; case 0x4f4f39u: goto L_004f4f39; case 0x4f4f4du: goto L_004f4f4d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f4efa:;
  // 0x4f4efa: mov eax, dword ptr [ecx + 0x84]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f4f00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f4f01: push 0x113
  { uint32_t v=0x113u; esp-=4; W32(esp,v); }
  // 0x4f4f06: call 0x46b270
  esp-=4; W32(esp,0x4f4f0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f4f0b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4f0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4f0f:;
  // 0x4f4f0f: mov ecx, dword ptr [ecx + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f4f15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f4f16: push 0x114
  { uint32_t v=0x114u; esp-=4; W32(esp,v); }
  // 0x4f4f1b: call 0x46b270
  esp-=4; W32(esp,0x4f4f20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f4f20: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4f23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4f24:;
  // 0x4f4f24: mov edx, dword ptr [ecx + 0x84]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f4f2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f4f2b: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f4f30: call 0x46b270
  esp-=4; W32(esp,0x4f4f35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f4f35: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4f38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f4f39:;
  // 0x4f4f39: mov eax, dword ptr [ecx + 0x84]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f4f3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f4f40: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f4f45: call 0x46b270
  esp-=4; W32(esp,0x4f4f4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f4f4a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f4f4d:;
  // 0x4f4f4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f4f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f4f70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4f71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f4f75: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f4f78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f4f7a: jne 0x4f5025
  if ((fr!=0)) goto L_004f5025;
  // 0x4f4f80: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x4f4f86: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4f89: je 0x4f5025
  if ((fr==0)) goto L_004f5025;
  // 0x4f4f8f: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4f4f95: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f4f9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f4f9d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f4fa0: jp 0x4f5005
  if (pf) goto L_004f5005;
  // 0x4f4fa2: movzx eax, word ptr [esi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(esi+0x84u)));
  // 0x4f4fa9: call 0x4f4e30
  esp-=4; W32(esp,0x4f4faeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4fae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f4fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4fb1: jne 0x4f4fdc
  if ((fr!=0)) goto L_004f4fdc;
  // 0x4f4fb3: call 0x473b20
  esp-=4; W32(esp,0x4f4fb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4fb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f4fb9: push 0x71cf2c
  { uint32_t v=0x71cf2cu; esp-=4; W32(esp,v); }
  // 0x4f4fbe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f4fc0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f4fc2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4fc3: call 0x474260
  esp-=4; W32(esp,0x4f4fc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4fc8: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4f4fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4fcb: call 0x475370
  esp-=4; W32(esp,0x4f4fd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4fd0: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f4fd3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4fd6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f4fd7: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x4f4fda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f4fdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f4fdc:;
  // 0x4f4fdc: call 0x473b20
  esp-=4; W32(esp,0x4f4fe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4fe1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f4fe2: push 0x71cf38
  { uint32_t v=0x71cf38u; esp-=4; W32(esp,v); }
  // 0x4f4fe7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f4fe9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f4feb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4fec: call 0x474260
  esp-=4; W32(esp,0x4f4ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4ff1: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f4ff3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f4ff4: call 0x475370
  esp-=4; W32(esp,0x4f4ff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f4ff9: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f4ffc: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f4fff: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5000: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x4f5003: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5004: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f5005:;
  // 0x4f5005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5006: call 0x473b20
  esp-=4; W32(esp,0x4f500bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f500b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f500c: push 0x71cdb8
  { uint32_t v=0x71cdb8u; esp-=4; W32(esp,v); }
  // 0x4f5011: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5013: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5015: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5016: call 0x474260
  esp-=4; W32(esp,0x4f501bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f501b: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f501e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5021: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5022: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004f5025:;
  // 0x4f5025: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5026: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5030: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5031: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f5035: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f5038: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f503a: jne 0x4f506f
  if ((fr!=0)) goto L_004f506f;
  // 0x4f503c: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x4f5042: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5045: je 0x4f506f
  if ((fr==0)) goto L_004f506f;
  // 0x4f5047: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5048: call 0x473b20
  esp-=4; W32(esp,0x4f504du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f504d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f504e: push 0x71cf38
  { uint32_t v=0x71cf38u; esp-=4; W32(esp,v); }
  // 0x4f5053: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5055: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5057: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5058: call 0x474260
  esp-=4; W32(esp,0x4f505du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f505d: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f505f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5060: call 0x475370
  esp-=4; W32(esp,0x4f5065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5065: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4f5068: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f506b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f506c: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004f506f:;
  // 0x4f506f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5070: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5100(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5100: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5103: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x4f5109: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f510f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5111: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5114: jne 0x4f5183
  if ((fr!=0)) goto L_004f5183;
  // 0x4f5116: call 0x60d8e0
  esp-=4; W32(esp,0x4f511bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f511b: fcom dword ptr [esi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x98u))); rt_fcom(c, y1, v);  }
  // 0x4f5121: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f5123: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5126: jp 0x4f5138
  if (pf) goto L_004f5138;
  // 0x4f5128: fld dword ptr [esi + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x98u))));
  // 0x4f512e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4f5130: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x4f5136: jmp 0x4f5142
  goto L_004f5142;
L_004f5138:;
  // 0x4f5138: mov dword ptr [esi + 0x98], 0
  W32((uint32_t)(esi+0x98u),0x0u);
L_004f5142:;
  // 0x4f5142: fstp st(0)
  y1=y1; (void)0;
  // 0x4f5144: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x4f5147: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f514d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f514f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5152: jne 0x4f515f
  if ((fr!=0)) goto L_004f515f;
  // 0x4f5154: call 0x60d8e0
  esp-=4; W32(esp,0x4f5159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5159: fsubr dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=v-y1; }
  // 0x4f515c: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
L_004f515f:;
  // 0x4f515f: fld dword ptr [esi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x4f5165: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f516b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f516d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5170: jne 0x4f5183
  if ((fr!=0)) goto L_004f5183;
  // 0x4f5172: call 0x60d8e0
  esp-=4; W32(esp,0x4f5177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5177: fsubr dword ptr [esi + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb8u))); y1=v-y1; }
  // 0x4f517d: fstp dword ptr [esi + 0xb8]
  W32((uint32_t)(esi+0xb8u), rt_u32f((float)y1)); (void)0;
L_004f5183:;
  // 0x4f5183: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f51d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f51d0: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x4f51d6: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f51dc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f51de: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f51e1: jne 0x4f5205
  if ((fr!=0)) goto L_004f5205;
  // 0x4f51e3: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x4f51e9: mov dword ptr [ecx + 0xa0], 0
  W32((uint32_t)(ecx+0xa0u),0x0u);
  // 0x4f51f3: fsub dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); y1=y1-v; }
  // 0x4f51f9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f51fe: fstp dword ptr [ecx + 0x98]
  W32((uint32_t)(ecx+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4f5204: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f5205:;
  // 0x4f5205: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5207: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5210(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5210: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5211: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x4f5217: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f521d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f521f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5222: je 0x4f523b
  if ((fr==0)) goto L_004f523b;
  // 0x4f5224: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x4f522a: fcomp dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f5230: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5232: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5235: je 0x4f523b
  if ((fr==0)) goto L_004f523b;
  // 0x4f5237: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5239: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f523a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f523b:;
  // 0x4f523b: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x4f5241: fsub dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); y1=y1-v; }
  // 0x4f5247: fst dword ptr [ecx + 0xa0]
  W32((uint32_t)(ecx+0xa0u), rt_u32f((float)y1));
  // 0x4f524d: fld dword ptr [ecx + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xa4u))));
  // 0x4f5253: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x4f5255: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4f5259: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f525d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f525f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5262: jne 0x4f526e
  if ((fr!=0)) goto L_004f526e;
  // 0x4f5264: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4f5268: mov dword ptr [ecx + 0xa0], eax
  W32((uint32_t)(ecx+0xa0u),eax);
L_004f526e:;
  // 0x4f526e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f5273: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4f5274: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5280(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5280: movzx eax, word ptr [ecx + 0x152]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x152u)));
  // 0x4f5287: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f5289: je 0x4f5295
  if ((fr==0)) goto L_004f5295;
  // 0x4f528b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f528e: jle 0x4f52a0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004f52a0;
  // 0x4f5290: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5293: jg 0x4f52a0
  if (((int32_t)fa>(int32_t)fb)) goto L_004f52a0;
L_004f5295:;
  // 0x4f5295: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f5297: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5298: call 0x5d2550
  esp-=4; W32(esp,0x4f529du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f529d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f52a0:;
  // 0x4f52a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f52b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f52b0: mov ax, word ptr [ecx + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x152u)))&0xffffu);
  // 0x4f52b7: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f52bb: je 0x4f52d3
  if ((fa==fb)) goto L_004f52d3;
  // 0x4f52bd: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f52c1: je 0x4f52d3
  if ((fa==fb)) goto L_004f52d3;
  // 0x4f52c3: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f52c7: jne 0x4f52da
  if ((fa!=fb)) goto L_004f52da;
  // 0x4f52c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f52ca: call 0x4a3250
  esp-=4; W32(esp,0x4f52cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f52cf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f52d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f52d3:;
  // 0x4f52d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f52d4: call 0x4a3270
  esp-=4; W32(esp,0x4f52d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f52d9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_004f52da:;
  // 0x4f52da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5300(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5300: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f5304: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5305: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4f530b: fstp dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x4f5311: call 0x60bae0
  esp-=4; W32(esp,0x4f5316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5316: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f5319: call 0x60baa0
  esp-=4; W32(esp,0x4f531eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f531e: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x4f5324: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5327: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5345(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5345: call 0x60bf30
  esp-=4; W32(esp,0x4f534au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f534a: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4f534d: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4f5351: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5354: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f5357: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5360(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5360: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5363: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5364: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4f5368: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f536a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f536d: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4f5370: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4f5376: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4f5378: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f537c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4f537e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f5382: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4f5385: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f5389: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x4f538f: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4f5393: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5394: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4f5398: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f539c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f53a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f53a1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f53a5: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4f53a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f53ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f53ac: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x4f53b4: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x4f53bc: call 0x4b1e60
  esp-=4; W32(esp,0x4f53c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f53c1: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f53c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f53c8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f53cb: jne 0x4f53f2
  if ((fa!=fb)) goto L_004f53f2;
  // 0x4f53cd: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4f53d1: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f53d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f53d6: lea eax, [esi + 0x100]
  eax=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x4f53dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f53dd: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4f53e0: call 0x60bf30
  esp-=4; W32(esp,0x4f53e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f53e5: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f53e9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f53ec: mov dword ptr [esi + 0x110], ecx
  W32((uint32_t)(esi+0x110u),ecx);
L_004f53f2:;
  // 0x4f53f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f53f3: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f53f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5400(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5400: fld dword ptr [esi + 0xb8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x4f5406: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5409: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f540f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5411: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5414: jp 0x4f5444
  if (pf) goto L_004f5444;
  // 0x4f5416: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4f5419: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x4f541e: push 0x43160000
  { uint32_t v=0x43160000u; esp-=4; W32(esp,v); }
  // 0x4f5423: push 0x3fa0d97c
  { uint32_t v=0x3fa0d97cu; esp-=4; W32(esp,v); }
  // 0x4f5428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5429: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f542a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f542b: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4f542f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5430: lea edx, [esi + 0x5c]
  edx=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4f5433: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5434: call 0x4a4740
  esp-=4; W32(esp,0x4f5439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a4740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5439: mov word ptr [esi + 0x62], ax
  W16((uint32_t)(esi+0x62u),(eax&0xffffu));
  // 0x4f543d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5440: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4f5443: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f5444:;
  // 0x4f5444: mov word ptr [esi + 0x62], 0
  W16((uint32_t)(esi+0x62u),0x0u);
  // 0x4f544a: movzx eax, word ptr [esi + 0x62]
  eax=(uint32_t)(R16((uint32_t)(esi+0x62u)));
  // 0x4f544e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5454(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5454: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5455: adc al, 0x68
  { uint32_t a=(eax&0xffu), b=0x68u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4f5457: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4f5459: jp 0x4f54a0
  if (pf) goto L_004f54a0;
  // 0x4f545b: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x4f5460: push 0x4034f4ab
  { uint32_t v=0x4034f4abu; esp-=4; W32(esp,v); }
  // 0x4f5465: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5466: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5468: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5469: lea eax, [esi + 0x5c]
  eax=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4f546c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f546d: call 0x4a4740
  esp-=4; W32(esp,0x4f5472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_004a4740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];
  // 0x4f5472: mov word ptr [esi + 0x62], ax
  W16((uint32_t)(esi+0x62u),(eax&0xffffu));
  // 0x4f5476: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5479: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4f547c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; return;
L_004f54a0:;
  // 0x4f54a0: xchg byte ptr [eax + eax - 0x79280000], ch
  { uint32_t t0=R8((uint32_t)(eax+eax+0x86d80000u)), t1=((ecx>>8)&0xffu); W8((uint32_t)(eax+eax+0x86d80000u),t1); ecx=(ecx&0xffff00ffu)|(((uint32_t)(t0)&0xffu)<<8); }
  // 0x4f54a7: test al, 0
  { uint32_t r=(eax&0xffu)&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f54a9: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4f54ab: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x4f54ad: fcompp 
  rt_fcom(c, x0, x1); (void)0; (void)0;
  // 0x4f54af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4f54b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f54b4: jp 0x4f54c1
  if (pf) goto L_004f54c1;
  // 0x4f54b6: mov dword ptr [esi + 0x8c], 7
  W32((uint32_t)(esi+0x8cu),0x7u);
  // 0x4f54c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004f54c1:;
  // 0x4f54c1: mov dword ptr [esi + 0x8c], 8
  W32((uint32_t)(esi+0x8cu),0x8u);
  // 0x4f54cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004f5480(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5480: call 0x60bc10
  esp-=4; W32(esp,0x4f5485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5485: fcom dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); rt_fcom(c, y1, v);  }
  // 0x4f548b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f548d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5490: jp 0x4f549f
  if (pf) goto L_004f549f;
  // 0x4f5492: fstp st(0)
  y1=y1; (void)0;
  // 0x4f5494: mov dword ptr [esi + 0x8c], 6
  W32((uint32_t)(esi+0x8cu),0x6u);
  // 0x4f549e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f549f:;
  // 0x4f549f: fld dword ptr [esi + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xacu))));
  // 0x4f54a5: fadd dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y2=y2+v; }
  // 0x4f54ab: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4f54ad: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f54af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f54b1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f54b4: jp 0x4f54c1
  if (pf) goto L_004f54c1;
  // 0x4f54b6: mov dword ptr [esi + 0x8c], 7
  W32((uint32_t)(esi+0x8cu),0x7u);
  // 0x4f54c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f54c1:;
  // 0x4f54c1: mov dword ptr [esi + 0x8c], 8
  W32((uint32_t)(esi+0x8cu),0x8u);
  // 0x4f54cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f54d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f54d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f54d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f54d2: call 0x5d2f90
  esp-=4; W32(esp,0x4f54d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f54d7: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f54dd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f54e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f54e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f54e5: jp 0x4f54fc
  if (pf) goto L_004f54fc;
  // 0x4f54e7: fchs 
  y1=-y1;
  // 0x4f54e9: fcomp dword ptr [0x68ebc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f54ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f54f1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f54f4: jp 0x4f54fe
  if (pf) goto L_004f54fe;
  // 0x4f54f6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f54fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f54fc:;
  // 0x4f54fc: fstp st(0)
  y1=y1; (void)0;
L_004f54fe:;
  // 0x4f54fe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5530: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5532: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5533: call 0x4b5ef0
  esp-=4; W32(esp,0x4f5538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5538: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f553a: push 0xcb
  { uint32_t v=0xcbu; esp-=4; W32(esp,v); }
  // 0x4f553f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5541: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5542: call 0x4b5f10
  esp-=4; W32(esp,0x4f5547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5547: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f5549: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f554a: call 0x4b5ef0
  esp-=4; W32(esp,0x4f554fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f554f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f5551: push 0xcc
  { uint32_t v=0xccu; esp-=4; W32(esp,v); }
  // 0x4f5556: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5558: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5559: call 0x4b5f10
  esp-=4; W32(esp,0x4f555eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f555e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5561: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f55f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f55f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f55f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f55f3: call 0x4b5ef0
  esp-=4; W32(esp,0x4f55f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f55f8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f55fa: push 0xcf
  { uint32_t v=0xcfu; esp-=4; W32(esp,v); }
  // 0x4f55ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5601: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5602: call 0x4b5f10
  esp-=4; W32(esp,0x4f5607u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5607: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f5609: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f560a: call 0x4b5ef0
  esp-=4; W32(esp,0x4f560fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f560f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f5611: push 0xd0
  { uint32_t v=0xd0u; esp-=4; W32(esp,v); }
  // 0x4f5616: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5618: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5619: call 0x4b5f10
  esp-=4; W32(esp,0x4f561eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f561e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5621: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f56b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f56b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f56b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56b3: call 0x4b5ef0
  esp-=4; W32(esp,0x4f56b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f56ba: push 0xd3
  { uint32_t v=0xd3u; esp-=4; W32(esp,v); }
  // 0x4f56bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f56c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56c2: call 0x4b5f10
  esp-=4; W32(esp,0x4f56c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f56c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56ca: call 0x4b5ef0
  esp-=4; W32(esp,0x4f56cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f56d1: push 0xd4
  { uint32_t v=0xd4u; esp-=4; W32(esp,v); }
  // 0x4f56d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f56d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56d9: call 0x4b5f10
  esp-=4; W32(esp,0x4f56deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56de: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f56e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56e1: call 0x4b5ef0
  esp-=4; W32(esp,0x4f56e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56e6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f56e8: push 0xd5
  { uint32_t v=0xd5u; esp-=4; W32(esp,v); }
  // 0x4f56ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f56ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56f0: call 0x4b5f10
  esp-=4; W32(esp,0x4f56f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f56f5: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f56f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f56fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f56fb: call 0x4b5ef0
  esp-=4; W32(esp,0x4f5700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5700: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f5702: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x4f5707: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5709: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f570a: call 0x4b5f10
  esp-=4; W32(esp,0x4f570fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f570f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5712: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f57a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f57a0: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f57a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f57a9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f57ac: jne 0x4f57d4
  if ((fa!=fb)) goto L_004f57d4;
  // 0x4f57ae: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f57b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f57b1: call 0x5d2210
  esp-=4; W32(esp,0x4f57b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f57b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f57b9: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f57c3: mov dword ptr [edi + 0x124], 0
  W32((uint32_t)(edi+0x124u),0x0u);
  // 0x4f57cd: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f57d4:;
  // 0x4f57d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f57d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5860(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5860: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4f5864: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5865: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5868: fsub dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1-v; }
  // 0x4f586b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f586c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f586f: call 0x60baa0
  esp-=4; W32(esp,0x4f5874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5874: fcom qword ptr [0x694b70]
  { double v=rt_f64(R64((uint32_t)(0x694b70u))); rt_fcom(c, y1, v);  }
  // 0x4f587a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f587d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f587f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5882: jne 0x4f58c3
  if ((fr!=0)) goto L_004f58c3;
  // 0x4f5884: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5887: fstp st(0)
  y1=y1; (void)0;
  // 0x4f5889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f588a: call 0x473b20
  esp-=4; W32(esp,0x4f588fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f588f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5892: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5893: push 0x71ce00
  { uint32_t v=0x71ce00u; esp-=4; W32(esp,v); }
  // 0x4f5898: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f589a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f589c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f589d: call 0x474260
  esp-=4; W32(esp,0x4f58a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f58a2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f58a5: mov dword ptr [esi + 0x58], 0x1452
  W32((uint32_t)(esi+0x58u),0x1452u);
  // 0x4f58ac: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f58b6: mov word ptr [esi + 0x64], 0
  W16((uint32_t)(esi+0x64u),0x0u);
  // 0x4f58bc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f58c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f58c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f58c3:;
  // 0x4f58c3: fcomp qword ptr [0x694b68]
  { double v=rt_f64(R64((uint32_t)(0x694b68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f58c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f58cb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f58ce: jp 0x4f590d
  if (pf) goto L_004f590d;
  // 0x4f58d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f58d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f58d4: call 0x473b20
  esp-=4; W32(esp,0x4f58d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f58d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f58da: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f58dd: push 0x71cf5c
  { uint32_t v=0x71cf5cu; esp-=4; W32(esp,v); }
  // 0x4f58e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f58e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f58e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f58e7: call 0x474260
  esp-=4; W32(esp,0x4f58ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f58ec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f58ef: mov dword ptr [esi + 0x58], 0x146f
  W32((uint32_t)(esi+0x58u),0x146fu);
  // 0x4f58f6: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f5900: mov word ptr [esi + 0x64], 0
  W16((uint32_t)(esi+0x64u),0x0u);
  // 0x4f5906: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x4f590b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f590c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f590d:;
  // 0x4f590d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f590f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f5910: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5920(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5920: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5923: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f5924: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f5925: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5926: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5929: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f592a: call 0x4752b0
  esp-=4; W32(esp,0x4f592fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f592f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5930: movzx ebp, ax
  ebp=(uint32_t)((eax&0xffffu));
  // 0x4f5933: call 0x4752a0
  esp-=4; W32(esp,0x4f5938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5938: movzx ecx, word ptr [esi + 0x64]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x64u)));
  // 0x4f593c: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x4f593e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4f5940: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4f5943: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4f5947: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f5949: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f594c: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4f5950: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4f5954: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5957: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f595b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4f595f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f5963: fld dword ptr [esi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4cu))));
  // 0x4f5966: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4f5968: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f596b: call 0x60baa0
  esp-=4; W32(esp,0x4f5970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f5970: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f5974: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f5977: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2/v; }
  // 0x4f597b: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f597d: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4f597f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f5983: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f5987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5988: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5989: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f598a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f598b: call 0x5d2260
  esp-=4; W32(esp,0x4f5990u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5990: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5991: mov word ptr [esi + 0x64], bp
  W16((uint32_t)(esi+0x64u),(ebp&0xffffu));
  // 0x4f5995: call 0x475250
  esp-=4; W32(esp,0x4f599au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f599a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f599d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f599f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f59a0: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f59a2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f59a3: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f59a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f59a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f59a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f59d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f59d0: movzx eax, word ptr [esi + 0x88]
  eax=(uint32_t)(R16((uint32_t)(esi+0x88u)));
  // 0x4f59d7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f59d8: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f59db: ja 0x4f5b5f
  if ((fa>fb)) goto L_004f5b5f;
  // 0x4f59e1: jmp dword ptr [eax*4 + 0x4f5b60]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f5b60u)); switch (t) { case 0x4f59e8u: goto L_004f59e8; case 0x4f5a20u: goto L_004f5a20; case 0x4f5a47u: goto L_004f5a47; case 0x4f5a7fu: goto L_004f5a7f; case 0x4f5aa6u: goto L_004f5aa6; case 0x4f5adeu: goto L_004f5ade; case 0x4f5b05u: goto L_004f5b05; case 0x4f5b39u: goto L_004f5b39; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f59e8:;
  // 0x4f59e8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f59eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f59ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f59ef: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f59f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f59f5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f59fa: push 0x113
  { uint32_t v=0x113u; esp-=4; W32(esp,v); }
  // 0x4f59ff: call 0x46cdf0
  esp-=4; W32(esp,0x4f5a04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5a04: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5a07: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5a0a: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x4f5a10: je 0x4f5b5f
  if ((fa==fb)) goto L_004f5b5f;
  // 0x4f5a16: mov word ptr [esi + 0x88], 2
  W16((uint32_t)(esi+0x88u),0x2u);
  // 0x4f5a1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5a20:;
  // 0x4f5a20: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5a26: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5a29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5a2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a2c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a2e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5a33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5a34: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5a39: push 0x113
  { uint32_t v=0x113u; esp-=4; W32(esp,v); }
  // 0x4f5a3e: call 0x46cfe0
  esp-=4; W32(esp,0x4f5a43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5a43: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5a46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5a47:;
  // 0x4f5a47: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5a4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a4e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5a53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5a54: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5a59: push 0x114
  { uint32_t v=0x114u; esp-=4; W32(esp,v); }
  // 0x4f5a5e: call 0x46cdf0
  esp-=4; W32(esp,0x4f5a63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5a63: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5a66: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5a69: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x4f5a6f: je 0x4f5b5f
  if ((fa==fb)) goto L_004f5b5f;
  // 0x4f5a75: mov word ptr [esi + 0x88], 4
  W16((uint32_t)(esi+0x88u),0x4u);
  // 0x4f5a7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5a7f:;
  // 0x4f5a7f: mov edx, dword ptr [esi + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5a85: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5a88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5a89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a8b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5a8d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5a92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5a93: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5a98: push 0x114
  { uint32_t v=0x114u; esp-=4; W32(esp,v); }
  // 0x4f5a9d: call 0x46cfe0
  esp-=4; W32(esp,0x4f5aa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5aa2: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5aa5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5aa6:;
  // 0x4f5aa6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5aa9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5aab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5aad: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5ab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5ab3: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4f5ab8: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5abd: call 0x46cdf0
  esp-=4; W32(esp,0x4f5ac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5ac2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5ac5: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5ac8: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x4f5ace: je 0x4f5b5f
  if ((fa==fb)) goto L_004f5b5f;
  // 0x4f5ad4: mov word ptr [esi + 0x88], 6
  W16((uint32_t)(esi+0x88u),0x6u);
  // 0x4f5add: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5ade:;
  // 0x4f5ade: mov ecx, dword ptr [esi + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5ae4: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5ae7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5ae8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5aea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5aec: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5af1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5af2: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4f5af7: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5afc: call 0x46cfe0
  esp-=4; W32(esp,0x4f5b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5b01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5b04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5b05:;
  // 0x4f5b05: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5b08: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5b0a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5b0c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5b11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5b12: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5b17: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5b1c: call 0x46cdf0
  esp-=4; W32(esp,0x4f5b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5b21: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5b24: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5b27: mov dword ptr [esi + 0x84], eax
  W32((uint32_t)(esi+0x84u),eax);
  // 0x4f5b2d: je 0x4f5b5f
  if ((fa==fb)) goto L_004f5b5f;
  // 0x4f5b2f: mov word ptr [esi + 0x88], 8
  W16((uint32_t)(esi+0x88u),0x8u);
  // 0x4f5b38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5b39:;
  // 0x4f5b39: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5b3f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5b42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5b43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5b45: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5b47: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5b4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5b4d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5b52: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5b57: call 0x46cfe0
  esp-=4; W32(esp,0x4f5b5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5b5c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f5b5f:;
  // 0x4f5b5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5b80: movzx eax, word ptr [esi + 0x88]
  eax=(uint32_t)(R16((uint32_t)(esi+0x88u)));
  // 0x4f5b87: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f5b8a: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5b8d: ja 0x4f5bef
  if ((fa>fb)) goto L_004f5bef;
  // 0x4f5b8f: jmp dword ptr [eax*4 + 0x4f5bfc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f5bfcu)); switch (t) { case 0x4f5b96u: goto L_004f5b96; case 0x4f5bb4u: goto L_004f5bb4; case 0x4f5bd2u: goto L_004f5bd2; case 0x4f5bdbu: goto L_004f5bdb; case 0x4f5befu: goto L_004f5bef; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f5b96:;
  // 0x4f5b96: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5b9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5b9d: push 0x113
  { uint32_t v=0x113u; esp-=4; W32(esp,v); }
  // 0x4f5ba2: call 0x46b270
  esp-=4; W32(esp,0x4f5ba7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5ba7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5baa: mov word ptr [esi + 0x88], 9
  W16((uint32_t)(esi+0x88u),0x9u);
  // 0x4f5bb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5bb4:;
  // 0x4f5bb4: mov ecx, dword ptr [esi + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5bba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5bbb: push 0x114
  { uint32_t v=0x114u; esp-=4; W32(esp,v); }
  // 0x4f5bc0: call 0x46b270
  esp-=4; W32(esp,0x4f5bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5bc5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5bc8: mov word ptr [esi + 0x88], 9
  W16((uint32_t)(esi+0x88u),0x9u);
  // 0x4f5bd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5bd2:;
  // 0x4f5bd2: mov edx, dword ptr [esi + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5bd8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5bd9: jmp 0x4f5be2
  goto L_004f5be2;
L_004f5bdb:;
  // 0x4f5bdb: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x4f5be1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004f5be2:;
  // 0x4f5be2: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5be7: call 0x46b270
  esp-=4; W32(esp,0x4f5becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5bec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f5bef:;
  // 0x4f5bef: mov word ptr [esi + 0x88], 9
  W16((uint32_t)(esi+0x88u),0x9u);
  // 0x4f5bf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5c20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5c21: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f5c25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5c26: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5c29: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f5c2f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f5c35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5c37: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5c3a: jp 0x4f5c9e
  if (pf) goto L_004f5c9e;
  // 0x4f5c3c: movzx eax, word ptr [edi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(edi+0x84u)));
  // 0x4f5c43: call 0x4f4e30
  esp-=4; W32(esp,0x4f5c48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f5c4a: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4f5c4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5c4d: jne 0x4f5c6a
  if ((fr!=0)) goto L_004f5c6a;
  // 0x4f5c4f: call 0x5d2550
  esp-=4; W32(esp,0x4f5c54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c54: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f5c56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5c57: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x4f5c61: call 0x5d2210
  esp-=4; W32(esp,0x4f5c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c66: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4f5c68: jmp 0x4f5c83
  goto L_004f5c83;
L_004f5c6a:;
  // 0x4f5c6a: call 0x5d2550
  esp-=4; W32(esp,0x4f5c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c6f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f5c71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5c72: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x4f5c7c: call 0x5d2210
  esp-=4; W32(esp,0x4f5c81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c81: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_004f5c83:;
  // 0x4f5c83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5c84: call 0x5d2530
  esp-=4; W32(esp,0x4f5c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5c89: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5c8c: mov word ptr [esi + 0x88], 9
  W16((uint32_t)(esi+0x88u),0x9u);
  // 0x4f5c95: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_004f5c9e:;
  // 0x4f5c9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f5c9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5ca0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5cb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5cb0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f5cb4: movzx eax, word ptr [ecx + 0x88]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x88u)));
  // 0x4f5cbb: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f5cbe: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5cc1: ja 0x4f5cf1
  if ((fa>fb)) goto L_004f5cf1;
  // 0x4f5cc3: jmp dword ptr [eax*4 + 0x4f5cf4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f5cf4u)); switch (t) { case 0x4f5ccau: goto L_004f5cca; case 0x4f5cd4u: goto L_004f5cd4; case 0x4f5cdeu: goto L_004f5cde; case 0x4f5ce8u: goto L_004f5ce8; case 0x4f5cf1u: goto L_004f5cf1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f5cca:;
  // 0x4f5cca: mov word ptr [ecx + 0x88], 1
  W16((uint32_t)(ecx+0x88u),0x1u);
  // 0x4f5cd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5cd4:;
  // 0x4f5cd4: mov word ptr [ecx + 0x88], 3
  W16((uint32_t)(ecx+0x88u),0x3u);
  // 0x4f5cdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5cde:;
  // 0x4f5cde: mov word ptr [ecx + 0x88], 5
  W16((uint32_t)(ecx+0x88u),0x5u);
  // 0x4f5ce7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5ce8:;
  // 0x4f5ce8: mov word ptr [ecx + 0x88], 7
  W16((uint32_t)(ecx+0x88u),0x7u);
L_004f5cf1:;
  // 0x4f5cf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5d10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5d10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4f5d14: movzx eax, word ptr [ecx + 0x88]
  eax=(uint32_t)(R16((uint32_t)(ecx+0x88u)));
  // 0x4f5d1b: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f5d1e: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5d21: ja 0x4f5d7d
  if ((fa>fb)) goto L_004f5d7d;
  // 0x4f5d23: jmp dword ptr [eax*4 + 0x4f5d80]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f5d80u)); switch (t) { case 0x4f5d2au: goto L_004f5d2a; case 0x4f5d3fu: goto L_004f5d3f; case 0x4f5d54u: goto L_004f5d54; case 0x4f5d69u: goto L_004f5d69; case 0x4f5d7du: goto L_004f5d7d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004f5d2a:;
  // 0x4f5d2a: mov eax, dword ptr [ecx + 0x84]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f5d30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5d31: push 0x113
  { uint32_t v=0x113u; esp-=4; W32(esp,v); }
  // 0x4f5d36: call 0x46b270
  esp-=4; W32(esp,0x4f5d3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5d3b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5d3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5d3f:;
  // 0x4f5d3f: mov ecx, dword ptr [ecx + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f5d45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5d46: push 0x114
  { uint32_t v=0x114u; esp-=4; W32(esp,v); }
  // 0x4f5d4b: call 0x46b270
  esp-=4; W32(esp,0x4f5d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5d50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5d53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5d54:;
  // 0x4f5d54: mov edx, dword ptr [ecx + 0x84]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f5d5a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5d5b: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5d60: call 0x46b270
  esp-=4; W32(esp,0x4f5d65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5d65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5d68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004f5d69:;
  // 0x4f5d69: mov eax, dword ptr [ecx + 0x84]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x4f5d6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5d70: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x4f5d75: call 0x46b270
  esp-=4; W32(esp,0x4f5d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f5d7a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f5d7d:;
  // 0x4f5d7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f5da0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5da0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5da1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f5da3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5da6: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x4f5dac: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f5db2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f5db8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5dba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5dbd: jp 0x4f5e16
  if (pf) goto L_004f5e16;
  // 0x4f5dbf: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x4f5dc6: cmp word ptr [esi + 0x8a], 0
  { uint32_t a=R16((uint32_t)(esi+0x8au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5dce: jne 0x4f5deb
  if ((fa!=fb)) goto L_004f5deb;
  // 0x4f5dd0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f5dd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5dd5: push 0x20b
  { uint32_t v=0x20bu; esp-=4; W32(esp,v); }
  // 0x4f5dda: call 0x4dc0d0
  esp-=4; W32(esp,0x4f5ddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5ddf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5de2: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_004f5deb:;
  // 0x4f5deb: call 0x4f5b80
  esp-=4; W32(esp,0x4f5df0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5df0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5df3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5df5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f5df7: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f5dfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5dfd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f5e02: push 0x116
  { uint32_t v=0x116u; esp-=4; W32(esp,v); }
  // 0x4f5e07: call 0x46cdf0
  esp-=4; W32(esp,0x4f5e0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5e0c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5e0f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f5e14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5e15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f5e16:;
  // 0x4f5e16: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5e18: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5e19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5e20(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5e20: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f5e22: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4f5e24: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f5e27: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x4f5e2a: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f5e2d: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x4f5e30: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f5e32: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4f5e34: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f5e36: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f5e38: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f5e3a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f5e3c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4f5e3e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f5e40: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4f5e42: fsqrt 
  y3=sqrt(y3);
  // 0x4f5e44: fstp st(2)
  y1=y3; (void)0;
  // 0x4f5e46: fstp st(0)
  y2=y2; (void)0;
  // 0x4f5e48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004f5e60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5e60: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4f5e62: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4f5e64: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4f5e66: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4f5e69: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x4f5e6c: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4f5e6f: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4f5e72: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x4f5e75: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4f5e78: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4f5e7b: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x4f5e7e: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f5e81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5e90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5e90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5e91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f5e95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5e96: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5e99: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f5e9f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f5ea5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f5ea7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f5eaa: jp 0x4f5f0e
  if (pf) goto L_004f5f0e;
  // 0x4f5eac: movzx eax, word ptr [edi + 0x84]
  eax=(uint32_t)(R16((uint32_t)(edi+0x84u)));
  // 0x4f5eb3: call 0x4f4e30
  esp-=4; W32(esp,0x4f5eb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5eb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f5eba: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4f5ebc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5ebd: jne 0x4f5eda
  if ((fr!=0)) goto L_004f5eda;
  // 0x4f5ebf: call 0x5d2550
  esp-=4; W32(esp,0x4f5ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5ec4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f5ec6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5ec7: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x4f5ed1: call 0x5d2210
  esp-=4; W32(esp,0x4f5ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5ed6: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x4f5ed8: jmp 0x4f5ef3
  goto L_004f5ef3;
L_004f5eda:;
  // 0x4f5eda: call 0x5d2550
  esp-=4; W32(esp,0x4f5edfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5edf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f5ee1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5ee2: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x4f5eec: call 0x5d2210
  esp-=4; W32(esp,0x4f5ef1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5ef1: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
L_004f5ef3:;
  // 0x4f5ef3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5ef4: call 0x5d2530
  esp-=4; W32(esp,0x4f5ef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5ef9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5efc: mov word ptr [esi + 0x88], 9
  W16((uint32_t)(esi+0x88u),0x9u);
  // 0x4f5f05: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_004f5f0e:;
  // 0x4f5f0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f5f0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f5f10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f5f20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f5f20: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5f26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f5f27: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f5f2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f5f2f: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4f5f32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5f33: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4f5f3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5f3b: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x4f5f43: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x4f5f4b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x4f5f53: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x4f5f5b: call 0x60bf10
  esp-=4; W32(esp,0x4f5f60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5f60: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4f5f67: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4f5f6a: add eax, 0xffffff36
  { uint32_t a=eax, b=0xffffff36u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f5f6f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5f72: cmp eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f5f75: ja 0x4f5fa8
  if ((fa>fb)) goto L_004f5fa8;
  // 0x4f5f77: movzx edx, byte ptr [eax + 0x4f60f8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4f60f8u)));
  // 0x4f5f7e: jmp dword ptr [edx*4 + 0x4f60e4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4f60e4u)); switch (t) { case 0x4f5f85u: goto L_004f5f85; case 0x4f5f8cu: goto L_004f5f8c; case 0x4f5f93u: goto L_004f5f93; case 0x4f5f9au: goto L_004f5f9a; case 0x4f5fa1u: goto L_004f5fa1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f5f85:;
  // 0x4f5f85: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x4f5f8a: jmp 0x4f5fac
  goto L_004f5fac;
L_004f5f8c:;
  // 0x4f5f8c: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x4f5f91: jmp 0x4f5fac
  goto L_004f5fac;
L_004f5f93:;
  // 0x4f5f93: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x4f5f98: jmp 0x4f5fac
  goto L_004f5fac;
L_004f5f9a:;
  // 0x4f5f9a: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x4f5f9f: jmp 0x4f5fac
  goto L_004f5fac;
L_004f5fa1:;
  // 0x4f5fa1: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x4f5fa6: jmp 0x4f5fac
  goto L_004f5fac;
L_004f5fa8:;
  // 0x4f5fa8: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004f5fac:;
  // 0x4f5fac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f5fae: jle 0x4f5fb6
  if (((fr==0||((fr>>31)&1u)))) goto L_004f5fb6;
L_004f5fb0:;
  // 0x4f5fb0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f5fb1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f5fb4: jne 0x4f5fb0
  if (!zf) goto L_004f5fb0;
L_004f5fb6:;
  // 0x4f5fb6: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f5fb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5fba: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f5fbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5fbf: call 0x60bf10
  esp-=4; W32(esp,0x4f5fc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f5fc4: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x4f5fc7: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4f5fc9: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4f5fcb: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4f5fcf: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4f5fd2: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4f5fd6: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4f5fd9: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4f5fdd: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4f5fe0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f5fe3: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4f5fea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f5feb: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4f5fef: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4f5ff3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f5ff4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f5ff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f5ff9: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x4f6004: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x4f600f: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x4f601a: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x4f6025: call 0x62ade0
  esp-=4; W32(esp,0x4f602au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f602a: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x4f6031: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f6035: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6036: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6037: call 0x60bf30
  esp-=4; W32(esp,0x4f603cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f603c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f603f: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4f6043: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6044: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f6048: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6049: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f604d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f604e: call 0x62ade0
  esp-=4; W32(esp,0x4f6053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6053: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f6057: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4f6059: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4f6060: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6061: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f6065: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4f6069: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f606a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f606e: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x4f6071: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f6075: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f6079: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x4f607c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f6080: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4f6083: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f6087: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f608b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f608c: call 0x62ade0
  esp-=4; W32(esp,0x4f6091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6091: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f6095: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4f6099: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4f60a0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f60a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f60a5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f60a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f60aa: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f60ae: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4f60b2: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f60b6: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f60ba: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x4f60be: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f60c2: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f60c6: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x4f60ca: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f60ce: call 0x62a5f0
  esp-=4; W32(esp,0x4f60d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f60d3: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4f60d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f60d8: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x4f60db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f60dc: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f60e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f6110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6110: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6111: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f6115: cmp word ptr [esi + 0x154], 0
  { uint32_t a=R16((uint32_t)(esi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f611d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f611e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6121: jne 0x4f6143
  if ((fa!=fb)) goto L_004f6143;
  // 0x4f6123: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6124: call 0x5d22e0
  esp-=4; W32(esp,0x4f6129u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f6129: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f612b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f612c: call 0x5d2210
  esp-=4; W32(esp,0x4f6131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f6131: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4f6133: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6134: call 0x5d2530
  esp-=4; W32(esp,0x4f6139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f6139: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f613c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f6143:;
  // 0x4f6143: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6144: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f6147: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6148: call 0x60bf30
  esp-=4; W32(esp,0x4f614du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4f614d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6150: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6151: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6152: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004f6160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6160: mov ax, word ptr [esi + 0x152]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x152u)))&0xffffu);
  // 0x4f6167: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6168: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f616b: add edi, 0x134
  { uint32_t a=edi, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f6171: cmp ax, 7
  { uint32_t a=(eax&0xffffu), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6175: je 0x4f618b
  if ((fa==fb)) goto L_004f618b;
  // 0x4f6177: cmp ax, 0xa
  { uint32_t a=(eax&0xffffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f617b: je 0x4f618b
  if ((fa==fb)) goto L_004f618b;
  // 0x4f617d: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6181: jne 0x4f6194
  if ((fa!=fb)) goto L_004f6194;
  // 0x4f6183: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6184: call 0x4a3250
  esp-=4; W32(esp,0x4f6189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6189: jmp 0x4f6191
  goto L_004f6191;
L_004f618b:;
  // 0x4f618b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f618c: call 0x4a3270
  esp-=4; W32(esp,0x4f6191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004f6191:;
  // 0x4f6191: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f6194:;
  // 0x4f6194: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x4f6197: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f619a: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x4f619d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f619e: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f61a1: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x4f61a4: fadd dword ptr [esi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x98u))); y1=y1+v; }
  // 0x4f61aa: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x4f61b0: fld dword ptr [edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x2cu))));
  // 0x4f61b3: fadd dword ptr [esi + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa0u))); y1=y1+v; }
  // 0x4f61b9: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x4f61bf: call 0x472fe0
  esp-=4; W32(esp,0x4f61c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f61c4: mov ecx, dword ptr [esi + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x4f61ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f61cd: mov dword ptr [esi + 0xb8], ecx
  W32((uint32_t)(esi+0xb8u),ecx);
  // 0x4f61d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f61d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f61e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f61e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f61e1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f61e3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f61e6: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x4f61ec: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4f61f2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f61f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f61fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f61fd: jp 0x4f6256
  if (pf) goto L_004f6256;
  // 0x4f61ff: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x4f6206: cmp word ptr [esi + 0x8a], 0
  { uint32_t a=R16((uint32_t)(esi+0x8au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f620e: jne 0x4f622b
  if ((fa!=fb)) goto L_004f622b;
  // 0x4f6210: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4f6214: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6215: push 0x20a
  { uint32_t v=0x20au; esp-=4; W32(esp,v); }
  // 0x4f621a: call 0x4dc0d0
  esp-=4; W32(esp,0x4f621fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f621f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6222: mov word ptr [esi + 0x8a], 1
  W16((uint32_t)(esi+0x8au),0x1u);
L_004f622b:;
  // 0x4f622b: call 0x4f5b80
  esp-=4; W32(esp,0x4f6230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6230: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6233: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6235: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6237: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f623c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f623d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f6242: push 0x116
  { uint32_t v=0x116u; esp-=4; W32(esp,v); }
  // 0x4f6247: call 0x46cdf0
  esp-=4; W32(esp,0x4f624cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f624c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f624f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f6254: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6255: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6256:;
  // 0x4f6256: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f6258: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6259: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f6260(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6261: mov eax, dword ptr [ecx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x4f6264: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4f6268: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4f626c: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6272: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6274: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6277: jp 0x4f6281
  if (pf) goto L_004f6281;
  // 0x4f6279: mov dword ptr [esp], 0x437a0000
  W32((uint32_t)(esp),0x437a0000u);
L_004f6281:;
  // 0x4f6281: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4f6284: mov ecx, dword ptr [ecx + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x4f6287: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4f628b: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f6290: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f6292: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f6297: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6298: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6299: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f629b: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f62a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f62a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f62a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f62a3: call 0x5d2310
  esp-=4; W32(esp,0x4f62a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f62a8: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f62ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f62b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f62b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f62b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f62b3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f62b6: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f62b9: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f62bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f62be: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4f62c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f62c3: call 0x4a34a0
  esp-=4; W32(esp,0x4f62c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a34a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f62c8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f62cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f62cd: je 0x4f6334
  if ((fr==0)) goto L_004f6334;
  // 0x4f62cf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f62d2: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4f62d4: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4f62d8: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4f62db: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4f62df: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4f62e2: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x4f62e6: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f62e8: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4f62ea: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f62ec: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f62ee: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f62f0: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f62f2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4f62f4: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f62f6: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4f62f8: fsqrt 
  y3=sqrt(y3);
  // 0x4f62fa: fstp st(2)
  y1=y3; (void)0;
  // 0x4f62fc: fstp st(0)
  y2=y2; (void)0;
  // 0x4f62fe: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x4f6302: fmul dword ptr [0x694b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b78u))); y1=y1*v; }
  // 0x4f6308: fld dword ptr [esi + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x80u))));
  // 0x4f630e: fmul dword ptr [esi + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x7cu))); y2=y2*v; }
  // 0x4f6311: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4f6313: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6315: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6318: jp 0x4f6334
  if (pf) goto L_004f6334;
  // 0x4f631a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4f631d: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f6321: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6322: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6323: call 0x60bf30
  esp-=4; W32(esp,0x4f6328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6328: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f632b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f6330: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6332: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6334:;
  // 0x4f6334: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f6336: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6338: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6339: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f6400(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6400: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f6401: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f6403: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f6406: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6409: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f640a: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4f640d: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4f6411: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6412: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6413: call 0x60bf30
  esp-=4; W32(esp,0x4f6418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6418: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f641c: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4f6422: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f6426: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6427: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f642b: call 0x472fe0
  esp-=4; W32(esp,0x4f6430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6430: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f6434: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6435: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f6439: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f643a: call 0x60bf30
  esp-=4; W32(esp,0x4f643fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f643f: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f6443: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4f6449: push 0x83f
  { uint32_t v=0x83fu; esp-=4; W32(esp,v); }
  // 0x4f644e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f6452: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6453: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4f6457: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f645b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f645c: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4f6460: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6461: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6462: call 0x4b1a10
  esp-=4; W32(esp,0x4f6467u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6467: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4f646b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f646e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6470: jne 0x4f64a2
  if ((fr!=0)) goto L_004f64a2;
  // 0x4f6472: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f6476: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4f647a: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f647e: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4f6482: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f6486: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4f648a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4f648c: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4f648e: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f6490: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f6492: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f6494: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4f6496: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4f6498: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4f649a: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4f649c: fsqrt 
  y3=sqrt(y3);
  // 0x4f649e: fstp st(2)
  y1=y3; (void)0;
  // 0x4f64a0: jmp 0x4f64e4
  goto L_004f64e4;
L_004f64a2:;
  // 0x4f64a2: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f64a5: jne 0x4f64fd
  if ((fa!=fb)) goto L_004f64fd;
  // 0x4f64a7: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4f64ab: cmp word ptr [edx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f64b4: jne 0x4f64fd
  if ((fa!=fb)) goto L_004f64fd;
  // 0x4f64b6: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4f64ba: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4f64be: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4f64c2: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4f64c6: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f64ca: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4f64ce: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f64d0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f64d2: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4f64d4: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4f64d6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f64d8: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4f64da: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4f64dc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f64de: fsqrt 
  y4=sqrt(y4);
  // 0x4f64e0: fstp st(3)
  y1=y4; (void)0;
  // 0x4f64e2: fstp st(0)
  y3=y3; (void)0;
L_004f64e4:;
  // 0x4f64e4: fstp st(0)
  y2=y2; (void)0;
  // 0x4f64e6: fcomp dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f64ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f64ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f64f1: jp 0x4f64fd
  if (pf) goto L_004f64fd;
  // 0x4f64f3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f64f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f64f9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f64fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f64fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f64fd:;
  // 0x4f64fd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f64ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6500: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6502: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6503: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f6510(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6510: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6513: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6514: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f6516: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f651d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6520: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6521: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6524: ja 0x4f6804
  if ((fa>fb)) goto L_004f6804;
  // 0x4f652a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f652b: jmp dword ptr [eax*4 + 0x4f680c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f680cu)); switch (t) { case 0x4f6532u: goto L_004f6532; case 0x4f6573u: goto L_004f6573; case 0x4f65d5u: goto L_004f65d5; case 0x4f662au: goto L_004f662a; case 0x4f667cu: goto L_004f667c; case 0x4f66a7u: goto L_004f66a7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f6532:;
  // 0x4f6532: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4f6535: mov ebx, 0x144e
  ebx=(uint32_t)(0x144eu);
  // 0x4f653a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f653c: je 0x4f655d
  if ((fa==fb)) goto L_004f655d;
  // 0x4f653e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f653f: call 0x473b20
  esp-=4; W32(esp,0x4f6544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6544: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6545: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6548: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f654d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f654f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6551: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6552: call 0x474260
  esp-=4; W32(esp,0x4f6557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6557: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f655a: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_004f655d:;
  // 0x4f655d: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4f6567: call 0x4f5480
  esp-=4; W32(esp,0x4f656cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f656c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f6573:;
  // 0x4f6573: call 0x60bc10
  esp-=4; W32(esp,0x4f6578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6578: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4f657e: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4f6584: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f6587: call 0x60bc10
  esp-=4; W32(esp,0x4f658cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f658c: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4f658e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f658f: fmul qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1*v; }
  // 0x4f6595: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
  // 0x4f659b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f659e: call 0x60baa0
  esp-=4; W32(esp,0x4f65a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f65a3: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4f65a7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f65ab: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f65ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f65af: call 0x4f5860
  esp-=4; W32(esp,0x4f65b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f65b4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f65b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f65b9: je 0x4f65cc
  if ((fr==0)) goto L_004f65cc;
L_004f65bb:;
  // 0x4f65bb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f65bc: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f65bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f65c0: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
  // 0x4f65c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f65c8: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f65cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f65cc:;
  // 0x4f65cc: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_004f65d5:;
  // 0x4f65d5: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4f65d8: call 0x60d8e0
  esp-=4; W32(esp,0x4f65ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f65dd: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f65e0: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4f65e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f65e3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f65e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f65e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f65e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f65e9: call 0x5d2260
  esp-=4; W32(esp,0x4f65eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f65ee: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f65f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f65f3: je 0x4f65fe
  if ((fr==0)) goto L_004f65fe;
  // 0x4f65f5: mov word ptr [esi + 0x154], 5
  W16((uint32_t)(esi+0x154u),0x5u);
L_004f65fe:;
  // 0x4f65fe: call 0x60d8e0
  esp-=4; W32(esp,0x4f6603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6603: fsubr dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=v-y1; }
  // 0x4f6606: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x4f6609: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f660f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6611: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6614: jp 0x4f6803
  if (pf) goto L_004f6803;
  // 0x4f661a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f661b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f661c: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x4f6625: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6626: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6629: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f662a:;
  // 0x4f662a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f662c: call 0x4f5920
  esp-=4; W32(esp,0x4f6631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6631: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6636: je 0x4f6803
  if ((fr==0)) goto L_004f6803;
  // 0x4f663c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f663f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6640: call 0x473b20
  esp-=4; W32(esp,0x4f6645u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6645: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6648: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6649: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f664e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f6650: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6652: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f6653:;
  // 0x4f6653: call 0x474260
  esp-=4; W32(esp,0x4f6658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6658: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f665b: mov dword ptr [esi + 0x58], 0x144e
  W32((uint32_t)(esi+0x58u),0x144eu);
  // 0x4f6662: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6663: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4f666d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f666e: mov word ptr [esi + 0x154], 5
  W16((uint32_t)(esi+0x154u),0x5u);
  // 0x4f6677: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6678: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f667b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f667c:;
  // 0x4f667c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f667e: call 0x4f5920
  esp-=4; W32(esp,0x4f6683u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6683: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6686: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6688: je 0x4f6803
  if ((fr==0)) goto L_004f6803;
  // 0x4f668e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6691: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6692: call 0x473b20
  esp-=4; W32(esp,0x4f6697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6697: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f669a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f669b: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f66a0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f66a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f66a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f66a5: jmp 0x4f6653
  goto L_004f6653;
L_004f66a7:;
  // 0x4f66a7: call 0x60d8e0
  esp-=4; W32(esp,0x4f66acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f66ac: fsubr dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=v-y1; }
  // 0x4f66af: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x4f66b2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f66b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f66ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f66bd: jp 0x4f66c8
  if (pf) goto L_004f66c8;
  // 0x4f66bf: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_004f66c8:;
  // 0x4f66c8: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f66cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f66cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f66ce: call 0x60bf30
  esp-=4; W32(esp,0x4f66d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f66d3: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4f66d7: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f66dd: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4f66e1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f66e5: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4f66e8: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4f66eb: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x4f66f1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f66f5: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4f66f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f66fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f66fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f66fc: call 0x60bba0
  esp-=4; W32(esp,0x4f6701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6701: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f6705: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6706: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f670a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f670b: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4f670f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6710: call 0x60bee0
  esp-=4; W32(esp,0x4f6715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6715: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6716: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x4f671b: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x4f6720: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4f6724: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6725: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f6729: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f672a: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f672e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f672f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6730: call 0x5d3510
  esp-=4; W32(esp,0x4f6735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6735: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6738: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f673b: je 0x4f67a8
  if ((fa==fb)) goto L_004f67a8;
  // 0x4f673d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f673e: jne 0x4f6803
  if (!zf) goto L_004f6803;
  // 0x4f6744: call 0x60bc10
  esp-=4; W32(esp,0x4f6749u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6749: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4f674f: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f6753: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6754: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4f675a: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f675d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6761: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4f6765: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6769: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f676d: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4f6771: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f6775: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f6779: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4f677d: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6781: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f6785: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4f6789: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f678d: call 0x60bae0
  esp-=4; W32(esp,0x4f6792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6792: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6795: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6798: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6799: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f679a: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
  // 0x4f67a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f67a4: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f67a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f67a8:;
  // 0x4f67a8: call 0x60bc10
  esp-=4; W32(esp,0x4f67adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f67ad: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x4f67b3: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4f67b9: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4f67bc: call 0x60bc50
  esp-=4; W32(esp,0x4f67c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f67c1: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f67c4: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4f67c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f67c8: je 0x4f67d2
  if ((fr==0)) goto L_004f67d2;
  // 0x4f67ca: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x4f67d0: jmp 0x4f67d8
  goto L_004f67d8;
L_004f67d2:;
  // 0x4f67d2: fsub qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1-v; }
L_004f67d8:;
  // 0x4f67d8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f67db: call 0x60baa0
  esp-=4; W32(esp,0x4f67e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f67e0: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f67e3: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f67e6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f67e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f67ea: call 0x4f5860
  esp-=4; W32(esp,0x4f67efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f67ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f67f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f67f4: jne 0x4f65bb
  if ((fr!=0)) goto L_004f65bb;
  // 0x4f67fa: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_004f6803:;
  // 0x4f6803: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004f6804:;
  // 0x4f6804: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6805: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6806: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6809: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f6830(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f6830: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f6831: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f6833: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f6836: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6839: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f683a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f683b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f683d: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f6844: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6847: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6848: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f684b: ja 0x4f6c12
  if ((fa>fb)) goto L_004f6c12;
  // 0x4f6851: jmp dword ptr [eax*4 + 0x4f6ebc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f6ebcu)); switch (t) { case 0x4f6858u: goto L_004f6858; case 0x4f68fbu: goto L_004f68fb; case 0x4f6921u: goto L_004f6921; case 0x4f694cu: goto L_004f694c; case 0x4f699eu: goto L_004f699e; case 0x4f6a3bu: goto L_004f6a3b; case 0x4f6c9fu: goto L_004f6c9f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f6858:;
  // 0x4f6858: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x4f685f: call 0x4f5480
  esp-=4; W32(esp,0x4f6864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6864: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f6867: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6869: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f686d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f686e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6872: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4f6875: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6878: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f687c: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4f687f: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6882: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6886: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4f6889: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f688c: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f6890: call 0x60bae0
  esp-=4; W32(esp,0x4f6895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6895: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x4f6899: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f689d: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f68a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f68a1: call 0x4f5860
  esp-=4; W32(esp,0x4f68a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f68a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f68a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f68ab: je 0x4f68bc
  if ((fr==0)) goto L_004f68bc;
  // 0x4f68ad: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f68ae: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
  // 0x4f68b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f68b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f68b7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f68b8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f68ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f68bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f68bc:;
  // 0x4f68bc: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4f68bf: mov ebx, 0x144e
  ebx=(uint32_t)(0x144eu);
  // 0x4f68c4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f68c6: je 0x4f68ea
  if ((fa==fb)) goto L_004f68ea;
  // 0x4f68c8: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f68cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f68cc: call 0x473b20
  esp-=4; W32(esp,0x4f68d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f68d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f68d2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f68d5: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f68da: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f68dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f68de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f68df: call 0x474260
  esp-=4; W32(esp,0x4f68e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f68e4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f68e7: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_004f68ea:;
  // 0x4f68ea: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f68f4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f68fb:;
  // 0x4f68fb: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f68fe: call 0x60d8e0
  esp-=4; W32(esp,0x4f6903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6903: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f6905: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6906: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f6909: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f690c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f690d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f690e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f690f: call 0x5d2260
  esp-=4; W32(esp,0x4f6914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6914: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6917: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6919: je 0x4f6c12
  if ((fr==0)) goto L_004f6c12;
  // 0x4f691f: jmp 0x4f6984
  goto L_004f6984;
L_004f6921:;
  // 0x4f6921: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6923: call 0x4f5920
  esp-=4; W32(esp,0x4f6928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6928: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f692b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f692d: je 0x4f6c12
  if ((fr==0)) goto L_004f6c12;
  // 0x4f6933: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6936: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6937: call 0x473b20
  esp-=4; W32(esp,0x4f693cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f693c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f693f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6940: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f6945: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f6947: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6949: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f694a: jmp 0x4f6975
  goto L_004f6975;
L_004f694c:;
  // 0x4f694c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f694e: call 0x4f5920
  esp-=4; W32(esp,0x4f6953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6953: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6956: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6958: je 0x4f6c12
  if ((fr==0)) goto L_004f6c12;
  // 0x4f695e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6961: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6962: call 0x473b20
  esp-=4; W32(esp,0x4f6967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6967: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6968: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f696b: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f6970: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f6972: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6974: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_004f6975:;
  // 0x4f6975: call 0x474260
  esp-=4; W32(esp,0x4f697au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f697a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f697d: mov dword ptr [esi + 0x58], 0x144e
  W32((uint32_t)(esi+0x58u),0x144eu);
L_004f6984:;
  // 0x4f6984: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4f698e: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x4f6997: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6998: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6999: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f699a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f699c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f699d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f699e:;
  // 0x4f699e: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f69a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f69a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f69a4: call 0x60bf30
  esp-=4; W32(esp,0x4f69a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f69a9: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f69ad: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f69b3: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f69b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f69b7: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4f69bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f69bc: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4f69c0: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x4f69c8: call 0x60bf30
  esp-=4; W32(esp,0x4f69cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f69cd: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4f69d1: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f69d7: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f69db: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4f69df: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x4f69e7: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f69eb: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4f69ee: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x4f69f4: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f69f8: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4f69fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f69fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f69fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f69ff: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f6a03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6a04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6a05: call 0x5d49b0
  esp-=4; W32(esp,0x4f6a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6a0a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6a0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6a0f: je 0x4f6c07
  if ((fr==0)) goto L_004f6c07;
  // 0x4f6a15: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6a19: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f6a1d: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4f6a23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6a24: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x4f6a27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6a28: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6a2c: call 0x60bf30
  esp-=4; W32(esp,0x4f6a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6a31: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6a34: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f6a3b:;
  // 0x4f6a3b: call 0x60d8e0
  esp-=4; W32(esp,0x4f6a40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6a40: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x4f6a43: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x4f6a46: fcomp dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6a4c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6a4e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6a51: jne 0x4f6a6d
  if ((fr!=0)) goto L_004f6a6d;
  // 0x4f6a53: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x4f6a5a: mov dword ptr [edi + 0x118], 0x43610000
  W32((uint32_t)(edi+0x118u),0x43610000u);
  // 0x4f6a64: mov word ptr [esi + 0x154], 6
  W16((uint32_t)(esi+0x154u),0x6u);
L_004f6a6d:;
  // 0x4f6a6d: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4f6a70: lea ebx, [esi + 0x18]
  ebx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x4f6a73: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6a75: lea ecx, [edi + 0x14]
  ecx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f6a78: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4f6a7c: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f6a80: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4f6a83: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6a86: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6a8a: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f6a8d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6a90: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f6a94: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4f6a97: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f6a9a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6a9e: call 0x60d8e0
  esp-=4; W32(esp,0x4f6aa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6aa3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6aa4: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f6aa8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6aab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6aac: call 0x60bae0
  esp-=4; W32(esp,0x4f6ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6ab1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6ab4: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4f6ab8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4f6aba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6abb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6abc: call 0x5d2260
  esp-=4; W32(esp,0x4f6ac1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6ac1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6ac4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6ac6: je 0x4f6acf
  if ((fr==0)) goto L_004f6acf;
  // 0x4f6ac8: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
L_004f6acf:;
  // 0x4f6acf: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4f6ad1: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f6ad4: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4f6ad7: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2-v; }
  // 0x4f6ada: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f6add: fsub dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y3=y3-v; }
  // 0x4f6ae0: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f6ae2: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f6ae4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4f6ae6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4f6ae8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f6aea: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4f6aec: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4f6aee: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f6af0: fsqrt 
  y4=sqrt(y4);
  // 0x4f6af2: fstp st(3)
  y1=y4; (void)0;
  // 0x4f6af4: fstp st(0)
  y3=y3; (void)0;
  // 0x4f6af6: fstp st(0)
  y2=y2; (void)0;
  // 0x4f6af8: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6afe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6b00: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6b03: jnp 0x4f6c07
  if (!pf) goto L_004f6c07;
  // 0x4f6b09: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f6b0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6b0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6b0f: call 0x60bf30
  esp-=4; W32(esp,0x4f6b14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6b14: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f6b18: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6b1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6b21: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f6b23: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f6b25: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f6b29: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x4f6b31: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4f6b34: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x4f6b3a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f6b3e: call 0x4f5e20
  esp-=4; W32(esp,0x4f6b43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6b43: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6b49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6b4b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6b4e: jp 0x4f6c30
  if (pf) goto L_004f6c30;
  // 0x4f6b54: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f6b57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6b58: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f6b5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6b5d: call 0x60bf30
  esp-=4; W32(esp,0x4f6b62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6b62: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f6b66: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f6b6a: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6b70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6b71: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4f6b75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6b76: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f6b7a: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4f6b7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6b7f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f6b83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6b84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6b85: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x4f6b8d: call 0x5d49b0
  esp-=4; W32(esp,0x4f6b92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6b92: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6b95: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6b97: je 0x4f6c07
  if ((fr==0)) goto L_004f6c07;
  // 0x4f6b99: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6b9d: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f6ba1: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4f6ba7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6ba8: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f6bac: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6bb0: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6bb2: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6bb6: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f6bba: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6bbd: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f6bc1: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f6bc5: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6bc8: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6bcc: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f6bd0: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f6bd3: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f6bd7: call 0x60bae0
  esp-=4; W32(esp,0x4f6bdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6bdc: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f6be0: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x4f6be2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6be5: call 0x60baa0
  esp-=4; W32(esp,0x4f6beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6bea: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x4f6bf0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6bf3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f6bf5: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6bf8: jne 0x4f6c19
  if ((fr!=0)) goto L_004f6c19;
  // 0x4f6bfa: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6c00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6c02: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6c05: jp 0x4f6c1b
  if (pf) goto L_004f6c1b;
L_004f6c07:;
  // 0x4f6c07: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f6c09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6c0a: call 0x5d2550
  esp-=4; W32(esp,0x4f6c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6c0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f6c12:;
  // 0x4f6c12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6c13: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6c14: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6c15: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6c17: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6c18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6c19:;
  // 0x4f6c19: fstp st(0)
  y1=y1; (void)0;
L_004f6c1b:;
  // 0x4f6c1b: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f6c1f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6c20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6c21: call 0x60bf30
  esp-=4; W32(esp,0x4f6c26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6c26: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6c29: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6c2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6c2b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6c2c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6c2e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6c2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6c30:;
  // 0x4f6c30: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f6c34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6c35: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6c36: call 0x60bf30
  esp-=4; W32(esp,0x4f6c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6c3b: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f6c3f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f6c43: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6c49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6c4a: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x4f6c4f: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x4f6c54: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f6c58: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f6c5c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6c5d: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4f6c61: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6c62: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f6c66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6c67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6c68: mov dword ptr [esp + 0x70], 0x3f800000
  W32((uint32_t)(esp+0x70u),0x3f800000u);
  // 0x4f6c70: call 0x5d3510
  esp-=4; W32(esp,0x4f6c75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6c75: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6c78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6c7a: je 0x4f6c07
  if ((fr==0)) goto L_004f6c07;
  // 0x4f6c7c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6c80: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f6c84: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4f6c8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6c8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6c8c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6c90: call 0x60bf30
  esp-=4; W32(esp,0x4f6c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6c95: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6c98: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6c99: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6c9a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6c9b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6c9d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6c9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6c9f:;
  // 0x4f6c9f: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4f6ca2: lea ebx, [esi + 0x18]
  ebx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x4f6ca5: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6ca7: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f6cab: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4f6cae: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6cb1: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6cb5: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4f6cb8: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6cbb: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f6cbf: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4f6cc2: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f6cc5: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6cc9: call 0x60d8e0
  esp-=4; W32(esp,0x4f6cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6cce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6ccf: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f6cd3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6cd6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6cd7: call 0x60bae0
  esp-=4; W32(esp,0x4f6cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6cdc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6cdf: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4f6ce2: lea eax, [edi + 0x14]
  eax=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f6ce5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6ce6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6ce7: call 0x5d2260
  esp-=4; W32(esp,0x4f6cecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6cec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6cef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6cf1: je 0x4f6d06
  if ((fr==0)) goto L_004f6d06;
  // 0x4f6cf3: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4f6cfd: mov word ptr [esi + 0x154], 5
  W16((uint32_t)(esi+0x154u),0x5u);
L_004f6d06:;
  // 0x4f6d06: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f6d09: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f6d0b: call 0x4f5e20
  esp-=4; W32(esp,0x4f6d10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6d10: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6d16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6d18: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6d1b: jnp 0x4f6c07
  if (!pf) goto L_004f6c07;
  // 0x4f6d21: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4f6d25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6d26: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6d27: call 0x60bf30
  esp-=4; W32(esp,0x4f6d2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6d2c: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4f6d30: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6d36: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6d39: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4f6d3b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4f6d3d: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f6d41: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x4f6d49: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4f6d4c: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x4f6d52: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f6d56: call 0x4f5e20
  esp-=4; W32(esp,0x4f6d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6d5b: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6d61: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6d63: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6d66: jp 0x4f6e36
  if (pf) goto L_004f6e36;
  // 0x4f6d6c: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f6d6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6d70: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f6d74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6d75: call 0x60bf30
  esp-=4; W32(esp,0x4f6d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6d7a: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f6d7e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f6d82: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6d88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6d89: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4f6d8d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6d8e: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4f6d92: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4f6d96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6d97: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4f6d9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6d9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6d9d: mov dword ptr [esp + 0x68], 0x3f800000
  W32((uint32_t)(esp+0x68u),0x3f800000u);
  // 0x4f6da5: call 0x5d49b0
  esp-=4; W32(esp,0x4f6daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6daa: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6dad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6daf: je 0x4f6c07
  if ((fr==0)) goto L_004f6c07;
  // 0x4f6db5: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6db9: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f6dbd: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4f6dc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6dc4: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f6dc8: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6dcc: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6dce: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f6dd2: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f6dd6: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6dd9: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f6ddd: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4f6de1: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6de4: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6de8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4f6dec: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f6def: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4f6df3: call 0x60bae0
  esp-=4; W32(esp,0x4f6df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6df8: fsubr dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=v-y1; }
  // 0x4f6dfb: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6dfe: call 0x60baa0
  esp-=4; W32(esp,0x4f6e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6e03: fcom qword ptr [0x694b90]
  { double v=rt_f64(R64((uint32_t)(0x694b90u))); rt_fcom(c, y1, v);  }
  // 0x4f6e09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6e0c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f6e0e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6e11: jne 0x4f6e32
  if ((fr!=0)) goto L_004f6e32;
  // 0x4f6e13: fcomp qword ptr [0x694b88]
  { double v=rt_f64(R64((uint32_t)(0x694b88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f6e19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f6e1b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f6e1e: jp 0x4f6e94
  if (pf) goto L_004f6e94;
  // 0x4f6e20: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f6e22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6e23: call 0x5d2550
  esp-=4; W32(esp,0x4f6e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6e28: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6e2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6e2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6e2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6e2e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6e30: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6e31: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6e32:;
  // 0x4f6e32: fstp st(0)
  y1=y1; (void)0;
  // 0x4f6e34: jmp 0x4f6e94
  goto L_004f6e94;
L_004f6e36:;
  // 0x4f6e36: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f6e3a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6e3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6e3c: call 0x60bf30
  esp-=4; W32(esp,0x4f6e41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6e41: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4f6e45: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4f6e49: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f6e4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6e50: push 0x3ec90fdb
  { uint32_t v=0x3ec90fdbu; esp-=4; W32(esp,v); }
  // 0x4f6e55: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x4f6e5a: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4f6e5e: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4f6e62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6e63: lea ecx, [esp + 0x68]
  ecx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4f6e67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6e68: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4f6e6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6e6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6e6e: mov dword ptr [esp + 0x70], 0x3f800000
  W32((uint32_t)(esp+0x70u),0x3f800000u);
  // 0x4f6e76: call 0x5d3510
  esp-=4; W32(esp,0x4f6e7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6e7b: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6e7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6e80: je 0x4f6c07
  if ((fr==0)) goto L_004f6c07;
  // 0x4f6e86: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4f6e8a: fadd dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1+v; }
  // 0x4f6e90: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_004f6e94:;
  // 0x4f6e94: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4f6e98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6e99: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6e9a: call 0x60bf30
  esp-=4; W32(esp,0x4f6e9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6e9f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6ea2: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4f6eac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f6ead: mov word ptr [esi + 0x154], 5
  W16((uint32_t)(esi+0x154u),0x5u);
  // 0x4f6eb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f6eb7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f6eb8: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f6eba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f6ebb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f7120(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f7120: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7123: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7124: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f7126: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7127: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f712a: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4f712e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f712f: call 0x4f62b0
  esp-=4; W32(esp,0x4f7134u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7134: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7137: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7139: je 0x4f7157
  if ((fr==0)) goto L_004f7157;
  // 0x4f713b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4f713f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7140: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f7143: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7144: call 0x60bf30
  esp-=4; W32(esp,0x4f7149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7149: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f714c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f714d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f7152: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7153: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7156: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7157:;
  // 0x4f7157: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7158: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7159: call 0x5d2f90
  esp-=4; W32(esp,0x4f715eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f715e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4f7164: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7167: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4f7169: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f716c: jp 0x4f7194
  if (pf) goto L_004f7194;
  // 0x4f716e: fchs 
  y1=-y1;
  // 0x4f7170: fcomp dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f7176: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f7178: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f717b: jp 0x4f7196
  if (pf) goto L_004f7196;
  // 0x4f717d: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4f7180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7181: call 0x472fe0
  esp-=4; W32(esp,0x4f7186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7186: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7189: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f718a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f718f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7190: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7193: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7194:;
  // 0x4f7194: fstp st(0)
  y1=y1; (void)0;
L_004f7196:;
  // 0x4f7196: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f7197: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7199: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f719a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f719d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f71a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f71a0: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f71a7: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f71aa: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f71ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f71ae: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f71b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f71b2: ja 0x4f731b
  if ((fa>fb)) goto L_004f731b;
  // 0x4f71b8: jmp dword ptr [eax*4 + 0x4f7464]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f7464u)); switch (t) { case 0x4f71bfu: goto L_004f71bf; case 0x4f7254u: goto L_004f7254; case 0x4f729du: goto L_004f729d; case 0x4f72ccu: goto L_004f72cc; case 0x4f7323u: goto L_004f7323; case 0x4f7411u: goto L_004f7411; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f71bf:;
  // 0x4f71bf: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f71c2: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f71c6: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4f71c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f71ca: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4f71ce: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4f71d1: fsub dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); y1=y1-v; }
  // 0x4f71d4: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f71d8: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4f71db: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1-v; }
  // 0x4f71de: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f71e2: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4f71e5: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1-v; }
  // 0x4f71e8: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f71ec: call 0x60bae0
  esp-=4; W32(esp,0x4f71f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f71f1: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4f71f5: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f71f7: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4f71fb: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f71fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f71ff: call 0x4f5860
  esp-=4; W32(esp,0x4f7204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7204: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7207: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7209: je 0x4f7215
  if ((fr==0)) goto L_004f7215;
  // 0x4f720b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f720c: mov word ptr [edi + 0x154], ax
  W16((uint32_t)(edi+0x154u),(eax&0xffffu));
  // 0x4f7213: jmp 0x4f7254
  goto L_004f7254;
L_004f7215:;
  // 0x4f7215: mov eax, dword ptr [edi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(edi+0x58u)));
  // 0x4f7218: mov esi, 0x144e
  esi=(uint32_t)(0x144eu);
  // 0x4f721d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f721f: je 0x4f7243
  if ((fa==fb)) goto L_004f7243;
  // 0x4f7221: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7224: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7225: call 0x473b20
  esp-=4; W32(esp,0x4f722au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f722a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f722b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f722e: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f7233: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7235: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7237: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7238: call 0x474260
  esp-=4; W32(esp,0x4f723du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f723d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7240: mov dword ptr [edi + 0x58], esi
  W32((uint32_t)(edi+0x58u),esi);
L_004f7243:;
  // 0x4f7243: mov dword ptr [ebp + 0x118], 0
  W32((uint32_t)(ebp+0x118u),0x0u);
  // 0x4f724d: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7254:;
  // 0x4f7254: lea esi, [ebp + 0x14]
  esi=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x4f7257: call 0x60d8e0
  esp-=4; W32(esp,0x4f725cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f725c: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x4f7262: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4f7264: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7265: mov ecx, dword ptr [edi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x4f7268: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f726b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f726c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f726d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f726e: call 0x5d2260
  esp-=4; W32(esp,0x4f7273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7273: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7276: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7278: je 0x4f731b
  if ((fr==0)) goto L_004f731b;
  // 0x4f727e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f727f: call 0x4b5eb0
  esp-=4; W32(esp,0x4f7284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7284: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7287: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7288: call 0x473b20
  esp-=4; W32(esp,0x4f728du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f728d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7290: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7291: push 0x71cde8
  { uint32_t v=0x71cde8u; esp-=4; W32(esp,v); }
  // 0x4f7296: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7298: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f729a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f729b: jmp 0x4f72f9
  goto L_004f72f9;
L_004f729d:;
  // 0x4f729d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f729f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f72a1: call 0x4f5920
  esp-=4; W32(esp,0x4f72a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f72a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f72ab: je 0x4f731b
  if ((fr==0)) goto L_004f731b;
  // 0x4f72ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f72ae: call 0x4b5eb0
  esp-=4; W32(esp,0x4f72b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72b3: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f72b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f72b7: call 0x473b20
  esp-=4; W32(esp,0x4f72bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f72bd: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f72c0: push 0x71cde8
  { uint32_t v=0x71cde8u; esp-=4; W32(esp,v); }
  // 0x4f72c5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f72c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f72c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f72ca: jmp 0x4f72f9
  goto L_004f72f9;
L_004f72cc:;
  // 0x4f72cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f72ce: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4f72d0: call 0x4f5920
  esp-=4; W32(esp,0x4f72d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f72d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f72da: je 0x4f731b
  if ((fr==0)) goto L_004f731b;
  // 0x4f72dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f72dd: call 0x4b5eb0
  esp-=4; W32(esp,0x4f72e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72e2: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f72e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f72e6: call 0x473b20
  esp-=4; W32(esp,0x4f72ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72eb: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f72ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f72ef: push 0x71cde8
  { uint32_t v=0x71cde8u; esp-=4; W32(esp,v); }
  // 0x4f72f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f72f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f72f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_004f72f9:;
  // 0x4f72f9: call 0x474260
  esp-=4; W32(esp,0x4f72feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f72fe: mov dword ptr [edi + 0x58], 0x1450
  W32((uint32_t)(edi+0x58u),0x1450u);
  // 0x4f7305: mov dword ptr [ebp + 0x118], 0x44e10000
  W32((uint32_t)(ebp+0x118u),0x44e10000u);
  // 0x4f730f: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7312: mov word ptr [edi + 0x154], 4
  W16((uint32_t)(edi+0x154u),0x4u);
L_004f731b:;
  // 0x4f731b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f731c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f731e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f731f: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7322: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7323:;
  // 0x4f7323: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4f7325: call 0x4f5530
  esp-=4; W32(esp,0x4f732au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f732a: cmp byte ptr [ebp + 0x168], 1
  { uint32_t a=R8((uint32_t)(ebp+0x168u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7331: je 0x4f7446
  if ((fa==fb)) goto L_004f7446;
  // 0x4f7337: cmp byte ptr [ebp + 0x169], 1
  { uint32_t a=R8((uint32_t)(ebp+0x169u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f733e: je 0x4f7446
  if ((fa==fb)) goto L_004f7446;
  // 0x4f7344: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4f7347: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4f7349: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4f734b: call 0x4f5e20
  esp-=4; W32(esp,0x4f7350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7350: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f7356: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f7358: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f735b: jnp 0x4f73fb
  if (!pf) goto L_004f73fb;
  // 0x4f7361: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4f7363: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4f7365: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f7369: call 0x4f5e60
  esp-=4; W32(esp,0x4f736eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f736e: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4f7372: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7373: call 0x60bae0
  esp-=4; W32(esp,0x4f7378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7378: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4f737a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f737d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f7383: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f7385: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f7388: jnp 0x4f73fb
  if (!pf) goto L_004f73fb;
  // 0x4f738a: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4f738e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f738f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7390: call 0x60bf30
  esp-=4; W32(esp,0x4f7395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7395: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4f7399: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x4f739f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f73a2: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4f73a6: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4f73aa: mov edx, dword ptr [ebp + 0x124]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x124u)));
  // 0x4f73b0: fld dword ptr [edi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x78u))));
  // 0x4f73b3: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x4f73b9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f73bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f73bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f73be: call 0x60bba0
  esp-=4; W32(esp,0x4f73c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f73c3: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f73c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f73c8: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4f73cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f73cd: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4f73d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f73d2: call 0x60bee0
  esp-=4; W32(esp,0x4f73d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f73d7: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4f73db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f73dc: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4f73e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f73e1: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4f73e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f73e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f73e7: call 0x5d2600
  esp-=4; W32(esp,0x4f73ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f73ec: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4f73f0: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f73f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f73f5: je 0x4f731b
  if ((fr==0)) goto L_004f731b;
L_004f73fb:;
  // 0x4f73fb: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f7402: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7403: mov dword ptr [edi + 0x48], 0x3f800000
  W32((uint32_t)(edi+0x48u),0x3f800000u);
  // 0x4f740a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f740c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f740d: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7410: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7411:;
  // 0x4f7411: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x4f7413: call 0x4f5530
  esp-=4; W32(esp,0x4f7418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7418: cmp byte ptr [ebp + 0x168], 1
  { uint32_t a=R8((uint32_t)(ebp+0x168u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f741f: je 0x4f7446
  if ((fa==fb)) goto L_004f7446;
  // 0x4f7421: cmp byte ptr [ebp + 0x169], 1
  { uint32_t a=R8((uint32_t)(ebp+0x169u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7428: je 0x4f7446
  if ((fa==fb)) goto L_004f7446;
  // 0x4f742a: call 0x60d8e0
  esp-=4; W32(esp,0x4f742fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f742f: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x4f7432: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x4f7435: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f743b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f743d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f7440: jp 0x4f731b
  if (pf) goto L_004f731b;
L_004f7446:;
  // 0x4f7446: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7448: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7449: call 0x5d2550
  esp-=4; W32(esp,0x4f744eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f744e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7451: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7452: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
  // 0x4f7459: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4f745e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f745f: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7462: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004f7500(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4f7500: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4f7501: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4f7503: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4f7506: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7509: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f750a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f750b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f750d: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7510: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7511: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4f7513: call 0x4f71a0
  esp-=4; W32(esp,0x4f7518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f71a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7518: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f751a: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4f751d: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4f7523: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7526: call 0x60d8e0
  esp-=4; W32(esp,0x4f752bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f752b: fmul dword ptr [ebx + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x118u))); y1=y1*v; }
  // 0x4f7531: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x4f7537: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f753b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f753d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f753e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7540: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2+v; }
  // 0x4f7542: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x4f7544: fld dword ptr [ebx + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x124u))));
  // 0x4f754a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f754c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f754e: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2+v; }
  // 0x4f7551: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7554: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7556: call 0x4f62b0
  esp-=4; W32(esp,0x4f755bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f755b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f755e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7560: je 0x4f75ca
  if ((fr==0)) goto L_004f75ca;
  // 0x4f7562: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7564: jne 0x4f75ca
  if ((fr!=0)) goto L_004f75ca;
  // 0x4f7566: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4f756a: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4f756d: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f756f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4f7573: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4f7576: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4f757a: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4f757d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4f757f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4f7581: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4f7583: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4f7585: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f7587: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4f7589: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4f758b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4f758d: fsqrt 
  y4=sqrt(y4);
  // 0x4f758f: fstp st(3)
  y1=y4; (void)0;
  // 0x4f7591: fstp st(0)
  y3=y3; (void)0;
  // 0x4f7593: fstp st(0)
  y2=y2; (void)0;
  // 0x4f7595: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f759b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f759d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f75a0: jne 0x4f75ca
  if ((fr!=0)) goto L_004f75ca;
  // 0x4f75a2: call 0x60bc10
  esp-=4; W32(esp,0x4f75a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f75a7: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f75ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f75af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f75b2: jp 0x4f75ca
  if (pf) goto L_004f75ca;
  // 0x4f75b4: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f75b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f75b7: call 0x5d2550
  esp-=4; W32(esp,0x4f75bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f75bc: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4f75c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f75c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f75c2: call 0x60bf30
  esp-=4; W32(esp,0x4f75c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f75c7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004f75ca:;
  // 0x4f75ca: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f75cf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f75d1: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f75d6: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f75db: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f75e2: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f75e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f75e6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f75e8: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f75ed: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f75f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f75f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f75f4: call 0x5d2310
  esp-=4; W32(esp,0x4f75f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f75f9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f75fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f75fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f75fe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f75ff: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4f7601: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4f7602: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
