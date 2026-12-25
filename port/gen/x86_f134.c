#include "x86rt.h"
#include "x86_funcs.h"

void F_005deca0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5deca0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5deca4: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5deca7: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v);  }
  // 0x5decad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5decae: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5decb2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5decb4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5decb7: jp 0x5decc3
  if (pf) goto L_005decc3;
  // 0x5decb9: fstp st(0)
  y1=y1; (void)0;
  // 0x5decbb: fld dword ptr [0x68f80c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f80cu))));
  // 0x5decc1: jmp 0x5decd8
  goto L_005decd8;
L_005decc3:;
  // 0x5decc3: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x5decc9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5deccb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5decce: jne 0x5decd8
  if ((fr!=0)) goto L_005decd8;
  // 0x5decd0: fstp st(0)
  y1=y1; (void)0;
  // 0x5decd2: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
L_005decd8:;
  // 0x5decd8: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5decdc: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x5dece2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dece4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dece7: jp 0x5decf3
  if (pf) goto L_005decf3;
  // 0x5dece9: mov dword ptr [esp + 0x24], 0xbf000000
  W32((uint32_t)(esp+0x24u),0xbf000000u);
  // 0x5decf1: jmp 0x5ded0c
  goto L_005ded0c;
L_005decf3:;
  // 0x5decf3: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5decf7: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5decfd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5decff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ded02: jne 0x5ded0c
  if ((fr!=0)) goto L_005ded0c;
  // 0x5ded04: mov dword ptr [esp + 0x24], 0x3f000000
  W32((uint32_t)(esp+0x24u),0x3f000000u);
L_005ded0c:;
  // 0x5ded0c: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5ded12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ded13: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ded17: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5ded1b: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ded1f: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5ded25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ded26: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5ded2a: call 0x60bb60
  esp-=4; W32(esp,0x5ded2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ded2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ded30: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ded34: call 0x60bb70
  esp-=4; W32(esp,0x5ded39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ded39: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ded3d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ded41: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ded44: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ded4a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ded4d: call 0x60bb70
  esp-=4; W32(esp,0x5ded52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ded52: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ded56: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ded5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ded5b: call 0x60bb60
  esp-=4; W32(esp,0x5ded60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ded60: fstp st(0)
  y1=y1; (void)0;
  // 0x5ded62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ded63: call 0x60bb70
  esp-=4; W32(esp,0x5ded68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ded68: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ded6c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ded70: push 0x40180000
  { uint32_t v=0x40180000u; esp-=4; W32(esp,v); }
  // 0x5ded75: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ded7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ded7d: fadd dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1+v; }
  // 0x5ded83: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1*v; }
  // 0x5ded87: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=y1*v; }
  // 0x5ded8d: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5ded93: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2-v; }
  // 0x5ded97: fmul dword ptr [0x690064]
  { double v=(double)rt_f32(R32((uint32_t)(0x690064u))); y2=y2*v; }
  // 0x5ded9d: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5ded9f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5deda3: call 0x6634a0
  esp-=4; W32(esp,0x5deda8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5deda8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dedab: call 0x662c40
  esp-=4; W32(esp,0x5dedb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dedb0: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5dedb4: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5dedb8: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5dedbc: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x5dedc2: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5dedc4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5dedca: call 0x662c40
  esp-=4; W32(esp,0x5dedcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dedcf: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dedd1: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5dedd5: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5dedd9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dedda: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5dedde: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5dede2: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5dede6: je 0x5dedf4
  if ((fr==0)) goto L_005dedf4;
  // 0x5dede8: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5dedec: fmul dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); y2=y2*v; }
  // 0x5dedf2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
L_005dedf4:;
  // 0x5dedf4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dedf6: je 0x5dedfe
  if ((fr==0)) goto L_005dedfe;
  // 0x5dedf8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5dedfc: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_005dedfe:;
  // 0x5dedfe: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dee00: je 0x5dee0e
  if ((fr==0)) goto L_005dee0e;
  // 0x5dee02: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5dee06: call 0x662c40
  esp-=4; W32(esp,0x5dee0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dee0b: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
L_005dee0e:;
  // 0x5dee0e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dee12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dee14: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dee15: je 0x5dee1d
  if ((fr==0)) goto L_005dee1d;
  // 0x5dee17: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dee1b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_005dee1d:;
  // 0x5dee1d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dee21: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dee23: je 0x5dee2b
  if ((fr==0)) goto L_005dee2b;
  // 0x5dee25: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x5dee27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dee2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005dee2b:;
  // 0x5dee2b: fstp st(0)
  y1=y1; (void)0;
  // 0x5dee2d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dee30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dee40(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dee40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dee41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dee42: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dee44: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dee47: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dee4c: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x5dee50: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5dee54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dee55: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5dee59: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dee5f: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x5dee63: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x5dee69: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5dee6b: call 0x662c40
  esp-=4; W32(esp,0x5dee70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dee70: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dee72: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dee75: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5dee79: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5dee7d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dee7f: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dee85: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5dee89: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dee8f: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x5dee93: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x5dee99: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5dee9b: call 0x662c40
  esp-=4; W32(esp,0x5deea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deea0: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5deea2: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5deea5: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5deeab: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5deeaf: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5deeb3: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5deeb6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5deeb8: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5deebb: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5deebf: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5deec5: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5deec9: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x5deecf: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5deed1: call 0x662c40
  esp-=4; W32(esp,0x5deed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deed6: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5deedc: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5deee0: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5deee4: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5deee9: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5deeeb: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5deeee: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5deef2: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5deef8: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5deefc: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x5def02: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5def04: call 0x662c40
  esp-=4; W32(esp,0x5def09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5def09: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5def0e: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5def10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5def11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5def12: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5def13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005def20(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5def20: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5def23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5def24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5def25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5def26: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5def2c: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5def32: add esi, 0xf8
  { uint32_t a=esi, b=0xf8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5def38: lea ecx, [esi + 0xa4]
  ecx=(uint32_t)((uint32_t)(esi+0xa4u));
  // 0x5def3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5def3f: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5def43: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5def47: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5def4f: lea edi, [esi + 0x40]
  edi=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x5def52: call 0x4dcca0
  esp-=4; W32(esp,0x5def57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5def57: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5def59: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5def5c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5def5d: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x5def60: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x5def63: mov word ptr [esi + 0x4c], 4
  W16((uint32_t)(esi+0x4cu),0x4u);
  // 0x5def69: call 0x4dccb0
  esp-=4; W32(esp,0x5def6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5def6e: fld dword ptr [esp + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x5def75: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v);  }
  // 0x5def7b: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5def81: mov ecx, dword ptr [esi + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x5def87: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5def8a: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5def8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5def90: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5def93: jp 0x5defb5
  if (pf) goto L_005defb5;
L_005def95:;
  // 0x5def95: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5def9b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5def9c: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5def9f: jge 0x5defa4
  if (((int32_t)fa>=(int32_t)fb)) goto L_005defa4;
  // 0x5defa1: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005defa4:;
  // 0x5defa4: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v);  }
  // 0x5defaa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5defac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5defaf: jnp 0x5def95
  if (!pf) goto L_005def95;
  // 0x5defb1: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
L_005defb5:;
  // 0x5defb5: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x5defbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5defbd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5defc0: jne 0x5defe2
  if ((fr!=0)) goto L_005defe2;
L_005defc2:;
  // 0x5defc2: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x5defc8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5defc9: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5defcc: jle 0x5defd1
  if (((int32_t)fa<=(int32_t)fb)) goto L_005defd1;
  // 0x5defce: sub ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005defd1:;
  // 0x5defd1: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x5defd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5defd9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5defdc: je 0x5defc2
  if ((fr==0)) goto L_005defc2;
  // 0x5defde: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
L_005defe2:;
  // 0x5defe2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5defe8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5defea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5defed: jp 0x5deff9
  if (pf) goto L_005deff9;
  // 0x5defef: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5deff5: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5deff7: jmp 0x5df00e
  goto L_005df00e;
L_005deff9:;
  // 0x5deff9: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5defff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5df001: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df004: jne 0x5df029
  if ((fr!=0)) goto L_005df029;
  // 0x5df006: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5df00c: fsub st(1)
  { double v=y1; y2=y2-v; }
L_005df00e:;
  // 0x5df00e: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x5df010: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2));
  // 0x5df014: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5df01a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5df01c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df01f: jp 0x5df029
  if (pf) goto L_005df029;
  // 0x5df021: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_005df029:;
  // 0x5df029: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5df030: mov edx, dword ptr [esi + ecx*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x94u)));
  // 0x5df037: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y2, v);  }
  // 0x5df03d: mov ecx, dword ptr [esi + ecx*4 + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0xa8u)));
  // 0x5df044: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5df048: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5df04c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5df04e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df051: jp 0x5df06f
  if (pf) goto L_005df06f;
L_005df053:;
  // 0x5df053: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5df054: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x5df05a: jns 0x5df05e
  if (!sf) goto L_005df05e;
  // 0x5df05c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_005df05e:;
  // 0x5df05e: fcom dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y2, v);  }
  // 0x5df064: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5df066: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df069: jnp 0x5df053
  if (!pf) goto L_005df053;
  // 0x5df06b: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
L_005df06f:;
  // 0x5df06f: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y2, v);  }
  // 0x5df075: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5df077: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df07a: jne 0x5df09e
  if ((fr!=0)) goto L_005df09e;
  // 0x5df07c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005df080:;
  // 0x5df080: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2-v; }
  // 0x5df086: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5df087: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df089: jl 0x5df08d
  if (((int32_t)fa<(int32_t)fb)) goto L_005df08d;
  // 0x5df08b: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_005df08d:;
  // 0x5df08d: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y2, v);  }
  // 0x5df093: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5df095: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df098: je 0x5df080
  if ((fr==0)) goto L_005df080;
  // 0x5df09a: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
L_005df09e:;
  // 0x5df09e: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5df0a2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5df0a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5df0aa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df0ad: jp 0x5df0b7
  if (pf) goto L_005df0b7;
  // 0x5df0af: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_005df0b7:;
  // 0x5df0b7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5df0b9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df0bb: fchs 
  y2=-y2;
  // 0x5df0bd: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5df0bf: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x5df0c3: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5df0c7: fchs 
  y1=-y1;
  // 0x5df0c9: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x5df0cd: call 0x5dd4b0
  esp-=4; W32(esp,0x5df0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5df0d2: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5df0d6: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5df0da: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df0dd: jmp 0x5df0f0
  goto L_005df0f0;
L_005df0df:;
  // 0x5df0df: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df0e5: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5df0e9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005df0f0:;
  // 0x5df0f0: lea eax, [ecx + 1]
  eax=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x5df0f3: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5df0f7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5df0f8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df0fa: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df0fc: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df0ff: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5df103: je 0x5df10b
  if ((fr==0)) goto L_005df10b;
  // 0x5df105: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df107: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
L_005df10b:;
  // 0x5df10b: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5df10f: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5df113: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df115: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df117: jge 0x5df124
  if ((!((fr>>31)&1u))) goto L_005df124;
  // 0x5df119: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005df120:;
  // 0x5df120: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df122: js 0x5df120
  if (sf) goto L_005df120;
L_005df124:;
  // 0x5df124: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df126: jl 0x5df12e
  if (((int32_t)fa<(int32_t)fb)) goto L_005df12e;
L_005df128:;
  // 0x5df128: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df12a: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df12c: jge 0x5df128
  if (((int32_t)fa>=(int32_t)fb)) goto L_005df128;
L_005df12e:;
  // 0x5df12e: fld dword ptr [esp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5df132: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5df136: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5df138: mov edx, dword ptr [esi + ecx*8 + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*8u+0xd4u)));
  // 0x5df13f: mov esi, dword ptr [edx + eax*4]
  esi=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x5df142: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5df146: fdiv dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y2=y2/v; }
  // 0x5df14a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df14b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df14c: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5df150: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5df154: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5df158: lea ebx, [esp + 0x8c]
  ebx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5df15f: lea edi, [esp + 0x90]
  edi=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5df166: mov dword ptr [esp + 0x70], esi
  W32((uint32_t)(esp+0x70u),esi);
  // 0x5df16a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5df16d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df16e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df16f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df170: fstp st(0)
  y1=y1; (void)0;
  // 0x5df172: call 0x5deca0
  esp-=4; W32(esp,0x5df177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005deca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df177: fld dword ptr [esp + 0x9c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5df17e: fadd dword ptr [0x6907ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907acu))); y1=y1+v; }
  // 0x5df184: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5df188: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df18b: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5df18f: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x5df196: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df199: fld dword ptr [esp + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5df1a0: fsub dword ptr [0x697bf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bf4u))); y1=y1-v; }
  // 0x5df1a6: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x5df1ad: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5df1b1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5df1b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5df1b9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df1bc: jp 0x5df1c6
  if (pf) goto L_005df1c6;
  // 0x5df1be: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_005df1c6:;
  // 0x5df1c6: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5df1ca: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df1cd: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5df1d1: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5df1d7: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5df1da: call 0x6634a0
  esp-=4; W32(esp,0x5df1dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5df1df: call 0x662c40
  esp-=4; W32(esp,0x5df1e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df1e4: imul eax, eax, 0x10101
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10101u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5df1ea: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5df1ee: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5df1f2: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5df1f6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5df1f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df1f9: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5df200: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df201: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5df208: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df209: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df20a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df20b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5df20c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5df20d: call 0x5de580
  esp-=4; W32(esp,0x5df212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df212: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5df215: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5df217: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5df21b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df21e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df220: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x5df224: jne 0x5df54d
  if ((fr!=0)) goto L_005df54d;
  // 0x5df22a: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5df231: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df233: jl 0x5df539
  if ((((fr>>31)&1u))) goto L_005df539;
  // 0x5df239: cmp esi, 0x1f
  { uint32_t a=esi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df23c: jne 0x5df539
  if ((fa!=fb)) goto L_005df539;
  // 0x5df242: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5df243: call 0x5eb210
  esp-=4; W32(esp,0x5df248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df248: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df24b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5df24e: je 0x5df25a
  if ((fr==0)) goto L_005df25a;
  // 0x5df250: mov eax, dword ptr [0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x5df255: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df258: jmp 0x5df26d
  goto L_005df26d;
L_005df25a:;
  // 0x5df25a: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x5df25c: call 0x496a80
  esp-=4; W32(esp,0x5df261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df261: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5df263: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df266: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df268: setg dl
  edx=(edx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5df26b: mov eax, edx
  eax=(uint32_t)(edx);
L_005df26d:;
  // 0x5df26d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df26f: je 0x5df539
  if ((fr==0)) goto L_005df539;
  // 0x5df275: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5df27c: call 0x662c40
  esp-=4; W32(esp,0x5df281u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df281: fld dword ptr [esp + 0x84]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5df288: add eax, 0x7c6
  { uint32_t a=eax, b=0x7c6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df28d: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df290: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5df294: call 0x662c40
  esp-=4; W32(esp,0x5df299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df299: mov ebp, dword ptr [esp + 0x8c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5df2a0: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df2a6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5df2a8: add ebx, 0x832
  { uint32_t a=ebx, b=0x832u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5df2ae: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5df2b1: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df2b3: mov dword ptr [esp + 0x60], ebx
  W32((uint32_t)(esp+0x60u),ebx);
  // 0x5df2b7: je 0x5df2ef
  if ((fr==0)) goto L_005df2ef;
  // 0x5df2b9: mov esi, dword ptr [edx + 0xbc]
  esi=(uint32_t)(R32((uint32_t)(edx+0xbcu)));
  // 0x5df2bf: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df2c1: mov ecx, dword ptr [edx + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xc4u)));
  // 0x5df2c7: jge 0x5df2cb
  if ((!((fr>>31)&1u))) goto L_005df2cb;
  // 0x5df2c9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005df2cb:;
  // 0x5df2cb: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df2ce: jle 0x5df2d5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005df2d5;
  // 0x5df2d0: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
L_005df2d5:;
  // 0x5df2d5: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5df2d7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df2d8: lea edi, [esi + 0xbcc05f]
  edi=(uint32_t)((uint32_t)(esi+0xbcc05fu));
  // 0x5df2de: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5df2e0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5df2e3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df2e6: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5df2e8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5df2ea: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df2ed: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_005df2ef:;
  // 0x5df2ef: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df2f1: mov eax, dword ptr [edx + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(edx+0xc0u)));
  // 0x5df2f7: mov ecx, dword ptr [edx + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xc4u)));
  // 0x5df2fd: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5df301: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5df305: je 0x5df313
  if ((fr==0)) goto L_005df313;
  // 0x5df307: mov edx, dword ptr [edx + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xccu)));
  // 0x5df30d: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5df311: jmp 0x5df31d
  goto L_005df31d;
L_005df313:;
  // 0x5df313: mov eax, dword ptr [edx + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xc8u)));
  // 0x5df319: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005df31d:;
  // 0x5df31d: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x5df31f: call 0x497420
  esp-=4; W32(esp,0x5df324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df324: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df327: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df329: je 0x5df344
  if ((fr==0)) goto L_005df344;
  // 0x5df32b: mov edi, 0x68c0ff40
  edi=(uint32_t)(0x68c0ff40u);
  // 0x5df330: mov ebp, 0x6840c0ff
  ebp=(uint32_t)(0x6840c0ffu);
  // 0x5df335: mov esi, 0x68c04040
  esi=(uint32_t)(0x68c04040u);
  // 0x5df33a: mov dword ptr [esp + 0x3c], 0x68406080
  W32((uint32_t)(esp+0x3cu),0x68406080u);
  // 0x5df342: jmp 0x5df35b
  goto L_005df35b;
L_005df344:;
  // 0x5df344: mov edi, 0x68408040
  edi=(uint32_t)(0x68408040u);
  // 0x5df349: mov ebp, 0x68406080
  ebp=(uint32_t)(0x68406080u);
  // 0x5df34e: mov esi, 0x68604040
  esi=(uint32_t)(0x68604040u);
  // 0x5df353: mov dword ptr [esp + 0x3c], 0x68405060
  W32((uint32_t)(esp+0x3cu),0x68405060u);
L_005df35b:;
  // 0x5df35b: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df361: fld dword ptr [ecx + 0x10c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10cu))));
  // 0x5df367: fmul dword ptr [0x697bf0]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bf0u))); y1=y1*v; }
  // 0x5df36d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5df36f: call 0x662c40
  esp-=4; W32(esp,0x5df374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5df374: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5df378: fild dword ptr [esp + 0x44]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x5df37c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df37d: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x5df37f: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x5df385: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5df388: fstp st(0)
  y1=y1; (void)0;
  // 0x5df38a: call 0x60bb60
  esp-=4; W32(esp,0x5df38fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5df38f: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x5df395: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df39a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df39f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5df3a1: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1+v; }
  // 0x5df3a7: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5df3ab: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5df3af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df3b0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df3b5: call 0x5dee40
  esp-=4; W32(esp,0x5df3bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df3ba: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df3bf: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x5df3c3: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5df3c7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df3cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df3cd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df3d2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5df3d4: call 0x5dee40
  esp-=4; W32(esp,0x5df3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df3d9: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5df3dd: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5df3e1: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5df3e5: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df3e8: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df3ea: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5df3ec: jle 0x5df3f8
  if (((int32_t)fa<=(int32_t)fb)) goto L_005df3f8;
  // 0x5df3ee: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5df3f2: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5df3f6: jmp 0x5df408
  goto L_005df408;
L_005df3f8:;
  // 0x5df3f8: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5df3fc: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x5df400: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5df404: mov dword ptr [esp + 0x40], esi
  W32((uint32_t)(esp+0x40u),esi);
L_005df408:;
  // 0x5df408: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df40d: mov ebp, dword ptr [eax + 0xc88]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xc88u)));
  // 0x5df413: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5df419: mov eax, dword ptr [esp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8cu)));
  // 0x5df420: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df422: je 0x5df4d8
  if ((fr==0)) goto L_005df4d8;
  // 0x5df428: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5df42e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5df430: fild dword ptr [esp + 0x34]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5df434: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5df436: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5df438: fmul dword ptr [0x697bec]
  { double v=(double)rt_f32(R32((uint32_t)(0x697becu))); y4=y4*v; }
  // 0x5df43e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5df440: call 0x662c40
  esp-=4; W32(esp,0x5df445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5df445: fild dword ptr [esp + 0x60]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x60u)));
  // 0x5df449: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5df44b: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x5df44f: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5df451: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5df453: fmul dword ptr [0x697be8]
  { double v=(double)rt_f32(R32((uint32_t)(0x697be8u))); y4=y4*v; }
  // 0x5df459: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5df45b: call 0x662c40
  esp-=4; W32(esp,0x5df460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5df460: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5df464: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5df466: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5df46a: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5df46e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5df470: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df473: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df475: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5df479: fild dword ptr [esp + 0x60]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x60u)));
  // 0x5df47d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5df47f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5df481: fmul dword ptr [0x697be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x697be4u))); y4=y4*v; }
  // 0x5df487: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5df489: call 0x662c40
  esp-=4; W32(esp,0x5df48eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5df48e: sub eax, dword ptr [esp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df492: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5df493: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5df493u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5df495: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5df499: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5df49b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5df49f: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df4a2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df4a5: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5df4a7: mov dword ptr [esp + 0x60], ebx
  W32((uint32_t)(esp+0x60u),ebx);
  // 0x5df4ab: fild dword ptr [esp + 0x60]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x60u)));
  // 0x5df4af: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5df4b1: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x5df4b3: fmul dword ptr [0x697be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x697be0u))); y3=y3*v; }
  // 0x5df4b9: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5df4bb: call 0x662c40
  esp-=4; W32(esp,0x5df4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5df4c0: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5df4c4: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5df4c8: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5df4ca: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5df4cc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5df4cd: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5df4d0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5df4d0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5df4d2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5df4d6: jmp 0x5df4e6
  goto L_005df4e6;
L_005df4d8:;
  // 0x5df4d8: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5df4dc: mov edi, 0x40
  edi=(uint32_t)(0x40u);
  // 0x5df4e1: mov eax, 0x10
  eax=(uint32_t)(0x10u);
L_005df4e6:;
  // 0x5df4e6: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5df4ea: fstp st(0)
  y1=y1; (void)0;
  // 0x5df4ec: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5df4ee: push 0x30808080
  { uint32_t v=0x30808080u; esp-=4; W32(esp,v); }
  // 0x5df4f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df4f4: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5df4f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df4f9: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5df4fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df4fe: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5df502: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df503: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5df507: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df508: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5df50f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df510: lea edx, [edi - 0x20]
  edx=(uint32_t)((uint32_t)(edi+0xffffffe0u));
  // 0x5df513: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df514: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df515: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5df516: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5df517: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df518: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5df519: call 0x5eced0
  esp-=4; W32(esp,0x5df51eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df51e: mov esi, dword ptr [esp + 0xa0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x5df525: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df528: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5df52a: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df52f: mov dword ptr [eax + 0xc88], ebp
  W32((uint32_t)(eax+0xc88u),ebp);
  // 0x5df535: mov ebp, dword ptr [esp + 0x48]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_005df539:;
  // 0x5df539: mov ecx, dword ptr [esp + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5df540: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5df542: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df543: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5df545: call 0x5de810
  esp-=4; W32(esp,0x5df54au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df54a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005df54d:;
  // 0x5df54d: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5df551: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df554: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5df558: jl 0x5df0df
  if (((int32_t)fa<(int32_t)fb)) goto L_005df0df;
  // 0x5df55e: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5df562: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df564: mov dword ptr [esp + 0x48], 0x808080
  W32((uint32_t)(esp+0x48u),0x808080u);
  // 0x5df56c: jne 0x5df576
  if ((fr!=0)) goto L_005df576;
  // 0x5df56e: mov dword ptr [esp + 0x48], 0x404040
  W32((uint32_t)(esp+0x48u),0x404040u);
L_005df576:;
  // 0x5df576: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
L_005df581:;
  // 0x5df581: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5df588: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5df58a: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df58c: je 0x5df64e
  if ((fa==fb)) goto L_005df64e;
  // 0x5df592: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df593: je 0x5df612
  if (zf) goto L_005df612;
  // 0x5df595: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df596: jne 0x5df67d
  if (!zf) goto L_005df67d;
  // 0x5df59c: mov dword ptr [esp + 0x84], 3
  W32((uint32_t)(esp+0x84u),0x3u);
  // 0x5df5a7: call 0x4973b0
  esp-=4; W32(esp,0x5df5acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004973b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df5ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df5ae: je 0x5df67d
  if ((fr==0)) goto L_005df67d;
  // 0x5df5b4: cmp eax, 0x21
  { uint32_t a=eax, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df5b7: je 0x5df5c7
  if ((fa==fb)) goto L_005df5c7;
  // 0x5df5b9: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5df5bd: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5df5c2: jmp 0x5df67d
  goto L_005df67d;
L_005df5c7:;
  // 0x5df5c7: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5df5c9: call 0x497420
  esp-=4; W32(esp,0x5df5ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df5ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df5d1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df5d3: je 0x5df5e2
  if ((fr==0)) goto L_005df5e2;
  // 0x5df5d5: mov dword ptr [esp + 0x70], 0x12
  W32((uint32_t)(esp+0x70u),0x12u);
  // 0x5df5dd: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_005df5e2:;
  // 0x5df5e2: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5df5e4: call 0x497420
  esp-=4; W32(esp,0x5df5e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df5e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df5ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df5ee: je 0x5df5f9
  if ((fr==0)) goto L_005df5f9;
  // 0x5df5f0: mov dword ptr [esp + ebp*4 + 0x70], 0x13
  W32((uint32_t)(esp+ebp*4u+0x70u),0x13u);
  // 0x5df5f8: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_005df5f9:;
  // 0x5df5f9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5df5fb: call 0x497420
  esp-=4; W32(esp,0x5df600u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df600: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df603: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df605: je 0x5df67d
  if ((fr==0)) goto L_005df67d;
  // 0x5df607: mov dword ptr [esp + ebp*4 + 0x70], 0x14
  W32((uint32_t)(esp+ebp*4u+0x70u),0x14u);
  // 0x5df60f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5df610: jmp 0x5df67d
  goto L_005df67d;
L_005df612:;
  // 0x5df612: mov dword ptr [esp + 0x84], 2
  W32((uint32_t)(esp+0x84u),0x2u);
  // 0x5df61d: call 0x496ad0
  esp-=4; W32(esp,0x5df622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df622: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df625: jl 0x5df63e
  if (((int32_t)fa<(int32_t)fb)) goto L_005df63e;
  // 0x5df627: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df62a: jle 0x5df631
  if (((int32_t)fa<=(int32_t)fb)) goto L_005df631;
  // 0x5df62c: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df62f: jne 0x5df63e
  if ((fa!=fb)) goto L_005df63e;
L_005df631:;
  // 0x5df631: mov dword ptr [esp + 0x70], 0x18
  W32((uint32_t)(esp+0x70u),0x18u);
  // 0x5df639: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_005df63e:;
  // 0x5df63e: call 0x4973a0
  esp-=4; W32(esp,0x5df643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df643: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df645: je 0x5df67d
  if ((fr==0)) goto L_005df67d;
  // 0x5df647: mov dword ptr [esp + ebp*4 + 0x70], eax
  W32((uint32_t)(esp+ebp*4u+0x70u),eax);
  // 0x5df64b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5df64c: jmp 0x5df67d
  goto L_005df67d;
L_005df64e:;
  // 0x5df64e: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df654: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df656: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df658: mov dword ptr [esp + 0x84], 1
  W32((uint32_t)(esp+0x84u),0x1u);
  // 0x5df663: je 0x5df66b
  if ((fr==0)) goto L_005df66b;
  // 0x5df665: mov ecx, dword ptr [esi + 0xc8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc8cu)));
L_005df66b:;
  // 0x5df66b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df66d: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5df66f: jle 0x5df67d
  if (((fr==0||((fr>>31)&1u)))) goto L_005df67d;
  // 0x5df671: add esi, 0xc90
  { uint32_t a=esi, b=0xc90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5df677: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5df67b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_005df67d:;
  // 0x5df67d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5df67f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df681: jle 0x5df72d
  if (((fr==0||((fr>>31)&1u)))) goto L_005df72d;
  // 0x5df687: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5df68e: mov edi, dword ptr [esp + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5df692: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5df696: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df698: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df69a: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5df69d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5df69f: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5df6a3: mov edi, 0x25
  edi=(uint32_t)(0x25u);
  // 0x5df6a8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5df6a9: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5df6a9u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5df6ab: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5df6ad: imul ecx, ecx, 0x25
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x25u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5df6b0: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5df6b4: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5df6bb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df6bc: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5df6c0: fild dword ptr [esp + 0x6c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x6cu)));
  // 0x5df6c4: sub edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5df6c6: mov dword ptr [esp + 0x44], edi
  W32((uint32_t)(esp+0x44u),edi);
  // 0x5df6ca: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x5df6d0: fsub dword ptr [0x697bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bdcu))); y1=y1-v; }
  // 0x5df6d6: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5df6da: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005df6e0:;
  // 0x5df6e0: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5df6e4: fild dword ptr [esp + 0x44]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x5df6e8: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5df6ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5df6ee: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5df6f4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5df6f5: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5df6fa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5df6fc: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x5df702: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5df703: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df704: mov ecx, dword ptr [esp + esi*4 + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+esi*4u+0x88u)));
  // 0x5df70b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5df70e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5df70f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5df710: call 0x5de580
  esp-=4; W32(esp,0x5df715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df715: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5df718: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df71b: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5df71d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5df71e: add edi, 0x32
  { uint32_t a=edi, b=0x32u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5df721: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df723: mov dword ptr [esp + 0x44], edi
  W32((uint32_t)(esp+0x44u),edi);
  // 0x5df727: jl 0x5df6e0
  if (((int32_t)fa<(int32_t)fb)) goto L_005df6e0;
  // 0x5df729: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
L_005df72d:;
  // 0x5df72d: mov eax, dword ptr [esp + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5df734: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df735: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df738: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x5df73f: jl 0x5df581
  if (((int32_t)fa<(int32_t)fb)) goto L_005df581;
  // 0x5df745: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5df746: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5df747: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5df748: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5df74d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5df74e: add esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df751: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005df760(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5df760: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df763: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5df764: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5df765: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5df767: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5df769: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df76c: je 0x5df89a
  if ((fa==fb)) goto L_005df89a;
  // 0x5df772: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df773: jne 0x5df979
  if (!zf) goto L_005df979;
  // 0x5df779: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df77b: jl 0x5df979
  if ((((fr>>31)&1u))) goto L_005df979;
  // 0x5df781: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df784: jle 0x5df7aa
  if (((int32_t)fa<=(int32_t)fb)) goto L_005df7aa;
  // 0x5df786: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df789: jne 0x5df979
  if ((fa!=fb)) goto L_005df979;
L_005df78f:;
  // 0x5df78f: mov eax, 0xfffffee8
  eax=(uint32_t)(0xfffffee8u);
  // 0x5df794: mov ecx, 0x118
  ecx=(uint32_t)(0x118u);
  // 0x5df799: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5df79d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5df7a1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5df7a5: jmp 0x5df975
  goto L_005df975;
L_005df7aa:;
  // 0x5df7aa: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df7af: mov ecx, dword ptr [eax + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x5df7b5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df7b7: jne 0x5df7e8
  if ((fr!=0)) goto L_005df7e8;
  // 0x5df7b9: mov eax, dword ptr [eax + 0x94]
  eax=(uint32_t)(R32((uint32_t)(eax+0x94u)));
  // 0x5df7bf: imul eax, eax, 0x70
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5df7c2: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df7c5: lea ecx, [eax + 0x32]
  ecx=(uint32_t)((uint32_t)(eax+0x32u));
  // 0x5df7c8: sub eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df7cb: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5df7cf: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5df7d3: mov dword ptr [esp + 0x10], 0xffffff36
  W32((uint32_t)(esp+0x10u),0xffffff36u);
  // 0x5df7db: mov dword ptr [esp + 8], 0xffffff4a
  W32((uint32_t)(esp+0x8u),0xffffff4au);
  // 0x5df7e3: jmp 0x5df979
  goto L_005df979;
L_005df7e8:;
  // 0x5df7e8: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df7eb: jne 0x5df7f6
  if ((fa!=fb)) goto L_005df7f6;
  // 0x5df7ed: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5df7f2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5df7f4: jmp 0x5df7fd
  goto L_005df7fd;
L_005df7f6:;
  // 0x5df7f6: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5df7fb: mov eax, esi
  eax=(uint32_t)(esi);
L_005df7fd:;
  // 0x5df7fd: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5df800: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5df805: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5df807: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5df80b: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5df80f: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5df814: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5df816: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5df819: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5df81e: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5df820: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5df822: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5df824: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df827: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5df829: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5df82d: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5df834: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5df839: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5df83b: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5df83d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5df83f: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5df842: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5df844: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5df846: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5df847: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5df84b: jne 0x5df88a
  if (!zf) goto L_005df88a;
  // 0x5df84d: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5df851: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5df853: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df856: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5df85b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5df85f: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5df863: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5df867: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5df86b: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5df86f: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5df873: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5df876: call 0x5d9d40
  esp-=4; W32(esp,0x5df87bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df87b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5df87d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5df882: call 0x5d9e50
  esp-=4; W32(esp,0x5df887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df887: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005df88a:;
  // 0x5df88a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5df88c: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5df88d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df88f: jg 0x5df7e8
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005df7e8;
  // 0x5df895: jmp 0x5df979
  goto L_005df979;
L_005df89a:;
  // 0x5df89a: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df89d: ja 0x5df979
  if ((fa>fb)) goto L_005df979;
  // 0x5df8a3: jmp dword ptr [edi*4 + 0x5df9b0]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5df9b0u)); switch (t) { case 0x5df78fu: goto L_005df78f; case 0x5df8aau: goto L_005df8aa; case 0x5df906u: goto L_005df906; case 0x5df936u: goto L_005df936; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005df8aa:;
  // 0x5df8aa: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df8af: mov eax, dword ptr [eax + 0x84]
  eax=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x5df8b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df8b7: jne 0x5df8de
  if ((fr!=0)) goto L_005df8de;
  // 0x5df8b9: mov dword ptr [esp + 0x14], 0xffffff96
  W32((uint32_t)(esp+0x14u),0xffffff96u);
  // 0x5df8c1: mov dword ptr [esp + 0xc], 0xea
  W32((uint32_t)(esp+0xcu),0xeau);
  // 0x5df8c9: mov dword ptr [esp + 0x10], 0xffffff2e
  W32((uint32_t)(esp+0x10u),0xffffff2eu);
  // 0x5df8d1: mov dword ptr [esp + 8], 0xffffff52
  W32((uint32_t)(esp+0x8u),0xffffff52u);
  // 0x5df8d9: jmp 0x5df979
  goto L_005df979;
L_005df8de:;
  // 0x5df8de: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5df8e1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5df8e4: sub eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df8e7: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x5df8ea: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5df8ed: mov dword ptr [esp + 0x14], 0xffffff16
  W32((uint32_t)(esp+0x14u),0xffffff16u);
  // 0x5df8f5: mov dword ptr [esp + 0xc], 0xffffff7a
  W32((uint32_t)(esp+0xcu),0xffffff7au);
  // 0x5df8fd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5df901: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5df904: jmp 0x5df975
  goto L_005df975;
L_005df906:;
  // 0x5df906: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5df90c: mov edx, dword ptr [ecx + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x5df912: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5df915: sub edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5df918: mov dword ptr [esp + 0x14], 0x4c
  W32((uint32_t)(esp+0x14u),0x4cu);
  // 0x5df920: mov dword ptr [esp + 0x10], 0xffffffec
  W32((uint32_t)(esp+0x10u),0xffffffecu);
  // 0x5df928: mov dword ptr [esp + 0xc], 0xf0
  W32((uint32_t)(esp+0xcu),0xf0u);
  // 0x5df930: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5df934: jmp 0x5df979
  goto L_005df979;
L_005df936:;
  // 0x5df936: lea esi, [esp + 8]
  esi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5df93a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5df93e: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5df942: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5df946: call 0x5db1a0
  esp-=4; W32(esp,0x5df94bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df94b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5df94f: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5df953: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5df957: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5df95b: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5df960: sub edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5df963: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5df965: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5df967: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5df96b: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5df96f: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5df973: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005df975:;
  // 0x5df975: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
L_005df979:;
  // 0x5df979: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5df97d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5df982: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df985: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5df987: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5df98b: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5df98f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5df993: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5df997: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5df99b: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5df99f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5df9a2: call 0x5d9d40
  esp-=4; W32(esp,0x5df9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df9a7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df9aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5df9ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5df9ac: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df9af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005df9c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5df9c0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5df9c3: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5df9cb: call 0x600b50
  esp-=4; W32(esp,0x5df9d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df9d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df9d2: je 0x5df9db
  if ((fr==0)) goto L_005df9db;
  // 0x5df9d4: mov byte ptr [0xbcc04f], 1
  W8((uint32_t)(0xbcc04fu),0x1u);
L_005df9db:;
  // 0x5df9db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5df9dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5df9dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5df9de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5df9df: call 0x5f1b50
  esp-=4; W32(esp,0x5df9e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df9e4: call 0x5f1bc0
  esp-=4; W32(esp,0x5df9e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5df9e9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5df9eb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5df9ed: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x5df9f1: je 0x5df9f8
  if ((fr==0)) goto L_005df9f8;
  // 0x5df9f3: call 0x5da160
  esp-=4; W32(esp,0x5df9f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005df9f8:;
  // 0x5df9f8: cmp esi, 0x17
  { uint32_t a=esi, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5df9fb: je 0x5dfa02
  if ((fa==fb)) goto L_005dfa02;
  // 0x5df9fd: call 0x5faad0
  esp-=4; W32(esp,0x5dfa02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005dfa02:;
  // 0x5dfa02: cmp esi, 0x19
  { uint32_t a=esi, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfa05: ja 0x5e103f
  if ((fa>fb)) goto L_005e103f;
  // 0x5dfa0b: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dfa0f: movzx ecx, byte ptr [eax + 0x5e1094]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5e1094u)));
  // 0x5dfa16: jmp dword ptr [ecx*4 + 0x5e1060]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e1060u)); switch (t) { case 0x5dfa1du: goto L_005dfa1d; case 0x5dfa8cu: goto L_005dfa8c; case 0x5dfabfu: goto L_005dfabf; case 0x5dfca9u: goto L_005dfca9; case 0x5e0ea3u: goto L_005e0ea3; case 0x5e0ecbu: goto L_005e0ecb; case 0x5e0f2au: goto L_005e0f2a; case 0x5e0f37u: goto L_005e0f37; case 0x5e0fa1u: goto L_005e0fa1; case 0x5e0faeu: goto L_005e0fae; case 0x5e1006u: goto L_005e1006; case 0x5e1010u: goto L_005e1010; case 0x5e1037u: goto L_005e1037; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005dfa1d:;
  // 0x5dfa1d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dfa1f: call 0x5e99f0
  esp-=4; W32(esp,0x5dfa24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa24: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5dfa28: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5dfa2c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfa2f: call 0x5d9fa0
  esp-=4; W32(esp,0x5dfa34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa34: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dfa39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfa3b: je 0x5dfa51
  if ((fr==0)) goto L_005dfa51;
  // 0x5dfa3d: mov ecx, dword ptr [eax + 0xc8c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xc8cu)));
  // 0x5dfa43: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfa45: jle 0x5dfa51
  if (((fr==0||((fr>>31)&1u)))) goto L_005dfa51;
  // 0x5dfa47: mov dword ptr [eax + 0xc8c], 0
  W32((uint32_t)(eax+0xc8cu),0x0u);
L_005dfa51:;
  // 0x5dfa51: call 0x5da6f0
  esp-=4; W32(esp,0x5dfa56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa56: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dfa58: call 0x5f1b70
  esp-=4; W32(esp,0x5dfa5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa5d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dfa5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfa61: call 0x5ff1c0
  esp-=4; W32(esp,0x5dfa66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa66: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfa69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfa6b: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5dfa73: jne 0x5dfa7d
  if ((fr!=0)) goto L_005dfa7d;
  // 0x5dfa75: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005dfa7d:;
  // 0x5dfa7d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dfa81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dfa82: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5dfa84: call 0x4644d0
  esp-=4; W32(esp,0x5dfa89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa89: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dfa8c:;
  // 0x5dfa8c: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dfa91: add eax, 0x124
  { uint32_t a=eax, b=0x124u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfa96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dfa97: call 0x5e9950
  esp-=4; W32(esp,0x5dfa9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfa9c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfa9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfaa1: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5dfaa7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfaa9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dfaab: call 0x4dc560
  esp-=4; W32(esp,0x5dfab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfab0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dfab2: call 0x5f1b70
  esp-=4; W32(esp,0x5dfab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfab7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfaba: jmp 0x5e103f
  goto L_005e103f;
L_005dfabf:;
  // 0x5dfabf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dfac1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfac3: call 0x5ff1c0
  esp-=4; W32(esp,0x5dfac8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfac8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfacb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfacd: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5dfad3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfad5: call 0x464480
  esp-=4; W32(esp,0x5dfadau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfada: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfadd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfadf: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5dfae5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5dfae7: call 0x5f1b70
  esp-=4; W32(esp,0x5dfaecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfaec: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dfaf2: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5dfaf8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfafb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfafd: jne 0x5dfb21
  if ((fr!=0)) goto L_005dfb21;
  // 0x5dfaff: mov dword ptr [esp + 0x24], 0xffffff96
  W32((uint32_t)(esp+0x24u),0xffffff96u);
  // 0x5dfb07: mov dword ptr [esp + 0x2c], 0xea
  W32((uint32_t)(esp+0x2cu),0xeau);
  // 0x5dfb0f: mov dword ptr [esp + 0x28], 0xffffff2e
  W32((uint32_t)(esp+0x28u),0xffffff2eu);
  // 0x5dfb17: mov dword ptr [esp + 0x30], 0xffffff52
  W32((uint32_t)(esp+0x30u),0xffffff52u);
  // 0x5dfb1f: jmp 0x5dfb4b
  goto L_005dfb4b;
L_005dfb21:;
  // 0x5dfb21: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5dfb24: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dfb27: sub eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfb2a: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x5dfb2d: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfb30: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dfb33: mov dword ptr [esp + 0x24], 0xffffff16
  W32((uint32_t)(esp+0x24u),0xffffff16u);
  // 0x5dfb3b: mov dword ptr [esp + 0x2c], 0xffffff7a
  W32((uint32_t)(esp+0x2cu),0xffffff7au);
  // 0x5dfb43: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5dfb47: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_005dfb4b:;
  // 0x5dfb4b: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5dfb4f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5dfb54: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfb57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfb59: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5dfb5d: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5dfb61: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5dfb65: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5dfb69: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5dfb6d: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5dfb71: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5dfb74: call 0x5d9d40
  esp-=4; W32(esp,0x5dfb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfb79: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5dfb7f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfb82: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dfb84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfb86: jne 0x5dfbb7
  if ((fr!=0)) goto L_005dfbb7;
  // 0x5dfb88: mov eax, dword ptr [esi + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x5dfb8e: imul eax, eax, 0x70
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5dfb91: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfb94: lea ecx, [eax + 0x32]
  ecx=(uint32_t)((uint32_t)(eax+0x32u));
  // 0x5dfb97: sub eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfb9a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5dfb9e: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5dfba2: mov dword ptr [esp + 0x24], 0xffffff36
  W32((uint32_t)(esp+0x24u),0xffffff36u);
  // 0x5dfbaa: mov dword ptr [esp + 0x2c], 0xffffff4a
  W32((uint32_t)(esp+0x2cu),0xffffff4au);
  // 0x5dfbb2: jmp 0x5dfc64
  goto L_005dfc64;
L_005dfbb7:;
  // 0x5dfbb7: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfbba: jne 0x5dfbc5
  if ((fa!=fb)) goto L_005dfbc5;
  // 0x5dfbbc: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5dfbc1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dfbc3: jmp 0x5dfbcc
  goto L_005dfbcc;
L_005dfbc5:;
  // 0x5dfbc5: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5dfbca: mov eax, esi
  eax=(uint32_t)(esi);
L_005dfbcc:;
  // 0x5dfbcc: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5dfbcf: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5dfbd4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dfbd6: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5dfbda: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5dfbde: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5dfbe3: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dfbe5: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dfbe8: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5dfbed: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5dfbef: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dfbf1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5dfbf3: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dfbf6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dfbf8: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5dfbfc: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5dfc03: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5dfc08: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5dfc0a: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dfc0c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5dfc0e: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dfc11: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dfc13: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dfc15: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfc16: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5dfc1a: jne 0x5dfc59
  if (!zf) goto L_005dfc59;
  // 0x5dfc1c: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5dfc20: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfc22: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfc25: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dfc2a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5dfc2e: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5dfc32: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5dfc36: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5dfc3a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5dfc3e: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5dfc42: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5dfc45: call 0x5d9d40
  esp-=4; W32(esp,0x5dfc4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfc4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfc4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dfc51: call 0x5d9e50
  esp-=4; W32(esp,0x5dfc56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfc56: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dfc59:;
  // 0x5dfc59: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5dfc5b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dfc5c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfc5e: jg 0x5dfbb7
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005dfbb7;
L_005dfc64:;
  // 0x5dfc64: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5dfc68: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5dfc6d: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfc70: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dfc75: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5dfc79: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5dfc7d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5dfc81: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5dfc85: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5dfc89: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5dfc8d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5dfc90: call 0x5d9d40
  esp-=4; W32(esp,0x5dfc95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfc95: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5dfc9a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5dfc9c: call 0x4644d0
  esp-=4; W32(esp,0x5dfca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfca1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfca4: jmp 0x5e103f
  goto L_005e103f;
L_005dfca9:;
  // 0x5dfca9: call 0x5dafa0
  esp-=4; W32(esp,0x5dfcaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dafa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfcae: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dfcb0: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5dfcb8: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x5dfcbc: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5dfcc0: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfcc2: call 0x5da300
  esp-=4; W32(esp,0x5dfcc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfcc7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dfcc9: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dfcce: mov edi, dword ptr [eax + 0x84]
  edi=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x5dfcd4: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfcd6: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dfcd8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dfcda: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfcdb: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfcdd: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5dfce0: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5dfce4: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x5dfce8: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x5dfcec: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x5dfcf0: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5dfcf4: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dfcf8: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dfcfb: cmp ecx, 0x17
  { uint32_t a=ecx, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfcfe: ja 0x5dfe03
  if ((fa>fb)) goto L_005dfe03;
  // 0x5dfd04: jmp dword ptr [ecx*4 + 0x5e10b0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e10b0u)); switch (t) { case 0x5dfd0bu: goto L_005dfd0b; case 0x5dfd18u: goto L_005dfd18; case 0x5dfd26u: goto L_005dfd26; case 0x5dfd38u: goto L_005dfd38; case 0x5dfd4au: goto L_005dfd4a; case 0x5dfd58u: goto L_005dfd58; case 0x5dfd7eu: goto L_005dfd7e; case 0x5dfd9bu: goto L_005dfd9b; case 0x5dfdb2u: goto L_005dfdb2; case 0x5dfdc0u: goto L_005dfdc0; case 0x5dfddbu: goto L_005dfddb; case 0x5dfdf4u: goto L_005dfdf4; case 0x5dfe03u: goto L_005dfe03; case 0x5dfe0bu: goto L_005dfe0b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005dfd0b:;
  // 0x5dfd0b: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5dfd13: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd18:;
  // 0x5dfd18: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dfd1d: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5dfd21: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd26:;
  // 0x5dfd26: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dfd2b: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5dfd2f: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5dfd33: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd38:;
  // 0x5dfd38: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dfd3d: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5dfd41: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5dfd45: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd4a:;
  // 0x5dfd4a: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5dfd50: fchs 
  y1=-y1;
  // 0x5dfd52: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5dfd56: jmp 0x5dfd62
  goto L_005dfd62;
L_005dfd58:;
  // 0x5dfd58: mov ecx, dword ptr [eax + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfd5e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_005dfd62:;
  // 0x5dfd62: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfd65: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfd67: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfd69: jne 0x5dfe0b
  if ((fa!=fb)) goto L_005dfe0b;
  // 0x5dfd6f: mov edx, dword ptr [eax + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfd75: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5dfd79: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd7e:;
  // 0x5dfd7e: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5dfd84: mov eax, dword ptr [eax + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfd8a: fchs 
  y1=-y1;
  // 0x5dfd8c: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfd8f: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5dfd93: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfd95: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5dfd99: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfd9b:;
  // 0x5dfd9b: mov ecx, dword ptr [eax + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfda1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5dfda3: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfda6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfda8: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5dfdac: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5dfdb0: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfdb2:;
  // 0x5dfdb2: mov eax, dword ptr [eax + 0xf8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfdb8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfdba: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5dfdbe: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfdc0:;
  // 0x5dfdc0: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5dfdc6: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfdc9: fchs 
  y1=-y1;
  // 0x5dfdcb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5dfdcf: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5dfdd7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfdd9: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfddb:;
  // 0x5dfddb: mov ecx, dword ptr [eax + 0xf8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xf8u)));
  // 0x5dfde1: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfde4: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5dfdec: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfdee: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5dfdf2: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfdf4:;
  // 0x5dfdf4: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dfdf7: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5dfdff: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dfe01: jmp 0x5dfe0b
  goto L_005dfe0b;
L_005dfe03:;
  // 0x5dfe03: mov dword ptr [esp + 0x30], 1
  W32((uint32_t)(esp+0x30u),0x1u);
L_005dfe0b:;
  // 0x5dfe0b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dfe0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dfe10: call 0x5dddc0
  esp-=4; W32(esp,0x5dfe15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dddc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfe15: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5dfe17: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dfe1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfe1e: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dfe20: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5dfe22: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dfe24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfe26: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x5dfe2a: jne 0x5dfeed
  if ((fr!=0)) goto L_005dfeed;
  // 0x5dfe30: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfe33: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5dfe38: mov edi, 0xbcc054
  edi=(uint32_t)(0xbcc054u);
  // 0x5dfe3d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5dfe3f: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x5dfe41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfe43: mov dword ptr [0xbcc05f], eax
  W32((uint32_t)(0xbcc05fu),eax);
  // 0x5dfe48: mov dword ptr [0xbcc063], eax
  W32((uint32_t)(0xbcc063u),eax);
  // 0x5dfe4d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dfe4f: mov dword ptr [0xbcc067], eax
  W32((uint32_t)(0xbcc067u),eax);
  // 0x5dfe54: mov word ptr [0xbcc06f], cx
  W16((uint32_t)(0xbcc06fu),(ecx&0xffffu));
  // 0x5dfe5b: mov dword ptr [0xbcc06b], eax
  W32((uint32_t)(0xbcc06bu),eax);
  // 0x5dfe60: mov byte ptr [0xbcc071], cl
  W8((uint32_t)(0xbcc071u),(ecx&0xffu));
  // 0x5dfe66: call 0x5dada0
  esp-=4; W32(esp,0x5dfe6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfe6b: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dfe6f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5dfe73: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dfe77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dfe78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dfe79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dfe7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dfe7b: call 0x5def20
  esp-=4; W32(esp,0x5dfe80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005def20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfe80: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dfe83: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfe85: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dfe87: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfe89: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dfe8b: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfe8e: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x5dfe92: je 0x5dfeb2
  if ((fa==fb)) goto L_005dfeb2;
  // 0x5dfe94: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dfe98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfe9a: jne 0x5dfeb2
  if ((fr!=0)) goto L_005dfeb2;
  // 0x5dfe9c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dfea0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dfea2: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dfea5: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5dfea8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dfea9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dfeaa: call 0x5db320
  esp-=4; W32(esp,0x5dfeafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dfeaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dfeb2:;
  // 0x5dfeb2: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5dfeb6: fabs 
  y1=fabs(y1);
  // 0x5dfeb8: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dfebe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dfec0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dfec3: je 0x5dfed8
  if ((fr==0)) goto L_005dfed8;
  // 0x5dfec5: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5dfec9: fabs 
  y1=fabs(y1);
  // 0x5dfecb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dfed1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dfed3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dfed6: jne 0x5dfee8
  if ((fr!=0)) goto L_005dfee8;
L_005dfed8:;
  // 0x5dfed8: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x5dfedd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dfedf: mov edi, 0xbcc054
  edi=(uint32_t)(0xbcc054u);
  // 0x5dfee4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5dfee6: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
L_005dfee8:;
  // 0x5dfee8: call 0x5d9760
  esp-=4; W32(esp,0x5dfeedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005dfeed:;
  // 0x5dfeed: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dfef1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dfef3: je 0x5dff76
  if ((fr==0)) goto L_005dff76;
  // 0x5dfef9: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dfeff: fld dword ptr [ecx + 0x100]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x100u))));
  // 0x5dff05: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1));
  // 0x5dff09: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dff0f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dff11: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dff14: jp 0x5dff1e
  if (pf) goto L_005dff1e;
  // 0x5dff16: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
L_005dff1e:;
  // 0x5dff1e: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dff22: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dff26: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005dff28:;
  // 0x5dff28: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dff2a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dff2d: je 0x5dff3e
  if ((fa==fb)) goto L_005dff3e;
  // 0x5dff2f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dff30: jne 0x5dff48
  if (!zf) goto L_005dff48;
  // 0x5dff32: mov ebx, 0x40
  ebx=(uint32_t)(0x40u);
  // 0x5dff37: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5dff3c: jmp 0x5dff48
  goto L_005dff48;
L_005dff3e:;
  // 0x5dff3e: mov ebx, 0xffffffb6
  ebx=(uint32_t)(0xffffffb6u);
  // 0x5dff43: mov ebp, 3
  ebp=(uint32_t)(0x3u);
L_005dff48:;
  // 0x5dff48: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5dff4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dff4d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5dff52: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5dff57: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5dff59: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dff5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dff5c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5dff5e: call 0x5dda70
  esp-=4; W32(esp,0x5dff63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dff63: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dff66: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dff67: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dff6a: jl 0x5dff28
  if (((int32_t)fa<(int32_t)fb)) goto L_005dff28;
  // 0x5dff6c: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dff70: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dff74: jmp 0x5dff9c
  goto L_005dff9c;
L_005dff76:;
  // 0x5dff76: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dff7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dff7c: jne 0x5dff9c
  if ((fr!=0)) goto L_005dff9c;
  // 0x5dff7e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dff80: je 0x5dff9c
  if ((fr==0)) goto L_005dff9c;
  // 0x5dff82: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dff86: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dff88: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dff8a: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5dff8d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dff8f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dff90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dff92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dff93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dff94: call 0x5ddb60
  esp-=4; W32(esp,0x5dff99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ddb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dff99: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dff9c:;
  // 0x5dff9c: call 0x5dc6d0
  esp-=4; W32(esp,0x5dffa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dc6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dffa1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dffa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dffa7: je 0x5dffb0
  if ((fr==0)) goto L_005dffb0;
  // 0x5dffa9: call 0x5dd170
  esp-=4; W32(esp,0x5dffaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dffae: mov esi, eax
  esi=(uint32_t)(eax);
L_005dffb0:;
  // 0x5dffb0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dffb2: je 0x5dffbe
  if ((fr==0)) goto L_005dffbe;
  // 0x5dffb4: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5dffb9: call 0x5dbd80
  esp-=4; W32(esp,0x5dffbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dbd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005dffbe:;
  // 0x5dffbe: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5dffc0: push 0x40ff6000
  { uint32_t v=0x40ff6000u; esp-=4; W32(esp,v); }
  // 0x5dffc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dffc7: call 0x5dcf70
  esp-=4; W32(esp,0x5dffccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dcf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dffcc: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dffce: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5dffd0: push 0x40ff6000
  { uint32_t v=0x40ff6000u; esp-=4; W32(esp,v); }
  // 0x5dffd5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dffda: call 0x5dcf70
  esp-=4; W32(esp,0x5dffdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dcf70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dffdf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dffe2: and ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dffe4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dffe6: je 0x5e004f
  if ((fr==0)) goto L_005e004f;
  // 0x5dffe8: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x5dffed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dffef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfff1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dfff3: mov dword ptr [0xbcc050], 1
  W32((uint32_t)(0xbcc050u),0x1u);
  // 0x5dfffd: call 0x5fe970
  esp-=4; W32(esp,0x5e0002u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0002: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0007: je 0x5e0099
  if ((fr==0)) goto L_005e0099;
  // 0x5e000d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e000f(c); return;
L_005e004f:;
  // 0x5e004f: call 0x5da300
  esp-=4; W32(esp,0x5e0054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0054: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0056: jne 0x5e103f
  if ((fr!=0)) goto L_005e103f;
  // 0x5e005c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e0060: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0063: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0066: ja 0x5e0084
  if ((fa>fb)) goto L_005e0084;
  // 0x5e0068: movzx ecx, byte ptr [eax + 0x5e111c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5e111cu)));
  // 0x5e006f: jmp dword ptr [ecx*4 + 0x5e1110]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e1110u)); switch (t) { case 0x5e0076u: goto L_005e0076; case 0x5e007au: goto L_005e007a; case 0x5e0084u: goto L_005e0084; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e0076:;
  // 0x5e0076: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0078: jmp 0x5e007c
  goto L_005e007c;
L_005e007a:;
  // 0x5e007a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_005e007c:;
  // 0x5e007c: call 0x5f1b70
  esp-=4; W32(esp,0x5e0081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0081: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e0084:;
  // 0x5e0084: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e008a: mov dword ptr [edx + 0x100], 0xbdcccccd
  W32((uint32_t)(edx+0x100u),0xbdcccccdu);
  // 0x5e0094: jmp 0x5e103f
  goto L_005e103f;
L_005e0099:;
  // 0x5e0099: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e009d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e009f: jne 0x5e0104
  if ((fr!=0)) goto L_005e0104;
  // 0x5e00a1: call 0x5db830
  esp-=4; W32(esp,0x5e00a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e00a8: je 0x5e00b9
  if ((fr==0)) goto L_005e00b9;
  // 0x5e00aa: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e00ac: call 0x5e99f0
  esp-=4; W32(esp,0x5e00b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00b1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e00b4: jmp 0x5e103f
  goto L_005e103f;
L_005e00b9:;
  // 0x5e00b9: call 0x5db800
  esp-=4; W32(esp,0x5e00beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e00c0: je 0x5e0104
  if ((fr==0)) goto L_005e0104;
  // 0x5e00c2: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e00c4: call 0x5e99f0
  esp-=4; W32(esp,0x5e00c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00c9: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e00cb: call 0x5f1b70
  esp-=4; W32(esp,0x5e00d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e00d2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e00d4: call 0x5ff1c0
  esp-=4; W32(esp,0x5e00d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e00dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e00de: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e00e6: jne 0x5e00f0
  if ((fr!=0)) goto L_005e00f0;
  // 0x5e00e8: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e00f0:;
  // 0x5e00f0: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e00f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e00f5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e00f7: call 0x4644d0
  esp-=4; W32(esp,0x5e00fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e00fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e00ff: jmp 0x5e103f
  goto L_005e103f;
L_005e0104:;
  // 0x5e0104: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0106: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e010c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0112: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5e0116: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x5e011a: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5e0122: jne 0x5e012f
  if ((fr!=0)) goto L_005e012f;
  // 0x5e0124: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0126: jne 0x5e012f
  if ((fr!=0)) goto L_005e012f;
  // 0x5e0128: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e012d: jmp 0x5e0131
  goto L_005e0131;
L_005e012f:;
  // 0x5e012f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e0131:;
  // 0x5e0131: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e0135: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0137: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0139: sete bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e013c: call 0x5dbeb0
  esp-=4; W32(esp,0x5e0141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dbeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0141: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e0143: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0145: je 0x5e014c
  if ((fr==0)) goto L_005e014c;
  // 0x5e0147: call 0x5dada0
  esp-=4; W32(esp,0x5e014cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e014c:;
  // 0x5e014c: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e014f: ja 0x5e103f
  if ((fa>fb)) goto L_005e103f;
  // 0x5e0155: jmp dword ptr [edi*4 + 0x5e112c]
  { uint32_t t=R32((uint32_t)(edi*4u+0x5e112cu)); switch (t) { case 0x5e015cu: goto L_005e015c; case 0x5e03e9u: goto L_005e03e9; case 0x5e0d26u: goto L_005e0d26; case 0x5e0d68u: goto L_005e0d68; case 0x5e0daau: goto L_005e0daa; case 0x5e0decu: goto L_005e0dec; case 0x5e0e1du: goto L_005e0e1d; case 0x5e0e2cu: goto L_005e0e2c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e015c:;
  // 0x5e015c: lea esi, [edi - 1]
  esi=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5e015f: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0162: ja 0x5e0191
  if ((fa>fb)) goto L_005e0191;
  // 0x5e0164: jmp dword ptr [esi*4 + 0x5e1158]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5e1158u)); switch (t) { case 0x5e016bu: goto L_005e016b; case 0x5e0175u: goto L_005e0175; case 0x5e017fu: goto L_005e017f; case 0x5e0189u: goto L_005e0189; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e016b:;
  // 0x5e016b: mov dword ptr [esp + 0x18], 8
  W32((uint32_t)(esp+0x18u),0x8u);
  // 0x5e0173: jmp 0x5e0191
  goto L_005e0191;
L_005e0175:;
  // 0x5e0175: mov dword ptr [esp + 0x18], 9
  W32((uint32_t)(esp+0x18u),0x9u);
  // 0x5e017d: jmp 0x5e0191
  goto L_005e0191;
L_005e017f:;
  // 0x5e017f: mov dword ptr [esp + 0x18], 4
  W32((uint32_t)(esp+0x18u),0x4u);
  // 0x5e0187: jmp 0x5e0191
  goto L_005e0191;
L_005e0189:;
  // 0x5e0189: mov dword ptr [esp + 0x18], 5
  W32((uint32_t)(esp+0x18u),0x5u);
L_005e0191:;
  // 0x5e0191: lea eax, [ebp - 3]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffdu));
  // 0x5e0194: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0197: ja 0x5e03c6
  if ((fa>fb)) goto L_005e03c6;
  // 0x5e019d: movzx ecx, byte ptr [eax + 0x5e1178]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5e1178u)));
  // 0x5e01a4: jmp dword ptr [ecx*4 + 0x5e1168]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e1168u)); switch (t) { case 0x5e01abu: goto L_005e01ab; case 0x5e031cu: goto L_005e031c; case 0x5e03c6u: goto L_005e03c6; case 0x5e03d7u: goto L_005e03d7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e01ab:;
  // 0x5e01ab: push 0x41100000
  { uint32_t v=0x41100000u; esp-=4; W32(esp,v); }
  // 0x5e01b0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e01b5: call 0x5d9c30
  esp-=4; W32(esp,0x5e01bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e01ba: mov ebp, dword ptr [0xbcc074]
  ebp=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e01c0: mov eax, dword ptr [ebp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x84u)));
  // 0x5e01c6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e01c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e01cb: jne 0x5e01ef
  if ((fr!=0)) goto L_005e01ef;
  // 0x5e01cd: mov dword ptr [esp + 0x24], 0xffffff96
  W32((uint32_t)(esp+0x24u),0xffffff96u);
  // 0x5e01d5: mov dword ptr [esp + 0x2c], 0xea
  W32((uint32_t)(esp+0x2cu),0xeau);
  // 0x5e01dd: mov dword ptr [esp + 0x28], 0xffffff2e
  W32((uint32_t)(esp+0x28u),0xffffff2eu);
  // 0x5e01e5: mov dword ptr [esp + 0x30], 0xffffff52
  W32((uint32_t)(esp+0x30u),0xffffff52u);
  // 0x5e01ed: jmp 0x5e0219
  goto L_005e0219;
L_005e01ef:;
  // 0x5e01ef: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5e01f2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e01f5: sub eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e01f8: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x5e01fb: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e01fe: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e0201: mov dword ptr [esp + 0x24], 0xffffff16
  W32((uint32_t)(esp+0x24u),0xffffff16u);
  // 0x5e0209: mov dword ptr [esp + 0x2c], 0xffffff7a
  W32((uint32_t)(esp+0x2cu),0xffffff7au);
  // 0x5e0211: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5e0215: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_005e0219:;
  // 0x5e0219: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e021d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0222: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0225: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0227: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e022b: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e022f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e0233: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0237: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e023b: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e023f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0242: call 0x5d9d40
  esp-=4; W32(esp,0x5e0247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0247: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5e024b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e024d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0250: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0252: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5e0255: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e025a: call 0x5df760
  esp-=4; W32(esp,0x5e025fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e025f: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0262: ja 0x5e02ea
  if ((fa>fb)) goto L_005e02ea;
  // 0x5e0268: jmp dword ptr [esi*4 + 0x5e1190]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5e1190u)); switch (t) { case 0x5e026fu: goto L_005e026f; case 0x5e0284u: goto L_005e0284; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e026f:;
  // 0x5e026f: mov edx, dword ptr [ebp + 0x8c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8cu)));
  // 0x5e0275: mov ecx, dword ptr [ebp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x88u)));
  // 0x5e027b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e027d: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e027f: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5e0282: jmp 0x5e02a1
  goto L_005e02a1;
L_005e0284:;
  // 0x5e0284: mov ecx, dword ptr [ebp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x84u)));
  // 0x5e028a: mov eax, dword ptr [ebp + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8cu)));
  // 0x5e0290: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0292: mov cl, byte ptr [0xbcc04c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcc04cu)))&0xffu);
  // 0x5e0298: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e029a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e029c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e029d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e029f: jne 0x5e02a5
  if ((fr!=0)) goto L_005e02a5;
L_005e02a1:;
  // 0x5e02a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e02a3: je 0x5e02ea
  if ((fr==0)) goto L_005e02ea;
L_005e02a5:;
  // 0x5e02a5: mov dword ptr [ebp + 0x108], 0x3f800000
  W32((uint32_t)(ebp+0x108u),0x3f800000u);
  // 0x5e02af: jmp dword ptr [esi*4 + 0x5e11a0]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5e11a0u)); switch (t) { case 0x5e02b6u: goto L_005e02b6; case 0x5e02c3u: goto L_005e02c3; case 0x5e02d0u: goto L_005e02d0; case 0x5e02ddu: goto L_005e02dd; case 0x5e03a0u: goto L_005e03a0; case 0x5e03aau: goto L_005e03aa; case 0x5e03b4u: goto L_005e03b4; case 0x5e03beu: goto L_005e03be; case 0x5e041eu: goto L_005e041e; case 0x5e0442u: goto L_005e0442; case 0x5e0467u: goto L_005e0467; case 0x5e07a1u: goto L_005e07a1; case 0x5e07eeu: goto L_005e07ee; case 0x5e0839u: goto L_005e0839; case 0x5e0861u: goto L_005e0861; case 0x5e08b7u: goto L_005e08b7; case 0x5e08d2u: goto L_005e08d2; case 0x5e09fbu: goto L_005e09fb; case 0x5e0a92u: goto L_005e0a92; case 0x5e0adfu: goto L_005e0adf; case 0x5e0e1du: goto L_005e0e1d; case 0x5e103fu: goto L_005e103f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e02b6:;
  // 0x5e02b6: mov dword ptr [esp + 0x14], 6
  W32((uint32_t)(esp+0x14u),0x6u);
  // 0x5e02be: jmp 0x5e03c6
  goto L_005e03c6;
L_005e02c3:;
  // 0x5e02c3: mov dword ptr [esp + 0x14], 7
  W32((uint32_t)(esp+0x14u),0x7u);
  // 0x5e02cb: jmp 0x5e03c6
  goto L_005e03c6;
L_005e02d0:;
  // 0x5e02d0: mov dword ptr [esp + 0x14], 4
  W32((uint32_t)(esp+0x14u),0x4u);
  // 0x5e02d8: jmp 0x5e03c6
  goto L_005e03c6;
L_005e02dd:;
  // 0x5e02dd: mov dword ptr [esp + 0x14], 5
  W32((uint32_t)(esp+0x14u),0x5u);
  // 0x5e02e5: jmp 0x5e03c6
  goto L_005e03c6;
L_005e02ea:;
  // 0x5e02ea: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e02ed: je 0x5e0307
  if ((fa==fb)) goto L_005e0307;
  // 0x5e02ef: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e02f0: jne 0x5e030f
  if (!zf) goto L_005e030f;
  // 0x5e02f2: mov dword ptr [esp + 0x18], 9
  W32((uint32_t)(esp+0x18u),0x9u);
  // 0x5e02fa: mov dword ptr [esp + 0x14], 8
  W32((uint32_t)(esp+0x14u),0x8u);
  // 0x5e0302: jmp 0x5e03c6
  goto L_005e03c6;
L_005e0307:;
  // 0x5e0307: mov dword ptr [esp + 0x18], 8
  W32((uint32_t)(esp+0x18u),0x8u);
L_005e030f:;
  // 0x5e030f: mov dword ptr [esp + 0x14], 8
  W32((uint32_t)(esp+0x14u),0x8u);
  // 0x5e0317: jmp 0x5e03c6
  goto L_005e03c6;
L_005e031c:;
  // 0x5e031c: push 0x41100000
  { uint32_t v=0x41100000u; esp-=4; W32(esp,v); }
  // 0x5e0321: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0326: call 0x5d9c30
  esp-=4; W32(esp,0x5e032bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e032b: mov ebp, dword ptr [0xbcc074]
  ebp=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0331: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0334: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0337: jl 0x5e038a
  if (((int32_t)fa<(int32_t)fb)) goto L_005e038a;
  // 0x5e0339: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e033c: jg 0x5e038a
  if (((int32_t)fa>(int32_t)fb)) goto L_005e038a;
  // 0x5e033e: mov eax, dword ptr [ebp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xb8u)));
  // 0x5e0344: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e0347: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e034a: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e034e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0353: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0357: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0358: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e035a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e035d: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0362: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e0367: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e036c: call 0x5d9d40
  esp-=4; W32(esp,0x5e0371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0371: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e0375: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0377: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e037a: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e037d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5e0380: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e0385: call 0x5df760
  esp-=4; W32(esp,0x5e038au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e038a:;
  // 0x5e038a: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e038d: mov dword ptr [ebp + 0x108], 0x3f800000
  W32((uint32_t)(ebp+0x108u),0x3f800000u);
  // 0x5e0397: ja 0x5e03c6
  if ((fa>fb)) goto L_005e03c6;
  // 0x5e0399: jmp dword ptr [esi*4 + 0x5e11b0]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5e11b0u)); switch (t) { case 0x5e03a0u: goto L_005e03a0; case 0x5e03aau: goto L_005e03aa; case 0x5e03b4u: goto L_005e03b4; case 0x5e03beu: goto L_005e03be; case 0x5e041eu: goto L_005e041e; case 0x5e0442u: goto L_005e0442; case 0x5e0467u: goto L_005e0467; case 0x5e07a1u: goto L_005e07a1; case 0x5e07eeu: goto L_005e07ee; case 0x5e0839u: goto L_005e0839; case 0x5e0861u: goto L_005e0861; case 0x5e08b7u: goto L_005e08b7; case 0x5e08d2u: goto L_005e08d2; case 0x5e09fbu: goto L_005e09fb; case 0x5e0a92u: goto L_005e0a92; case 0x5e0adfu: goto L_005e0adf; case 0x5e0e1du: goto L_005e0e1d; case 0x5e103fu: goto L_005e103f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e03a0:;
  // 0x5e03a0: mov dword ptr [esp + 0x14], 0x10
  W32((uint32_t)(esp+0x14u),0x10u);
  // 0x5e03a8: jmp 0x5e03c6
  goto L_005e03c6;
L_005e03aa:;
  // 0x5e03aa: mov dword ptr [esp + 0x14], 0x11
  W32((uint32_t)(esp+0x14u),0x11u);
  // 0x5e03b2: jmp 0x5e03c6
  goto L_005e03c6;
L_005e03b4:;
  // 0x5e03b4: mov dword ptr [esp + 0x14], 0x12
  W32((uint32_t)(esp+0x14u),0x12u);
  // 0x5e03bc: jmp 0x5e03c6
  goto L_005e03c6;
L_005e03be:;
  // 0x5e03be: mov dword ptr [esp + 0x14], 0x13
  W32((uint32_t)(esp+0x14u),0x13u);
L_005e03c6:;
  // 0x5e03c6: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e03ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e03cc: je 0x5e03d7
  if ((fr==0)) goto L_005e03d7;
  // 0x5e03ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e03cf: call 0x5e99f0
  esp-=4; W32(esp,0x5e03d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e03d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e03d7:;
  // 0x5e03d7: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e03db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e03dc: call 0x5f1b70
  esp-=4; W32(esp,0x5e03e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e03e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e03e4: jmp 0x5e103f
  goto L_005e103f;
L_005e03e9:;
  // 0x5e03e9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e03eb: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e03f1: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e03f5: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e03f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e03fa: call 0x5dc240
  esp-=4; W32(esp,0x5e03ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dc240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e03ff: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e0401: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0404: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0407: je 0x5e040e
  if ((fa==fb)) goto L_005e040e;
  // 0x5e0409: call 0x5dada0
  esp-=4; W32(esp,0x5e040eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dada0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e040e:;
  // 0x5e040e: cmp esi, 0x13
  { uint32_t a=esi, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0411: ja 0x5e0cfd
  if ((fa>fb)) goto L_005e0cfd;
  // 0x5e0417: jmp dword ptr [esi*4 + 0x5e11c0]
  { uint32_t t=R32((uint32_t)(esi*4u+0x5e11c0u)); switch (t) { case 0x5e041eu: goto L_005e041e; case 0x5e0442u: goto L_005e0442; case 0x5e0467u: goto L_005e0467; case 0x5e07a1u: goto L_005e07a1; case 0x5e07eeu: goto L_005e07ee; case 0x5e0839u: goto L_005e0839; case 0x5e0861u: goto L_005e0861; case 0x5e08b7u: goto L_005e08b7; case 0x5e08d2u: goto L_005e08d2; case 0x5e09fbu: goto L_005e09fb; case 0x5e0a92u: goto L_005e0a92; case 0x5e0adfu: goto L_005e0adf; case 0x5e0e1du: goto L_005e0e1d; case 0x5e103fu: goto L_005e103f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005e041e:;
  // 0x5e041e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e0420: call 0x5e99f0
  esp-=4; W32(esp,0x5e0425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0425: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e042a: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x5e0430: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5e0433: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0436: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e0439: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5e043d: jmp 0x5e080e
  goto L_005e080e;
L_005e0442:;
  // 0x5e0442: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5e0444: call 0x5e99f0
  esp-=4; W32(esp,0x5e0449u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0449: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e044f: mov eax, dword ptr [edx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xb8u)));
  // 0x5e0455: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e0458: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e045b: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e045e: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e0462: jmp 0x5e080e
  goto L_005e080e;
L_005e0467:;
  // 0x5e0467: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e0469: call 0x5e99f0
  esp-=4; W32(esp,0x5e046eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e046e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0471: cmp ebp, 0x14
  { uint32_t a=ebp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0474: je 0x5e063d
  if ((fa==fb)) goto L_005e063d;
  // 0x5e047a: cmp ebp, 0x17
  { uint32_t a=ebp, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e047d: jle 0x5e0488
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e0488;
  // 0x5e047f: cmp ebp, 0x19
  { uint32_t a=ebp, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0482: jle 0x5e063d
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e063d;
L_005e0488:;
  // 0x5e0488: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e048e: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5e0494: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0496: jne 0x5e04ba
  if ((fr!=0)) goto L_005e04ba;
  // 0x5e0498: mov dword ptr [esp + 0x24], 0xffffff96
  W32((uint32_t)(esp+0x24u),0xffffff96u);
  // 0x5e04a0: mov dword ptr [esp + 0x2c], 0xea
  W32((uint32_t)(esp+0x2cu),0xeau);
  // 0x5e04a8: mov dword ptr [esp + 0x28], 0xffffff2e
  W32((uint32_t)(esp+0x28u),0xffffff2eu);
  // 0x5e04b0: mov dword ptr [esp + 0x30], 0xffffff52
  W32((uint32_t)(esp+0x30u),0xffffff52u);
  // 0x5e04b8: jmp 0x5e04e4
  goto L_005e04e4;
L_005e04ba:;
  // 0x5e04ba: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5e04bd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e04c0: sub eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e04c3: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x5e04c6: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e04c9: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e04cc: mov dword ptr [esp + 0x24], 0xffffff16
  W32((uint32_t)(esp+0x24u),0xffffff16u);
  // 0x5e04d4: mov dword ptr [esp + 0x2c], 0xffffff7a
  W32((uint32_t)(esp+0x2cu),0xffffff7au);
  // 0x5e04dc: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5e04e0: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_005e04e4:;
  // 0x5e04e4: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e04e8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e04ed: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e04f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e04f2: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e04f6: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e04fa: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e04fe: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0502: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0506: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e050a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e050d: call 0x5d9d40
  esp-=4; W32(esp,0x5e0512u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0512: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5e0518: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e051b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e051d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e051f: jne 0x5e0550
  if ((fr!=0)) goto L_005e0550;
  // 0x5e0521: mov eax, dword ptr [esi + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x5e0527: imul eax, eax, 0x70
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e052a: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e052d: lea ecx, [eax + 0x32]
  ecx=(uint32_t)((uint32_t)(eax+0x32u));
  // 0x5e0530: sub eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0533: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5e0537: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5e053b: mov dword ptr [esp + 0x28], 0xffffff36
  W32((uint32_t)(esp+0x28u),0xffffff36u);
  // 0x5e0543: mov dword ptr [esp + 0x30], 0xffffff4a
  W32((uint32_t)(esp+0x30u),0xffffff4au);
  // 0x5e054b: jmp 0x5e05fd
  goto L_005e05fd;
L_005e0550:;
  // 0x5e0550: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0553: jne 0x5e055e
  if ((fa!=fb)) goto L_005e055e;
  // 0x5e0555: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5e055a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e055c: jmp 0x5e0565
  goto L_005e0565;
L_005e055e:;
  // 0x5e055e: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5e0563: mov eax, esi
  eax=(uint32_t)(esi);
L_005e0565:;
  // 0x5e0565: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5e0568: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5e056d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e056f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5e0573: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5e0577: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5e057c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e057e: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e0581: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e0586: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e0588: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e058a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5e058c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e058f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0591: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5e0595: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5e059c: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e05a1: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e05a3: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e05a5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5e05a7: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e05aa: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e05ac: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e05ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e05af: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5e05b3: jne 0x5e05f2
  if (!zf) goto L_005e05f2;
  // 0x5e05b5: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e05b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e05bb: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e05be: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e05c3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e05c7: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e05cb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e05cf: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e05d3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e05d7: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e05db: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e05de: call 0x5d9d40
  esp-=4; W32(esp,0x5e05e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e05e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e05e5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e05ea: call 0x5d9e50
  esp-=4; W32(esp,0x5e05efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e05ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e05f2:;
  // 0x5e05f2: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e05f4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e05f5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e05f7: jg 0x5e0550
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005e0550;
L_005e05fd:;
  // 0x5e05fd: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e0601: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0606: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0609: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e060e: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0612: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e0616: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e061a: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e061e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0622: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0626: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0629: call 0x5d9d40
  esp-=4; W32(esp,0x5e062eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e062e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0630: call 0x5f1b70
  esp-=4; W32(esp,0x5e0635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0635: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0638: jmp 0x5e103f
  goto L_005e103f;
L_005e063d:;
  // 0x5e063d: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0643: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5e0649: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e064c: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e064f: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e0653: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0658: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e065c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e065d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e065f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0662: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0667: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e066c: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e0671: call 0x5d9d40
  esp-=4; W32(esp,0x5e0676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0676: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5e067c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e067f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0681: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0683: jne 0x5e06b4
  if ((fr!=0)) goto L_005e06b4;
  // 0x5e0685: mov eax, dword ptr [esi + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x5e068b: imul eax, eax, 0x70
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e068e: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0691: lea ecx, [eax + 0x32]
  ecx=(uint32_t)((uint32_t)(eax+0x32u));
  // 0x5e0694: sub eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0697: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5e069b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5e069f: mov dword ptr [esp + 0x28], 0xffffff36
  W32((uint32_t)(esp+0x28u),0xffffff36u);
  // 0x5e06a7: mov dword ptr [esp + 0x30], 0xffffff4a
  W32((uint32_t)(esp+0x30u),0xffffff4au);
  // 0x5e06af: jmp 0x5e0761
  goto L_005e0761;
L_005e06b4:;
  // 0x5e06b4: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e06b7: jne 0x5e06c2
  if ((fa!=fb)) goto L_005e06c2;
  // 0x5e06b9: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5e06be: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e06c0: jmp 0x5e06c9
  goto L_005e06c9;
L_005e06c2:;
  // 0x5e06c2: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5e06c7: mov eax, esi
  eax=(uint32_t)(esi);
L_005e06c9:;
  // 0x5e06c9: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5e06cc: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5e06d1: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e06d3: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5e06d7: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5e06db: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5e06e0: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e06e2: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e06e5: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e06ea: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e06ec: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e06ee: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5e06f0: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e06f3: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e06f5: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5e06f9: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5e0700: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e0705: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e0707: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e0709: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5e070b: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e070e: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0710: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e0712: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0713: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5e0717: jne 0x5e0756
  if (!zf) goto L_005e0756;
  // 0x5e0719: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e071d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e071f: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0722: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0727: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e072b: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e072f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e0733: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0737: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e073b: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e073f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0742: call 0x5d9d40
  esp-=4; W32(esp,0x5e0747u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0747: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0749: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e074e: call 0x5d9e50
  esp-=4; W32(esp,0x5e0753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0753: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e0756:;
  // 0x5e0756: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e0758: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0759: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e075b: jg 0x5e06b4
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005e06b4;
L_005e0761:;
  // 0x5e0761: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e0765: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e076a: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e076d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0772: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0776: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e077a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e077e: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0782: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0786: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e078a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e078d: call 0x5d9d40
  esp-=4; W32(esp,0x5e0792u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0792: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e0794: call 0x5f1b70
  esp-=4; W32(esp,0x5e0799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0799: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e079c: jmp 0x5e103f
  goto L_005e103f;
L_005e07a1:;
  // 0x5e07a1: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e07a3: call 0x5e99f0
  esp-=4; W32(esp,0x5e07a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07a8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e07ad: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e07af: call 0x5df760
  esp-=4; W32(esp,0x5e07b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07b4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e07b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e07b7: call 0x5ff1c0
  esp-=4; W32(esp,0x5e07bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07bc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e07bf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e07c1: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e07c9: jne 0x5e07d3
  if ((fr!=0)) goto L_005e07d3;
  // 0x5e07cb: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e07d3:;
  // 0x5e07d3: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e07d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e07d8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e07da: call 0x4644d0
  esp-=4; W32(esp,0x5e07dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07df: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e07e1: call 0x5f1b70
  esp-=4; W32(esp,0x5e07e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07e6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e07e9: jmp 0x5e103f
  goto L_005e103f;
L_005e07ee:;
  // 0x5e07ee: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e07f0: call 0x5e99f0
  esp-=4; W32(esp,0x5e07f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e07f5: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e07fb: mov edx, dword ptr [ecx + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x5e0801: imul edx, edx, 0x1c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5e0804: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0807: sub edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e080a: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
L_005e080e:;
  // 0x5e080e: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5e0812: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0817: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0818: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e081a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e081d: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0822: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e0827: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e082c: call 0x5d9d40
  esp-=4; W32(esp,0x5e0831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0831: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0834: jmp 0x5e103f
  goto L_005e103f;
L_005e0839:;
  // 0x5e0839: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e083e: mov dword ptr [eax + 0x118], 0x80206
  W32((uint32_t)(eax+0x118u),0x80206u);
  // 0x5e0848: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e084a: mov dword ptr [eax + 0x104], 0x3f800000
  W32((uint32_t)(eax+0x104u),0x3f800000u);
  // 0x5e0854: call 0x5e99f0
  esp-=4; W32(esp,0x5e0859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0859: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e085c: jmp 0x5e103f
  goto L_005e103f;
L_005e0861:;
  // 0x5e0861: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0863: call 0x5e99f0
  esp-=4; W32(esp,0x5e0868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0868: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e086d: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x5e0873: imul ecx, ecx, 0x1c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5e0876: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0879: sub ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e087c: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5e0880: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0885: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0889: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e088a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e088c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e088f: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0894: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e0899: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e089e: call 0x5d9d40
  esp-=4; W32(esp,0x5e08a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08a3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e08a8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e08ab: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e08ad: call 0x5df760
  esp-=4; W32(esp,0x5e08b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08b2: jmp 0x5e103f
  goto L_005e103f;
L_005e08b7:;
  // 0x5e08b7: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e08b9: call 0x5e99f0
  esp-=4; W32(esp,0x5e08beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08be: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e08c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e08c6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e08c8: call 0x5df760
  esp-=4; W32(esp,0x5e08cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08cd: jmp 0x5e103f
  goto L_005e103f;
L_005e08d2:;
  // 0x5e08d2: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e08d4: call 0x5e99f0
  esp-=4; W32(esp,0x5e08d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e08dc: cmp ebp, 0x19
  { uint32_t a=ebp, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e08df: je 0x5e0994
  if ((fa==fb)) goto L_005e0994;
  // 0x5e08e5: push 0x41100000
  { uint32_t v=0x41100000u; esp-=4; W32(esp,v); }
  // 0x5e08ea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e08ef: call 0x5d9c30
  esp-=4; W32(esp,0x5e08f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e08f4: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e08f9: mov edx, dword ptr [eax + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xc8u)));
  // 0x5e08ff: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x5e0901: mov dword ptr [eax + 0xcc], edx
  W32((uint32_t)(eax+0xccu),edx);
  // 0x5e0907: call 0x5f1b70
  esp-=4; W32(esp,0x5e090cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e090c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0911: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0914: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e0916: call 0x5df760
  esp-=4; W32(esp,0x5e091bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e091b: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5e091f: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5e0923: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5e0927: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5e092b: call 0x5db1a0
  esp-=4; W32(esp,0x5e0930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0930: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0934: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e0938: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e093c: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e0940: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5e0945: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e0947: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x5e094b: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e094f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e0951: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0956: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0959: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x5e095d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0961: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e0965: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0967: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5e096b: sub esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e096e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e0972: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0976: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
  // 0x5e097a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e097c: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0980: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0984: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0987: call 0x5d9d40
  esp-=4; W32(esp,0x5e098cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e098c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e098f: jmp 0x5e103f
  goto L_005e103f;
L_005e0994:;
  // 0x5e0994: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0999: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e099b: mov cl, byte ptr [eax + 0xcc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xccu)))&0xffu);
  // 0x5e09a1: sub cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e09a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e09a5: call 0x5da800
  esp-=4; W32(esp,0x5e09aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e09aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e09ab: call 0x496ea0
  esp-=4; W32(esp,0x5e09b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e09b0: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e09b6: mov eax, dword ptr [edx + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xb8u)));
  // 0x5e09bc: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e09bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e09c2: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e09c5: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e09c9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e09ce: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e09d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e09d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e09d5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e09d8: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e09dd: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e09e2: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e09e7: call 0x5d9d40
  esp-=4; W32(esp,0x5e09ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e09ec: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e09ee: call 0x5f1b70
  esp-=4; W32(esp,0x5e09f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e09f3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e09f6: jmp 0x5e103f
  goto L_005e103f;
L_005e09fb:;
  // 0x5e09fb: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e09fd: call 0x5e99f0
  esp-=4; W32(esp,0x5e0a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a02: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0a05: cmp ebp, 0x14
  { uint32_t a=ebp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0a08: je 0x5e0a35
  if ((fa==fb)) goto L_005e0a35;
  // 0x5e0a0a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5e0a0c: call 0x5f1b70
  esp-=4; W32(esp,0x5e0a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a11: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0a16: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0a19: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e0a1b: call 0x5df760
  esp-=4; W32(esp,0x5e0a20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a20: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0a26: mov dword ptr [ecx + 0x120], 0
  W32((uint32_t)(ecx+0x120u),0x0u);
  // 0x5e0a30: jmp 0x5e103f
  goto L_005e103f;
L_005e0a35:;
  // 0x5e0a35: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5e0a39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e0a3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0a3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0a3e: call 0x5da800
  esp-=4; W32(esp,0x5e0a43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0a44: call 0x5eb0d0
  esp-=4; W32(esp,0x5e0a49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a49: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0a4e: mov ebx, dword ptr [eax + 0x120]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x120u)));
  // 0x5e0a54: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0a55: mov dword ptr [eax + 0x120], ebx
  W32((uint32_t)(eax+0x120u),ebx);
  // 0x5e0a5b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e0a5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0a5e: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5e0a62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0a63: call 0x5eb8d0
  esp-=4; W32(esp,0x5e0a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a68: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0a6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0a6d: jge 0x5e103f
  if ((!((fr>>31)&1u))) goto L_005e103f;
  // 0x5e0a73: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0a79: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e0a7b: mov dword ptr [ecx + 0x120], 0
  W32((uint32_t)(ecx+0x120u),0x0u);
  // 0x5e0a85: call 0x5f1b70
  esp-=4; W32(esp,0x5e0a8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a8a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0a8d: jmp 0x5e103f
  goto L_005e103f;
L_005e0a92:;
  // 0x5e0a92: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0a94: call 0x5e99f0
  esp-=4; W32(esp,0x5e0a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0a99: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0a9e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e0aa0: call 0x5df760
  esp-=4; W32(esp,0x5e0aa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0aa5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e0aa6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0aa8: call 0x5ff1c0
  esp-=4; W32(esp,0x5e0aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0aad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0ab0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0ab2: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e0aba: jne 0x5e0ac4
  if ((fr!=0)) goto L_005e0ac4;
  // 0x5e0abc: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e0ac4:;
  // 0x5e0ac4: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0ac8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e0ac9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0acb: call 0x4644d0
  esp-=4; W32(esp,0x5e0ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ad0: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x5e0ad2: call 0x5f1b70
  esp-=4; W32(esp,0x5e0ad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ad7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0ada: jmp 0x5e103f
  goto L_005e103f;
L_005e0adf:;
  // 0x5e0adf: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0ae1: call 0x5e99f0
  esp-=4; W32(esp,0x5e0ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ae6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0ae9: cmp ebp, 0x18
  { uint32_t a=ebp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0aec: je 0x5e0b4f
  if ((fa==fb)) goto L_005e0b4f;
  // 0x5e0aee: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0af3: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x5e0af8: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x5e0afd: push 0xc38c0000
  { uint32_t v=0xc38c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b02: push 0xc38c0000
  { uint32_t v=0xc38c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b07: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0b09: call 0x5d9d40
  esp-=4; W32(esp,0x5e0b0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b0e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0b13: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b18: push 0x438c0000
  { uint32_t v=0x438c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b1d: push 0xc38c0000
  { uint32_t v=0xc38c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b22: push 0xc38c0000
  { uint32_t v=0xc38c0000u; esp-=4; W32(esp,v); }
  // 0x5e0b27: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0b2c: call 0x5d9d40
  esp-=4; W32(esp,0x5e0b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b31: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5e0b33: call 0x5f1b70
  esp-=4; W32(esp,0x5e0b38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b38: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0b3d: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0b40: mov dword ptr [eax + 0x120], 0
  W32((uint32_t)(eax+0x120u),0x0u);
  // 0x5e0b4a: jmp 0x5e103f
  goto L_005e103f;
L_005e0b4f:;
  // 0x5e0b4f: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5e0b53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0b54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0b56: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0b58: call 0x5da800
  esp-=4; W32(esp,0x5e0b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0b5e: call 0x5eb0d0
  esp-=4; W32(esp,0x5e0b63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b63: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0b68: mov ebx, dword ptr [eax + 0x120]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x120u)));
  // 0x5e0b6e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0b6f: mov dword ptr [eax + 0x120], ebx
  W32((uint32_t)(eax+0x120u),ebx);
  // 0x5e0b75: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5e0b79: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e0b7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e0b7d: call 0x5eb8d0
  esp-=4; W32(esp,0x5e0b82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0b82: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0b85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0b87: jge 0x5e103f
  if ((!((fr>>31)&1u))) goto L_005e103f;
  // 0x5e0b8d: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0b93: mov dword ptr [esi + 0x120], 0
  W32((uint32_t)(esi+0x120u),0x0u);
  // 0x5e0b9d: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5e0ba3: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e0ba6: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0ba9: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5e0bad: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0bb2: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x5e0bb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0bb7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0bb9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0bbc: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0bc1: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e0bc6: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e0bcb: call 0x5d9d40
  esp-=4; W32(esp,0x5e0bd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0bd0: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5e0bd6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0bd9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0bdb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0bdd: jne 0x5e0c10
  if ((fr!=0)) goto L_005e0c10;
  // 0x5e0bdf: mov esi, dword ptr [esi + 0x94]
  esi=(uint32_t)(R32((uint32_t)(esi+0x94u)));
  // 0x5e0be5: imul esi, esi, 0x70
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x70u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5e0be8: sub esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e0beb: lea ecx, [esi + 0x32]
  ecx=(uint32_t)((uint32_t)(esi+0x32u));
  // 0x5e0bee: sub esi, 0x32
  { uint32_t a=esi, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e0bf1: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5e0bf5: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5e0bf9: mov dword ptr [esp + 0x28], 0xffffff36
  W32((uint32_t)(esp+0x28u),0xffffff36u);
  // 0x5e0c01: mov dword ptr [esp + 0x30], 0xffffff4a
  W32((uint32_t)(esp+0x30u),0xffffff4au);
  // 0x5e0c09: jmp 0x5e0cbd
  goto L_005e0cbd;
L_005e0c10:;
  // 0x5e0c10: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0c13: jne 0x5e0c1e
  if ((fa!=fb)) goto L_005e0c1e;
  // 0x5e0c15: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5e0c1a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e0c1c: jmp 0x5e0c25
  goto L_005e0c25;
L_005e0c1e:;
  // 0x5e0c1e: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5e0c23: mov eax, esi
  eax=(uint32_t)(esi);
L_005e0c25:;
  // 0x5e0c25: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5e0c28: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5e0c2d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e0c2f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5e0c33: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5e0c37: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5e0c3c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e0c3e: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e0c41: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e0c46: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e0c48: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e0c4a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5e0c4c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e0c4f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0c51: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5e0c55: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5e0c5c: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e0c61: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e0c63: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e0c65: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5e0c67: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e0c6a: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0c6c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e0c6e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0c6f: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5e0c73: jne 0x5e0cb2
  if (!zf) goto L_005e0cb2;
  // 0x5e0c75: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e0c79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0c7b: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0c7e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0c83: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0c87: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e0c8b: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e0c8f: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0c93: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0c97: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0c9b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0c9e: call 0x5d9d40
  esp-=4; W32(esp,0x5e0ca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ca3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0ca5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0caa: call 0x5d9e50
  esp-=4; W32(esp,0x5e0cafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0caf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e0cb2:;
  // 0x5e0cb2: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e0cb4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e0cb5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0cb7: jg 0x5e0c10
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005e0c10;
L_005e0cbd:;
  // 0x5e0cbd: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e0cc1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0cc6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0cc9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0cce: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0cd2: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e0cd6: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e0cda: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e0cde: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0ce2: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0ce6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0ce9: call 0x5d9d40
  esp-=4; W32(esp,0x5e0ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0cee: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e0cf0: call 0x5f1b70
  esp-=4; W32(esp,0x5e0cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0cf5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0cf8: jmp 0x5e103f
  goto L_005e103f;
L_005e0cfd:;
  // 0x5e0cfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e0cfe: push 0x697c30
  { uint32_t v=0x697c30u; esp-=4; W32(esp,v); }
  // 0x5e0d03: push 0x173f
  { uint32_t v=0x173fu; esp-=4; W32(esp,v); }
  // 0x5e0d08: push 0x697c10
  { uint32_t v=0x697c10u; esp-=4; W32(esp,v); }
  // 0x5e0d0d: push 0x697bf8
  { uint32_t v=0x697bf8u; esp-=4; W32(esp,v); }
  // 0x5e0d12: call 0x41b6a0
  esp-=4; W32(esp,0x5e0d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d17: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e0d19: call 0x5e99f0
  esp-=4; W32(esp,0x5e0d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d1e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0d21: jmp 0x5e103f
  goto L_005e103f;
L_005e0d26:;
  // 0x5e0d26: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0d28: call 0x5e99f0
  esp-=4; W32(esp,0x5e0d2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d2d: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x5e0d2f: call 0x5f1b70
  esp-=4; W32(esp,0x5e0d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d34: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e0d36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0d38: call 0x5ff1c0
  esp-=4; W32(esp,0x5e0d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d3d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0d40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0d42: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e0d4a: jne 0x5e0d54
  if ((fr!=0)) goto L_005e0d54;
  // 0x5e0d4c: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e0d54:;
  // 0x5e0d54: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0d58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0d59: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0d5b: call 0x4644d0
  esp-=4; W32(esp,0x5e0d60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d60: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0d63: jmp 0x5e103f
  goto L_005e103f;
L_005e0d68:;
  // 0x5e0d68: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0d6a: call 0x5e99f0
  esp-=4; W32(esp,0x5e0d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d6f: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e0d71: call 0x5f1b70
  esp-=4; W32(esp,0x5e0d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d76: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e0d78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0d7a: call 0x5ff1c0
  esp-=4; W32(esp,0x5e0d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0d7f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0d82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0d84: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e0d8c: jne 0x5e0d96
  if ((fr!=0)) goto L_005e0d96;
  // 0x5e0d8e: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e0d96:;
  // 0x5e0d96: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0d9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0d9b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0d9d: call 0x4644d0
  esp-=4; W32(esp,0x5e0da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0da2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0da5: jmp 0x5e103f
  goto L_005e103f;
L_005e0daa:;
  // 0x5e0daa: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0dac: call 0x5e99f0
  esp-=4; W32(esp,0x5e0db1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0db1: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5e0db3: call 0x5f1b70
  esp-=4; W32(esp,0x5e0db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0db8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e0dba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0dbc: call 0x5ff1c0
  esp-=4; W32(esp,0x5e0dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0dc1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0dc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0dc6: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e0dce: jne 0x5e0dd8
  if ((fr!=0)) goto L_005e0dd8;
  // 0x5e0dd0: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e0dd8:;
  // 0x5e0dd8: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e0ddc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e0ddd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0ddf: call 0x4644d0
  esp-=4; W32(esp,0x5e0de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0de4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0de7: jmp 0x5e103f
  goto L_005e103f;
L_005e0dec:;
  // 0x5e0dec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e0dee: call 0x5e99b0
  esp-=4; W32(esp,0x5e0df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0df3: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0df9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0dfc: add eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0e01: js 0x5e0e09
  if (sf) goto L_005e0e09;
  // 0x5e0e03: mov dword ptr [ecx + 0x11c], eax
  W32((uint32_t)(ecx+0x11cu),eax);
L_005e0e09:;
  // 0x5e0e09: mov dword ptr [ecx + 0x118], 0x80206
  W32((uint32_t)(ecx+0x118u),0x80206u);
  // 0x5e0e13: mov dword ptr [ecx + 0x104], 0x3f800000
  W32((uint32_t)(ecx+0x104u),0x3f800000u);
L_005e0e1d:;
  // 0x5e0e1d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0e1f: call 0x5e99f0
  esp-=4; W32(esp,0x5e0e24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0e24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0e27: jmp 0x5e103f
  goto L_005e103f;
L_005e0e2c:;
  // 0x5e0e2c: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0e2f: jne 0x5e0e1d
  if ((fa!=fb)) goto L_005e0e1d;
  // 0x5e0e31: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0e33: call 0x5e99f0
  esp-=4; W32(esp,0x5e0e38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0e38: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e0e3e: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5e0e44: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5e0e47: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0e4a: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0e4d: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e0e51: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0e56: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0e5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e0e5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0e5d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0e60: push 0x43700000
  { uint32_t v=0x43700000u; esp-=4; W32(esp,v); }
  // 0x5e0e65: push 0xc1a00000
  { uint32_t v=0xc1a00000u; esp-=4; W32(esp,v); }
  // 0x5e0e6a: push 0x42980000
  { uint32_t v=0x42980000u; esp-=4; W32(esp,v); }
  // 0x5e0e6f: call 0x5d9d40
  esp-=4; W32(esp,0x5e0e74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0e74: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e0e79: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e0e7b: call 0x5df760
  esp-=4; W32(esp,0x5e0e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005df760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0e80: movsx eax, byte ptr [0xbcc04e]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0xbcc04eu)));
  // 0x5e0e87: mov byte ptr [0xbcc04e], 0
  W8((uint32_t)(0xbcc04eu),0x0u);
  // 0x5e0e8e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e0e90: mov dword ptr [esi + 0xa4], eax
  W32((uint32_t)(esi+0xa4u),eax);
  // 0x5e0e96: call 0x5f1b70
  esp-=4; W32(esp,0x5e0e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0e9b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0e9e: jmp 0x5e103f
  goto L_005e103f;
L_005e0ea3:;
  // 0x5e0ea3: call 0x5dd230
  esp-=4; W32(esp,0x5e0ea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ea8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0eaa: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e0eb0: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5e0eb5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e0eb7: call 0x4644d0
  esp-=4; W32(esp,0x5e0ebcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ebc: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e0ebe: call 0x5f1b70
  esp-=4; W32(esp,0x5e0ec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ec3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0ec6: jmp 0x5e103f
  goto L_005e103f;
L_005e0ecb:;
  // 0x5e0ecb: call 0x5dafa0
  esp-=4; W32(esp,0x5e0ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dafa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ed0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0ed5: call 0x5dddc0
  esp-=4; W32(esp,0x5e0edau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dddc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0eda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0edc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e0ede: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0ee0: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0ee2: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e0ee4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0ee6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0ee8: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0eea: call 0x5def20
  esp-=4; W32(esp,0x5e0eefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005def20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0eef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0ef2: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0ef4: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0ef6: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0ef8: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0efa: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e0f00: call 0x5da750
  esp-=4; W32(esp,0x5e0f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f05: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e0f07: mov dword ptr [0xbcc074], 0
  W32((uint32_t)(0xbcc074u),0x0u);
  // 0x5e0f11: call 0x5e99f0
  esp-=4; W32(esp,0x5e0f16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f16: call 0x5faad0
  esp-=4; W32(esp,0x5e0f1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f1b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5e0f1d: call 0x5f1b70
  esp-=4; W32(esp,0x5e0f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f22: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0f25: jmp 0x5e103f
  goto L_005e103f;
L_005e0f2a:;
  // 0x5e0f2a: mov dword ptr [esp + 0x1c], 2
  W32((uint32_t)(esp+0x1cu),0x2u);
  // 0x5e0f32: jmp 0x5e103f
  goto L_005e103f;
L_005e0f37:;
  // 0x5e0f37: call 0x5dafa0
  esp-=4; W32(esp,0x5e0f3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dafa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f3c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0f41: call 0x5dddc0
  esp-=4; W32(esp,0x5e0f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dddc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0f48: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e0f4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0f4c: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0f4e: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e0f50: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0f52: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0f54: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0f56: call 0x5def20
  esp-=4; W32(esp,0x5e0f5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005def20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f5b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0f5e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0f60: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0f62: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0f64: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0f66: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e0f6c: call 0x5e6ed0
  esp-=4; W32(esp,0x5e0f71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e6ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0f72: call 0x60c630
  esp-=4; W32(esp,0x5e0f77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f77: call 0x5da750
  esp-=4; W32(esp,0x5e0f7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f7c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e0f7e: mov dword ptr [0xbcc074], 0
  W32((uint32_t)(0xbcc074u),0x0u);
  // 0x5e0f88: call 0x5e99f0
  esp-=4; W32(esp,0x5e0f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f8d: call 0x5faad0
  esp-=4; W32(esp,0x5e0f92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f92: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5e0f94: call 0x5f1b70
  esp-=4; W32(esp,0x5e0f99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0f99: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0f9c: jmp 0x5e103f
  goto L_005e103f;
L_005e0fa1:;
  // 0x5e0fa1: mov dword ptr [esp + 0x1c], 3
  W32((uint32_t)(esp+0x1cu),0x3u);
  // 0x5e0fa9: jmp 0x5e103f
  goto L_005e103f;
L_005e0fae:;
  // 0x5e0fae: call 0x5dafa0
  esp-=4; W32(esp,0x5e0fb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dafa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0fb3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0fb8: call 0x5dddc0
  esp-=4; W32(esp,0x5e0fbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dddc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0fbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0fbf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e0fc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0fc3: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0fc5: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e0fc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0fc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e0fcb: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e0fcd: call 0x5def20
  esp-=4; W32(esp,0x5e0fd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005def20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0fd2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0fd5: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0fd7: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0fd9: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e0fdb: test esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0fdd: je 0x5e103f
  if ((fr==0)) goto L_005e103f;
  // 0x5e0fdf: call 0x5da750
  esp-=4; W32(esp,0x5e0fe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0fe4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e0fe6: mov dword ptr [0xbcc074], 0
  W32((uint32_t)(0xbcc074u),0x0u);
  // 0x5e0ff0: call 0x5e99f0
  esp-=4; W32(esp,0x5e0ff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ff5: call 0x5faad0
  esp-=4; W32(esp,0x5e0ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0ffa: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5e0ffc: call 0x5f1b70
  esp-=4; W32(esp,0x5e1001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1001: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1004: jmp 0x5e103f
  goto L_005e103f;
L_005e1006:;
  // 0x5e1006: mov dword ptr [esp + 0x1c], 4
  W32((uint32_t)(esp+0x1cu),0x4u);
  // 0x5e100e: jmp 0x5e103f
  goto L_005e103f;
L_005e1010:;
  // 0x5e1010: call 0x5da750
  esp-=4; W32(esp,0x5e1015u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1015: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1017: mov dword ptr [0xbcc074], 0
  W32((uint32_t)(0xbcc074u),0x0u);
  // 0x5e1021: call 0x5e99f0
  esp-=4; W32(esp,0x5e1026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1026: call 0x5faad0
  esp-=4; W32(esp,0x5e102bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e102b: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x5e102d: call 0x5f1b70
  esp-=4; W32(esp,0x5e1032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1032: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1035: jmp 0x5e103f
  goto L_005e103f;
L_005e1037:;
  // 0x5e1037: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dffff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dffff: jmp 0xc4e10005
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_bad_jump(c, 0x5dffffu, 0xc4e10005u);
}

void F_005e0009(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e0009: mov word ptr [eax], es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x5e0009u, "mov (intraduisible)");
  // 0x5e000b: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5e000d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e000f(c); return;
}

void F_005e000f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e000f: call 0x5e99f0
  esp-=4; W32(esp,0x5e0014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e99f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e0014: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e0016: call 0x5f1b70
  esp-=4; W32(esp,0x5e001bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e001b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e001d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e001f: call 0x5ff1c0
  esp-=4; W32(esp,0x5e0024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e0024: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e0027(c); return;
}

void F_005e0027(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e0027: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e0029: mov dword ptr [esp + 0x30], 0x3f4ccccd
  W32((uint32_t)(esp+0x30u),0x3f4ccccdu);
  // 0x5e0031: jne 0x5e003b
  if ((fr!=0)) goto L_005e003b;
  // 0x5e0033: mov dword ptr [esp + 0x30], 0x3f99999a
  W32((uint32_t)(esp+0x30u),0x3f99999au);
L_005e003b:;
  // 0x5e003b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5e003f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e0040: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0042: call 0x4644d0
  esp-=4; W32(esp,0x5e0047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e0047: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e004a: jmp 0x5e103f
  goto L_005e103f;
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e003e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e003e: xor byte ptr [eax + 0x6a], dl
  { uint32_t r=R8((uint32_t)(eax+0x6au))^(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x6au),r); }
  // 0x5e0041: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5e0043: mov dword ptr [eax + ebp*8 - 1], eax
  W32((uint32_t)(eax+ebp*8u+0xffffffffu),eax);
  // 0x5e0047: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e004a: jmp 0x5e103f
  goto L_005e103f;
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e005d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e005d: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5e005e: and al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e0060: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e0063: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0066: ja 0x5e0084
  if ((fa>fb)) goto L_005e0084;
  // 0x5e0068: movzx ecx, byte ptr [eax + 0x5e111c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5e111cu)));
  // 0x5e006f: jmp dword ptr [ecx*4 + 0x5e1110]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5e1110u)); switch (t) { case 0x5e0076u: goto L_005e0076; case 0x5e007au: goto L_005e007a; case 0x5e0084u: goto L_005e0084; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e0076:;
  // 0x5e0076: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0078: jmp 0x5e007c
  goto L_005e007c;
L_005e007a:;
  // 0x5e007a: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
L_005e007c:;
  // 0x5e007c: call 0x5f1b70
  esp-=4; W32(esp,0x5e0081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e0081: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e0084:;
  // 0x5e0084: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5e008a: mov dword ptr [edx + 0x100], 0xbdcccccd
  W32((uint32_t)(edx+0x100u),0xbdcccccdu);
  // 0x5e0094: jmp 0x5e103f
  goto L_005e103f;
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e05c4(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005e05c4;
L_005e0550:;
  // 0x5e0550: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e0553: jne 0x5e055e
  if ((fa!=fb)) goto L_005e055e;
  // 0x5e0555: mov esi, 0x50
  esi=(uint32_t)(0x50u);
  // 0x5e055a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e055c: jmp 0x5e0565
  goto L_005e0565;
L_005e055e:;
  // 0x5e055e: mov esi, 0x38
  esi=(uint32_t)(0x38u);
  // 0x5e0563: mov eax, esi
  eax=(uint32_t)(esi);
L_005e0565:;
  // 0x5e0565: lea edx, [eax - 0x68]
  edx=(uint32_t)((uint32_t)(eax+0xffffff98u));
  // 0x5e0568: mov ecx, 0xffffff98
  ecx=(uint32_t)(0xffffff98u);
  // 0x5e056d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e056f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5e0573: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5e0577: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x5e057c: sub ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e057e: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e0581: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e0586: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e0588: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e058a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5e058c: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e058f: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e0591: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5e0595: lea ecx, [esi*4 + 0x148]
  ecx=(uint32_t)((uint32_t)(esi*4u+0x148u));
  // 0x5e059c: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5e05a1: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5e05a3: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e05a5: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5e05a7: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e05aa: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e05ac: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5e05ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e05af: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5e05b3: jne 0x5e05f2
  if (!zf) goto L_005e05f2;
  // 0x5e05b5: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e05b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e05bb: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e05be: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e05c3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  goto L_005e05c7;
L_005e05c4:;
  // 0x5e05c4: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
  // 0x5e05c5: and al, 0xc
  { uint32_t r=(eax&0xffu)&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_005e05c7:;
  // 0x5e05c7: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e05cb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e05cf: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e05d3: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e05d7: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e05db: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e05de: call 0x5d9d40
  esp-=4; W32(esp,0x5e05e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e05e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e05e5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e05ea: call 0x5d9e50
  esp-=4; W32(esp,0x5e05efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e05ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e05f2:;
  // 0x5e05f2: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5e05f4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e05f5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e05f7: jg 0x5e0550
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005e0550;
  // 0x5e05fd: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x5e0601: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e0606: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0609: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e060e: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5e0612: fild dword ptr [esp + 0x40]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x40u)));
  // 0x5e0616: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5e061a: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5e061e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5e0622: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x5e0626: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5e0629: call 0x5d9d40
  esp-=4; W32(esp,0x5e062eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e062e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e0630: call 0x5f1b70
  esp-=4; W32(esp,0x5e0635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e0635: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e0638: jmp 0x5e103f
  goto L_005e103f;
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e1008(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1008: and al, 0x1c
  { uint32_t r=(eax&0xffu)&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e100a: add al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e100c: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5e100e: jmp 0x5e103f
  goto L_005e103f;
L_005e103f:;
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1034(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1034: or bl, ch
  { uint32_t r=(ebx&0xffu)|((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e1036: or bh, al
  { uint32_t r=((ebx>>8)&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x5e1038: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5e1039: and al, 0x1c
  { uint32_t r=(eax&0xffu)&0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5e103b: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x5e103d: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5e103f: call 0x5f1b60
  esp-=4; W32(esp,0x5e1044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1044: mov eax, dword ptr [0xbcc050]
  eax=(uint32_t)(R32((uint32_t)(0xbcc050u)));
  // 0x5e1049: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e104b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e104c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e104d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e104e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e104f: je 0x5e1056
  if ((fr==0)) goto L_005e1056;
  // 0x5e1051: call 0x4db370
  esp-=4; W32(esp,0x5e1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1056:;
  // 0x5e1056: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e105a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e105d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e12a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e12a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e12a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e12a4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e12a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e12a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e12a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e12a9: call 0x4dc540
  esp-=4; W32(esp,0x5e12aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e12ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e12b0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e12b2: call 0x4dc530
  esp-=4; W32(esp,0x5e12b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e12b7: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e12ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e12bb: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5e12bd: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5e12c0: mov dword ptr [esi + 8], ebx
  W32((uint32_t)(esi+0x8u),ebx);
  // 0x5e12c3: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5e12c9: call 0x4dccb0
  esp-=4; W32(esp,0x5e12ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e12ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e12d0: call 0x4dc510
  esp-=4; W32(esp,0x5e12d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e12d5: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e12d7: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e12dc: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e12e1: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e12e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e12e5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e12e7: call 0x4dc530
  esp-=4; W32(esp,0x5e12ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e12ec: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x5e12ef: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x5e12f2: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e12f7: or word ptr [ebp + 0x42], bx
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e12fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e12fc: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e12ff: mov word ptr [ebp + 0x40], bx
  W16((uint32_t)(ebp+0x40u),(ebx&0xffffu));
  // 0x5e1303: call 0x4dccc0
  esp-=4; W32(esp,0x5e1308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1308: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e130b: call 0x60bc10
  esp-=4; W32(esp,0x5e1310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e1310: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5e1316: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5e131a: call 0x60bc10
  esp-=4; W32(esp,0x5e131fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e131f: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5e1325: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5e1329: call 0x60d8e0
  esp-=4; W32(esp,0x5e132eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e132e: fadd dword ptr [0xbcc07c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc07cu))); y1=y1+v; }
  // 0x5e1334: fstp dword ptr [0xbcc07c]
  W32((uint32_t)(0xbcc07cu), rt_u32f((float)y1)); (void)0;
  // 0x5e133a: call 0x60d8e0
  esp-=4; W32(esp,0x5e133fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e133f: fadd dword ptr [0xbcc08c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc08cu))); y1=y1+v; }
  // 0x5e1345: fst dword ptr [0xbcc08c]
  W32((uint32_t)(0xbcc08cu), rt_u32f((float)y1));
  // 0x5e134b: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5e1351: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5e1355: call 0x60bc10
  esp-=4; W32(esp,0x5e135au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e135a: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e135e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e1360: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e1363: jp 0x5e13b7
  if (pf) goto L_005e13b7;
  // 0x5e1365: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e136b: mov dword ptr [0xbcc08c], 0
  W32((uint32_t)(0xbcc08cu),0x0u);
  // 0x5e1375: fsub dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1-v; }
  // 0x5e137b: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5e1381: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5e1383: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5e1385: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e1388: jne 0x5e1396
  if ((fr!=0)) goto L_005e1396;
  // 0x5e138a: fstp st(0)
  y1=y1; (void)0;
  // 0x5e138c: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5e1394: jmp 0x5e139a
  goto L_005e139a;
L_005e1396:;
  // 0x5e1396: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005e139a:;
  // 0x5e139a: call 0x60bc10
  esp-=4; W32(esp,0x5e139fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e139f: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5e13a3: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5e13a9: fadd dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y2=y2+v; }
  // 0x5e13af: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5e13b1: fstp dword ptr [0xbcc088]
  W32((uint32_t)(0xbcc088u), rt_u32f((float)y1)); (void)0;
L_005e13b7:;
  // 0x5e13b7: call 0x60d8e0
  esp-=4; W32(esp,0x5e13bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e13bc: fadd dword ptr [0xbcc080]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc080u))); y1=y1+v; }
  // 0x5e13c2: fst dword ptr [0xbcc080]
  W32((uint32_t)(0xbcc080u), rt_u32f((float)y1));
  // 0x5e13c8: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x5e13ce: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5e13d2: call 0x60bc10
  esp-=4; W32(esp,0x5e13d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e13d7: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e13db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e13dd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e13e0: jp 0x5e1434
  if (pf) goto L_005e1434;
  // 0x5e13e2: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e13e8: mov dword ptr [0xbcc080], 0
  W32((uint32_t)(0xbcc080u),0x0u);
  // 0x5e13f2: fsub dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1-v; }
  // 0x5e13f8: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5e13fe: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x5e1400: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5e1402: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e1405: jne 0x5e1413
  if ((fr!=0)) goto L_005e1413;
  // 0x5e1407: fstp st(0)
  y1=y1; (void)0;
  // 0x5e1409: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5e1411: jmp 0x5e1417
  goto L_005e1417;
L_005e1413:;
  // 0x5e1413: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005e1417:;
  // 0x5e1417: call 0x60bc10
  esp-=4; W32(esp,0x5e141cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e141c: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5e1420: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5e1426: fadd dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y2=y2+v; }
  // 0x5e142c: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5e142e: fstp dword ptr [0xbcc084]
  W32((uint32_t)(0xbcc084u), rt_u32f((float)y1)); (void)0;
L_005e1434:;
  // 0x5e1434: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e1435: call 0x4dc540
  esp-=4; W32(esp,0x5e143au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e143a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e143c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e143e: call 0x4dc530
  esp-=4; W32(esp,0x5e1443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1443: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5e1445: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1449: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5e144c: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5e144f: mov word ptr [esi + 0xc], 2
  W16((uint32_t)(esi+0xcu),0x2u);
  // 0x5e1455: call 0x4dccb0
  esp-=4; W32(esp,0x5e145au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e145a: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e1460: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e1466: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1469: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e146b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e146e: jne 0x5e15ac
  if ((fr!=0)) goto L_005e15ac;
  // 0x5e1474: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e147a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5e1480: fmul dword ptr [0x697c44]
  { double v=(double)rt_f32(R32((uint32_t)(0x697c44u))); y1=y1*v; }
  // 0x5e1486: call 0x662c40
  esp-=4; W32(esp,0x5e148bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e148b: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1490: mov dword ptr [esp + 0x14], 0x80
  W32((uint32_t)(esp+0x14u),0x80u);
  // 0x5e1498: jg 0x5e149e
  if (((int32_t)fa>(int32_t)fb)) goto L_005e149e;
  // 0x5e149a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005e149e:;
  // 0x5e149e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e149f: call 0x4dc510
  esp-=4; W32(esp,0x5e14a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e14a4: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e14a6: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e14ab: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e14b0: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e14b2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e14b4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e14b6: call 0x4dc530
  esp-=4; W32(esp,0x5e14bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e14bb: or word ptr [ebp + 0x42], bx
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e14bf: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5e14c3: mov si, word ptr [ebp + 0x42]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e14c7: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e14cd: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e14d0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e14d3: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e14d6: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e14d9: mov word ptr [ebp + 0x40], 3
  W16((uint32_t)(ebp+0x40u),0x3u);
  // 0x5e14df: fld dword ptr [0x71e590]
  y2=((double)rt_f32(R32((uint32_t)(0x71e590u))));
  // 0x5e14e5: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e14eb: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5e14ed: call 0x662c40
  esp-=4; W32(esp,0x5e14f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e14f2: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5e14f6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e14fc: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5e1500: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5e1504: fld dword ptr [0x71e594]
  y2=((double)rt_f32(R32((uint32_t)(0x71e594u))));
  // 0x5e150a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e1510: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x5e1514: call 0x662c40
  esp-=4; W32(esp,0x5e1519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e1519: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5e151d: fld dword ptr [0x71e598]
  y2=((double)rt_f32(R32((uint32_t)(0x71e598u))));
  // 0x5e1523: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e1529: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5e152b: call 0x662c40
  esp-=4; W32(esp,0x5e1530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e1530: fstp st(0)
  y1=y1; (void)0;
  // 0x5e1532: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5e1536: fld dword ptr [0x71e59c]
  y1=((double)rt_f32(R32((uint32_t)(0x71e59cu))));
  // 0x5e153c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1542: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5e1546: call 0x662c40
  esp-=4; W32(esp,0x5e154bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e154b: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
  // 0x5e154f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1551: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1554: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e1558: movsx ecx, word ptr [0x71e5a0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a0u)));
  // 0x5e155f: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5e1562: movsx edx, word ptr [0x71e5a2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a2u)));
  // 0x5e1569: mov dword ptr [ebp + 0x20], edx
  W32((uint32_t)(ebp+0x20u),edx);
  // 0x5e156c: movsx ecx, word ptr [0x71e5a4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a4u)));
  // 0x5e1573: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x5e1576: movsx edx, word ptr [0x71e5a6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a6u)));
  // 0x5e157d: mov cl, byte ptr [esp + 0x1c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5e1581: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1584: or eax, 0x24
  { uint32_t r=eax|0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1587: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e1588: mov dword ptr [ebp + 0x28], edx
  W32((uint32_t)(ebp+0x28u),edx);
  // 0x5e158b: mov byte ptr [ebp + 0x2f], cl
  W8((uint32_t)(ebp+0x2fu),(ecx&0xffu));
  // 0x5e158e: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e1592: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x5e1595: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e1599: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x5e159c: mov byte ptr [ebp + 0x34], 0
  W8((uint32_t)(ebp+0x34u),0x0u);
  // 0x5e15a0: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e15a4: call 0x4dccc0
  esp-=4; W32(esp,0x5e15a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e15a9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e15ac:;
  // 0x5e15ac: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e15b2: fcomp dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e15b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e15ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e15bd: jne 0x5e1913
  if ((fr!=0)) goto L_005e1913;
  // 0x5e15c3: fld dword ptr [0xbcc07c]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc07cu))));
  // 0x5e15c9: fsub dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1-v; }
  // 0x5e15cf: fmul dword ptr [0x697c40]
  { double v=(double)rt_f32(R32((uint32_t)(0x697c40u))); y1=y1*v; }
  // 0x5e15d5: call 0x662c40
  esp-=4; W32(esp,0x5e15dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e15da: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e15df: mov dword ptr [esp + 0x14], 0x80
  W32((uint32_t)(esp+0x14u),0x80u);
  // 0x5e15e7: jg 0x5e15ed
  if (((int32_t)fa>(int32_t)fb)) goto L_005e15ed;
  // 0x5e15e9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_005e15ed:;
  // 0x5e15ed: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e15ef: call 0x4dc510
  esp-=4; W32(esp,0x5e15f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e15f4: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e15f6: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e15fb: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e1600: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e1602: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1604: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e1606: call 0x4dc530
  esp-=4; W32(esp,0x5e160bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e160b: or word ptr [ebp + 0x42], bx
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e160f: mov si, word ptr [ebp + 0x42]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e1613: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e1616: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1619: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e161c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e161f: mov word ptr [ebp + 0x40], 4
  W16((uint32_t)(ebp+0x40u),0x4u);
  // 0x5e1625: fld dword ptr [0x71e590]
  y1=((double)rt_f32(R32((uint32_t)(0x71e590u))));
  // 0x5e162b: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5e162f: fsub dword ptr [0xbcc088]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc088u))); y1=y1-v; }
  // 0x5e1635: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e163b: call 0x662c40
  esp-=4; W32(esp,0x5e1640u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1640: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5e1644: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e164a: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5e164e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5e1652: fld dword ptr [0x71e594]
  y1=((double)rt_f32(R32((uint32_t)(0x71e594u))));
  // 0x5e1658: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e165e: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5e1662: call 0x662c40
  esp-=4; W32(esp,0x5e1667u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1667: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5e166b: fld dword ptr [0x71e598]
  y1=((double)rt_f32(R32((uint32_t)(0x71e598u))));
  // 0x5e1671: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x5e1675: fsub dword ptr [0xbcc088]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcc088u))); y1=y1-v; }
  // 0x5e167b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1681: call 0x662c40
  esp-=4; W32(esp,0x5e1686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1686: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5e168a: fld dword ptr [0x71e59c]
  y1=((double)rt_f32(R32((uint32_t)(0x71e59cu))));
  // 0x5e1690: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1696: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5e169a: call 0x662c40
  esp-=4; W32(esp,0x5e169fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e169f: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
  // 0x5e16a3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e16a5: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e16a8: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e16ac: movsx edx, word ptr [0x71e5a8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a8u)));
  // 0x5e16b3: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x5e16b6: movsx ecx, word ptr [0x71e5aa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aau)));
  // 0x5e16bd: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5e16c0: movsx edx, word ptr [0x71e5ac]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5acu)));
  // 0x5e16c7: mov dword ptr [ebp + 0x24], edx
  W32((uint32_t)(ebp+0x24u),edx);
  // 0x5e16ca: movsx ecx, word ptr [0x71e5ae]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aeu)));
  // 0x5e16d1: mov dword ptr [ebp + 0x28], ecx
  W32((uint32_t)(ebp+0x28u),ecx);
  // 0x5e16d4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e16d8: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e16db: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e16de: or eax, 0x24
  { uint32_t r=eax|0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e16e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e16e2: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5e16e6: mov byte ptr [ebp + 0x2f], cl
  W8((uint32_t)(ebp+0x2fu),(ecx&0xffu));
  // 0x5e16e9: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e16ed: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x5e16f0: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e16f4: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x5e16f7: mov byte ptr [ebp + 0x34], 0x80
  W8((uint32_t)(ebp+0x34u),0x80u);
  // 0x5e16fb: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e16ff: call 0x4dccc0
  esp-=4; W32(esp,0x5e1704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1704: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1706: call 0x4dc510
  esp-=4; W32(esp,0x5e170bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e170b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e170d: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e1712: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e1717: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e1719: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e171b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e171d: call 0x4dc530
  esp-=4; W32(esp,0x5e1722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1722: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e1725: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1728: or word ptr [ebp + 0x42], bx
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e172c: mov si, word ptr [ebp + 0x42]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e1730: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e1733: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e1736: fld dword ptr [0xbcc084]
  y1=((double)rt_f32(R32((uint32_t)(0xbcc084u))));
  // 0x5e173c: mov word ptr [ebp + 0x40], 5
  W16((uint32_t)(ebp+0x40u),0x5u);
  // 0x5e1742: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1748: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5e174c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e1752: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x5e1756: fld dword ptr [0x71e590]
  y2=((double)rt_f32(R32((uint32_t)(0x71e590u))));
  // 0x5e175c: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e1762: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5e1764: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2+v; }
  // 0x5e1768: call 0x662c40
  esp-=4; W32(esp,0x5e176du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e176d: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5e1771: fld dword ptr [0x71e594]
  y2=((double)rt_f32(R32((uint32_t)(0x71e594u))));
  // 0x5e1777: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e177d: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2+v; }
  // 0x5e1781: call 0x662c40
  esp-=4; W32(esp,0x5e1786u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e1786: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5e178a: fld dword ptr [0x71e598]
  y2=((double)rt_f32(R32((uint32_t)(0x71e598u))));
  // 0x5e1790: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5e1796: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5e1798: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2+v; }
  // 0x5e179c: call 0x662c40
  esp-=4; W32(esp,0x5e17a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5e17a1: fstp st(0)
  y1=y1; (void)0;
  // 0x5e17a3: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5e17a7: fld dword ptr [0x71e59c]
  y1=((double)rt_f32(R32((uint32_t)(0x71e59cu))));
  // 0x5e17ad: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e17b3: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x5e17b7: call 0x662c40
  esp-=4; W32(esp,0x5e17bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e17bc: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
  // 0x5e17c0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e17c2: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e17c5: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e17c9: movsx edx, word ptr [0x71e5a8]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a8u)));
  // 0x5e17d0: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x5e17d3: movsx ecx, word ptr [0x71e5aa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aau)));
  // 0x5e17da: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5e17dd: movsx edx, word ptr [0x71e5ac]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5acu)));
  // 0x5e17e4: mov dword ptr [ebp + 0x24], edx
  W32((uint32_t)(ebp+0x24u),edx);
  // 0x5e17e7: movsx ecx, word ptr [0x71e5ae]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aeu)));
  // 0x5e17ee: mov dl, byte ptr [esp + 0x30]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x30u)))&0xffu);
  // 0x5e17f2: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e17f5: or eax, 0x24
  { uint32_t r=eax|0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e17f8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e17f9: mov dword ptr [ebp + 0x28], ecx
  W32((uint32_t)(ebp+0x28u),ecx);
  // 0x5e17fc: mov byte ptr [ebp + 0x2f], dl
  W8((uint32_t)(ebp+0x2fu),(edx&0xffu));
  // 0x5e17ff: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e1803: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x5e1806: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e180a: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x5e180d: mov byte ptr [ebp + 0x34], 0x80
  W8((uint32_t)(ebp+0x34u),0x80u);
  // 0x5e1811: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e1815: call 0x4dccc0
  esp-=4; W32(esp,0x5e181au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e181a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e181c: call 0x4dc510
  esp-=4; W32(esp,0x5e1821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1821: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5e1823: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e1828: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e182d: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5e182f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1831: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e1833: call 0x4dc530
  esp-=4; W32(esp,0x5e1838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1838: or word ptr [ebp + 0x42], bx
  { uint32_t r=R16((uint32_t)(ebp+0x42u))|(ebx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebp+0x42u),r); }
  // 0x5e183c: mov si, word ptr [ebp + 0x42]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5e1840: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e1843: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e1846: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e1849: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5e184c: mov word ptr [ebp + 0x40], 6
  W16((uint32_t)(ebp+0x40u),0x6u);
  // 0x5e1852: fld dword ptr [0x71e590]
  y1=((double)rt_f32(R32((uint32_t)(0x71e590u))));
  // 0x5e1858: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e185e: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x5e1862: call 0x662c40
  esp-=4; W32(esp,0x5e1867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1867: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5e186b: fld dword ptr [0x71e594]
  y1=((double)rt_f32(R32((uint32_t)(0x71e594u))));
  // 0x5e1871: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1877: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x5e187b: call 0x662c40
  esp-=4; W32(esp,0x5e1880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1880: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5e1884: fld dword ptr [0x71e598]
  y1=((double)rt_f32(R32((uint32_t)(0x71e598u))));
  // 0x5e188a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e1890: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x5e1894: call 0x662c40
  esp-=4; W32(esp,0x5e1899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1899: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5e189d: fld dword ptr [0x71e59c]
  y1=((double)rt_f32(R32((uint32_t)(0x71e59cu))));
  // 0x5e18a3: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5e18a9: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x5e18ad: call 0x662c40
  esp-=4; W32(esp,0x5e18b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e18b2: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
  // 0x5e18b6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e18b8: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e18bb: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e18bf: movsx ecx, word ptr [0x71e5a8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5a8u)));
  // 0x5e18c6: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5e18c9: movsx edx, word ptr [0x71e5aa]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aau)));
  // 0x5e18d0: mov dword ptr [ebp + 0x20], edx
  W32((uint32_t)(ebp+0x20u),edx);
  // 0x5e18d3: movsx ecx, word ptr [0x71e5ac]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5acu)));
  // 0x5e18da: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x5e18dd: movsx edx, word ptr [0x71e5ae]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x71e5aeu)));
  // 0x5e18e4: mov cl, byte ptr [esp + 0x34]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x34u)))&0xffu);
  // 0x5e18e8: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e18eb: or eax, 0x24
  { uint32_t r=eax|0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e18ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e18ef: mov dword ptr [ebp + 0x28], edx
  W32((uint32_t)(ebp+0x28u),edx);
  // 0x5e18f2: mov byte ptr [ebp + 0x2f], cl
  W8((uint32_t)(ebp+0x2fu),(ecx&0xffu));
  // 0x5e18f5: mov byte ptr [ebp + 0x30], 0
  W8((uint32_t)(ebp+0x30u),0x0u);
  // 0x5e18f9: mov byte ptr [ebp + 0x31], bl
  W8((uint32_t)(ebp+0x31u),(ebx&0xffu));
  // 0x5e18fc: mov byte ptr [ebp + 0x32], 0
  W8((uint32_t)(ebp+0x32u),0x0u);
  // 0x5e1900: mov byte ptr [ebp + 0x33], bl
  W8((uint32_t)(ebp+0x33u),(ebx&0xffu));
  // 0x5e1903: mov byte ptr [ebp + 0x34], 0x80
  W8((uint32_t)(ebp+0x34u),0x80u);
  // 0x5e1907: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5e190b: call 0x4dccc0
  esp-=4; W32(esp,0x5e1910u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e1910: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1913:;
  // 0x5e1913: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1914: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1915: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e1916: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e1917: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e191a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e1920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1920: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e1921: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e1922: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e1924: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1926: call 0x4dc540
  esp-=4; W32(esp,0x5e192bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e192b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e192d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e192f: call 0x4dc530
  esp-=4; W32(esp,0x5e1934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1934: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5e1937: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1938: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5e193a: mov dword ptr [esi + 4], ebp
  W32((uint32_t)(esi+0x4u),ebp);
  // 0x5e193d: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
  // 0x5e1940: mov word ptr [esi + 0xc], 0
  W16((uint32_t)(esi+0xcu),0x0u);
  // 0x5e1946: call 0x4dccb0
  esp-=4; W32(esp,0x5e194bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e194b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e194d: call 0x4dc510
  esp-=4; W32(esp,0x5e1952u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1952: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5e1954: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5e1959: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5e195e: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5e1960: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1962: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5e1964: call 0x4dc530
  esp-=4; W32(esp,0x5e1969u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1969: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5e196b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5e1970: or word ptr [ebx + 0x42], ax
  { uint32_t r=R16((uint32_t)(ebx+0x42u))|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x42u),r); }
  // 0x5e1974: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e1975: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x5e1978: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x5e197b: mov word ptr [ebx + 0x40], ax
  W16((uint32_t)(ebx+0x40u),(eax&0xffffu));
  // 0x5e197f: call 0x4dccc0
  esp-=4; W32(esp,0x5e1984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1984: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1987: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1988: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1989: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e198a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e198b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1990: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e1991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e1992: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e1994: call 0x5f1b50
  esp-=4; W32(esp,0x5e1999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1999: call 0x5f1bc0
  esp-=4; W32(esp,0x5e199eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e199e: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e19a1: ja 0x5e1c42
  if ((fa>fb)) goto L_005e1c42;
  // 0x5e19a7: jmp dword ptr [eax*4 + 0x5e1c4c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e1c4cu)); switch (t) { case 0x5e19aeu: goto L_005e19ae; case 0x5e1a86u: goto L_005e1a86; case 0x5e1b05u: goto L_005e1b05; case 0x5e1bdeu: goto L_005e1bde; case 0x5e1c0du: goto L_005e1c0d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e19ae:;
  // 0x5e19ae: call 0x464950
  esp-=4; W32(esp,0x5e19b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19b3: cmp eax, 0xdd
  { uint32_t a=eax, b=0xddu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e19b8: je 0x5e19d2
  if ((fa==fb)) goto L_005e19d2;
  // 0x5e19ba: call 0x464950
  esp-=4; W32(esp,0x5e19bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19bf: cmp eax, 0xde
  { uint32_t a=eax, b=0xdeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e19c4: je 0x5e19d2
  if ((fa==fb)) goto L_005e19d2;
  // 0x5e19c6: call 0x464950
  esp-=4; W32(esp,0x5e19cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19cb: cmp eax, 0xdf
  { uint32_t a=eax, b=0xdfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e19d0: jne 0x5e19dc
  if ((fa!=fb)) goto L_005e19dc;
L_005e19d2:;
  // 0x5e19d2: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5e19d4: call 0x60b360
  esp-=4; W32(esp,0x5e19d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e19dc:;
  // 0x5e19dc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e19de: call 0x46b2e0
  esp-=4; W32(esp,0x5e19e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19e3: call 0x46ba90
  esp-=4; W32(esp,0x5e19e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ba90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e19ea: push 0x74
  { uint32_t v=0x74u; esp-=4; W32(esp,v); }
  // 0x5e19ec: call 0x4dc560
  esp-=4; W32(esp,0x5e19f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19f1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e19f3: push 0x75
  { uint32_t v=0x75u; esp-=4; W32(esp,v); }
  // 0x5e19f5: call 0x4dc560
  esp-=4; W32(esp,0x5e19fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e19fa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e19fc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e19fe: call 0x5ff1c0
  esp-=4; W32(esp,0x5e1a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a03: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1a08: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x5e1a10: jne 0x5e1a1a
  if ((fr!=0)) goto L_005e1a1a;
  // 0x5e1a12: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_005e1a1a:;
  // 0x5e1a1a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5e1a1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1a1f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1a21: call 0x4644d0
  esp-=4; W32(esp,0x5e1a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a26: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1a28: call 0x46b990
  esp-=4; W32(esp,0x5e1a2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a2d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a30: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1a33: jne 0x5e1a43
  if ((fa!=fb)) goto L_005e1a43;
  // 0x5e1a35: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1a37: call 0x46b9e0
  esp-=4; W32(esp,0x5e1a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a3c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1a41: jne 0x5e1a72
  if ((fr!=0)) goto L_005e1a72;
L_005e1a43:;
  // 0x5e1a43: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1a45: call 0x46b990
  esp-=4; W32(esp,0x5e1a4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a4a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a4d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1a50: jne 0x5e1a5f
  if ((fa!=fb)) goto L_005e1a5f;
  // 0x5e1a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1a53: call 0x46b9e0
  esp-=4; W32(esp,0x5e1a58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a58: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1a5d: jne 0x5e1a72
  if ((fr!=0)) goto L_005e1a72;
L_005e1a5f:;
  // 0x5e1a5f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1a61: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5e1a66: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1a68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1a6a: call 0x46db60
  esp-=4; W32(esp,0x5e1a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a6f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1a72:;
  // 0x5e1a72: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1a74: call 0x5f1b70
  esp-=4; W32(esp,0x5e1a79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a7c: call 0x5f1b60
  esp-=4; W32(esp,0x5e1a81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a81: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1a83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1a84: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1a85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1a86:;
  // 0x5e1a86: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1a88: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1a8a: call 0x5ff1c0
  esp-=4; W32(esp,0x5e1a8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1a8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1a92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1a94: je 0x5e1c42
  if ((fr==0)) goto L_005e1c42;
  // 0x5e1a9a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1a9c: call 0x464480
  esp-=4; W32(esp,0x5e1aa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1aa1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1aa4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1aa6: je 0x5e1c42
  if ((fr==0)) goto L_005e1c42;
  // 0x5e1aac: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5e1ab1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e1ab3: call 0x4644d0
  esp-=4; W32(esp,0x5e1ab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ab8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1aba: mov dword ptr [0xbcc07c], 0
  W32((uint32_t)(0xbcc07cu),0x0u);
  // 0x5e1ac4: mov dword ptr [0xbcc08c], 0
  W32((uint32_t)(0xbcc08cu),0x0u);
  // 0x5e1ace: mov dword ptr [0xbcc088], 0
  W32((uint32_t)(0xbcc088u),0x0u);
  // 0x5e1ad8: mov dword ptr [0xbcc080], 0
  W32((uint32_t)(0xbcc080u),0x0u);
  // 0x5e1ae2: mov dword ptr [0xbcc084], 0
  W32((uint32_t)(0xbcc084u),0x0u);
  // 0x5e1aec: call 0x60d980
  esp-=4; W32(esp,0x5e1af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1af1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1af3: call 0x5f1b70
  esp-=4; W32(esp,0x5e1af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1af8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1afb: call 0x5f1b60
  esp-=4; W32(esp,0x5e1b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b00: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1b02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1b03: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1b04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1b05:;
  // 0x5e1b05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1b06: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e1b08: call 0x5e12a0
  esp-=4; W32(esp,0x5e1b0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e12a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b0d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1b0f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1b11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1b12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1b13: call 0x5fe970
  esp-=4; W32(esp,0x5e1b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b18: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b1d: jne 0x5e1b43
  if ((fr!=0)) goto L_005e1b43;
  // 0x5e1b1f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1b21: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1b23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1b24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1b25: call 0x5fe970
  esp-=4; W32(esp,0x5e1b2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b2a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b2f: jne 0x5e1b43
  if ((fr!=0)) goto L_005e1b43;
  // 0x5e1b31: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1b33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1b35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1b36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1b37: call 0x5fe970
  esp-=4; W32(esp,0x5e1b3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b3c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b41: je 0x5e1b54
  if ((fr==0)) goto L_005e1b54;
L_005e1b43:;
  // 0x5e1b43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1b45: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1b47: call 0x4644d0
  esp-=4; W32(esp,0x5e1b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b4c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b4f: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e1b54:;
  // 0x5e1b54: push 0x41000000
  { uint32_t v=0x41000000u; esp-=4; W32(esp,v); }
  // 0x5e1b59: call 0x60d9c0
  esp-=4; W32(esp,0x5e1b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b5e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b63: je 0x5e1b74
  if ((fr==0)) goto L_005e1b74;
  // 0x5e1b65: push 0x40200000
  { uint32_t v=0x40200000u; esp-=4; W32(esp,v); }
  // 0x5e1b6a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1b6c: call 0x4644d0
  esp-=4; W32(esp,0x5e1b71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1b74:;
  // 0x5e1b74: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1b77: jne 0x5e1b8b
  if ((fr!=0)) goto L_005e1b8b;
  // 0x5e1b79: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1b7b: call 0x46ba30
  esp-=4; W32(esp,0x5e1b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1b83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1b85: je 0x5e1c42
  if ((fr==0)) goto L_005e1c42;
L_005e1b8b:;
  // 0x5e1b8b: call 0x60ce80
  esp-=4; W32(esp,0x5e1b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ce80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b90: call 0x60cea0
  esp-=4; W32(esp,0x5e1b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1b95: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1b98: jl 0x5e1bc3
  if (((int32_t)fa<(int32_t)fb)) goto L_005e1bc3;
  // 0x5e1b9a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e1b9c: call 0x60d020
  esp-=4; W32(esp,0x5e1ba1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ba1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1ba4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1ba6: jne 0x5e1bc3
  if ((fr!=0)) goto L_005e1bc3;
  // 0x5e1ba8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1baa: call 0x60b360
  esp-=4; W32(esp,0x5e1bafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1baf: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1bb1: call 0x5f1b70
  esp-=4; W32(esp,0x5e1bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bb6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1bb9: call 0x5f1b60
  esp-=4; W32(esp,0x5e1bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bbe: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1bc0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1bc1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1bc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1bc3:;
  // 0x5e1bc3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e1bc5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1bc7: call 0x46b8e0
  esp-=4; W32(esp,0x5e1bccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bcc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1bcf: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5e1bd4: call 0x5f1b60
  esp-=4; W32(esp,0x5e1bd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bd9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1bdb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1bdc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1bdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1bde:;
  // 0x5e1bde: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e1be0: call 0x496890
  esp-=4; W32(esp,0x5e1be5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1be5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1be8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1bea: je 0x5e1c42
  if ((fr==0)) goto L_005e1c42;
  // 0x5e1bec: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x5e1bee: call 0x4968f0
  esp-=4; W32(esp,0x5e1bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1bf4: call 0x5fe770
  esp-=4; W32(esp,0x5e1bf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1bf9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1bfb: call 0x5f1b70
  esp-=4; W32(esp,0x5e1c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c00: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1c03: call 0x5f1b60
  esp-=4; W32(esp,0x5e1c08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c08: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1c0a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1c0b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1c0c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1c0d:;
  // 0x5e1c0d: call 0x5fa510
  esp-=4; W32(esp,0x5e1c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c12: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1c15: je 0x5e1c42
  if ((fa==fb)) goto L_005e1c42;
  // 0x5e1c17: call 0x5faad0
  esp-=4; W32(esp,0x5e1c1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c1c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5e1c1e: call 0x60c670
  esp-=4; W32(esp,0x5e1c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c23: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5e1c25: call 0x60b360
  esp-=4; W32(esp,0x5e1c2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c2a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1c2c: call 0x60b300
  esp-=4; W32(esp,0x5e1c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c31: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5e1c33: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1c35: call 0x46b8e0
  esp-=4; W32(esp,0x5e1c3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c3a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1c3d: mov edi, 1
  edi=(uint32_t)(0x1u);
L_005e1c42:;
  // 0x5e1c42: call 0x5f1b60
  esp-=4; W32(esp,0x5e1c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c47: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5e1c49: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e1c4a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1c4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1c60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e1c61: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1c62: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e1c64: call 0x5f1b50
  esp-=4; W32(esp,0x5e1c69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c69: call 0x5f1bc0
  esp-=4; W32(esp,0x5e1c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c6e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1c71: ja 0x5e1dfd
  if ((fa>fb)) goto L_005e1dfd;
  // 0x5e1c77: jmp dword ptr [eax*4 + 0x5e1e08]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e1e08u)); switch (t) { case 0x5e1c7eu: goto L_005e1c7e; case 0x5e1cd3u: goto L_005e1cd3; case 0x5e1d20u: goto L_005e1d20; case 0x5e1da1u: goto L_005e1da1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e1c7e:;
  // 0x5e1c7e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1c80: call 0x46b2e0
  esp-=4; W32(esp,0x5e1c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c85: call 0x46ba90
  esp-=4; W32(esp,0x5e1c8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ba90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c8a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1c8c: push 0x71
  { uint32_t v=0x71u; esp-=4; W32(esp,v); }
  // 0x5e1c8e: call 0x4dc560
  esp-=4; W32(esp,0x5e1c93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c93: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1c95: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1c97: call 0x5ff1c0
  esp-=4; W32(esp,0x5e1c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1c9c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1c9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1ca1: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x5e1ca9: jne 0x5e1cb3
  if ((fr!=0)) goto L_005e1cb3;
  // 0x5e1cab: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_005e1cb3:;
  // 0x5e1cb3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5e1cb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1cb8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1cba: call 0x4644d0
  esp-=4; W32(esp,0x5e1cbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1cbf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1cc1: call 0x5f1b70
  esp-=4; W32(esp,0x5e1cc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1cc6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1cc9: call 0x5f1b60
  esp-=4; W32(esp,0x5e1cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1cce: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1cd0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1cd1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1cd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1cd3:;
  // 0x5e1cd3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1cd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1cd7: call 0x5ff1c0
  esp-=4; W32(esp,0x5e1cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1cdc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1cdf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1ce1: je 0x5e1dfd
  if ((fr==0)) goto L_005e1dfd;
  // 0x5e1ce7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1ce9: call 0x464480
  esp-=4; W32(esp,0x5e1ceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1cee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1cf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1cf3: je 0x5e1dfd
  if ((fr==0)) goto L_005e1dfd;
  // 0x5e1cf9: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5e1cfe: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e1d00: call 0x4644d0
  esp-=4; W32(esp,0x5e1d05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d05: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1d07: call 0x60d980
  esp-=4; W32(esp,0x5e1d0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d0c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1d0e: call 0x5f1b70
  esp-=4; W32(esp,0x5e1d13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d13: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d16: call 0x5f1b60
  esp-=4; W32(esp,0x5e1d1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d1b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1d1d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1d1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1d1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1d20:;
  // 0x5e1d20: call 0x5e1920
  esp-=4; W32(esp,0x5e1d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e1920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1d27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1d29: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1d2b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1d2d: call 0x5fe970
  esp-=4; W32(esp,0x5e1d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1d37: jne 0x5e1d5d
  if ((fr!=0)) goto L_005e1d5d;
  // 0x5e1d39: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1d3b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1d3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1d3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1d3f: call 0x5fe970
  esp-=4; W32(esp,0x5e1d44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d44: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1d49: jne 0x5e1d5d
  if ((fr!=0)) goto L_005e1d5d;
  // 0x5e1d4b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1d4d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1d4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1d50: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1d51: call 0x5fe970
  esp-=4; W32(esp,0x5e1d56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d56: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d59: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1d5b: je 0x5e1d70
  if ((fr==0)) goto L_005e1d70;
L_005e1d5d:;
  // 0x5e1d5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1d5f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1d61: call 0x4644d0
  esp-=4; W32(esp,0x5e1d66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d66: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1d68: call 0x5f1b70
  esp-=4; W32(esp,0x5e1d6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d6d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1d70:;
  // 0x5e1d70: push 0x41400000
  { uint32_t v=0x41400000u; esp-=4; W32(esp,v); }
  // 0x5e1d75: call 0x60d9c0
  esp-=4; W32(esp,0x5e1d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d7d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1d7f: je 0x5e1dfd
  if ((fr==0)) goto L_005e1dfd;
  // 0x5e1d81: push 0x40200000
  { uint32_t v=0x40200000u; esp-=4; W32(esp,v); }
  // 0x5e1d86: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1d88: call 0x4644d0
  esp-=4; W32(esp,0x5e1d8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d8d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5e1d8f: call 0x5f1b70
  esp-=4; W32(esp,0x5e1d94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d94: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1d97: call 0x5f1b60
  esp-=4; W32(esp,0x5e1d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1d9c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1d9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1d9f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1da0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1da1:;
  // 0x5e1da1: call 0x5e1920
  esp-=4; W32(esp,0x5e1da6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e1920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1da6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1da8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1daa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1dac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1dae: call 0x5fe970
  esp-=4; W32(esp,0x5e1db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1db3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1db6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1db8: jne 0x5e1dde
  if ((fr!=0)) goto L_005e1dde;
  // 0x5e1dba: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1dbc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1dbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1dbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1dc0: call 0x5fe970
  esp-=4; W32(esp,0x5e1dc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1dc5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1dc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1dca: jne 0x5e1dde
  if ((fr!=0)) goto L_005e1dde;
  // 0x5e1dcc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5e1dce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1dd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1dd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1dd2: call 0x5fe970
  esp-=4; W32(esp,0x5e1dd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1dd7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1dda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1ddc: je 0x5e1dea
  if ((fr==0)) goto L_005e1dea;
L_005e1dde:;
  // 0x5e1dde: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1de0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1de2: call 0x4644d0
  esp-=4; W32(esp,0x5e1de7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1de7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1dea:;
  // 0x5e1dea: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e1dec: call 0x464480
  esp-=4; W32(esp,0x5e1df1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1df1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1df4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1df6: je 0x5e1dfd
  if ((fr==0)) goto L_005e1dfd;
  // 0x5e1df8: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e1dfd:;
  // 0x5e1dfd: call 0x5f1b60
  esp-=4; W32(esp,0x5e1e02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e02: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1e04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1e05: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5e1e06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1e20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1e21: call 0x5f1b50
  esp-=4; W32(esp,0x5e1e26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e26: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e1e28: call 0x5f1bc0
  esp-=4; W32(esp,0x5e1e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e2d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1e30: ja 0x5e1e8d
  if ((fa>fb)) goto L_005e1e8d;
  // 0x5e1e32: jmp dword ptr [eax*4 + 0x5e1ed4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e1ed4u)); switch (t) { case 0x5e1e39u: goto L_005e1e39; case 0x5e1e55u: goto L_005e1e55; case 0x5e1e63u: goto L_005e1e63; case 0x5e1e71u: goto L_005e1e71; case 0x5e1e7fu: goto L_005e1e7f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e1e39:;
  // 0x5e1e39: call 0x4df7f0
  esp-=4; W32(esp,0x5e1e3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e40: je 0x5e1ec8
  if ((fr==0)) goto L_005e1ec8;
  // 0x5e1e46: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1e48: call 0x4df770
  esp-=4; W32(esp,0x5e1e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e4d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1e50: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1e55:;
  // 0x5e1e55: call 0x59e3a0
  esp-=4; W32(esp,0x5e1e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e5a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e5c: je 0x5e1ec8
  if ((fr==0)) goto L_005e1ec8;
  // 0x5e1e5e: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1e63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1e63:;
  // 0x5e1e63: call 0x4968b0
  esp-=4; W32(esp,0x5e1e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e6a: je 0x5e1ec8
  if ((fr==0)) goto L_005e1ec8;
  // 0x5e1e6c: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1e71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1e71:;
  // 0x5e1e71: call 0x4a9ea0
  esp-=4; W32(esp,0x5e1e76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e78: je 0x5e1ec8
  if ((fr==0)) goto L_005e1ec8;
  // 0x5e1e7a: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1e7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1e7f:;
  // 0x5e1e7f: call 0x4aa090
  esp-=4; W32(esp,0x5e1e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aa090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e86: je 0x5e1ec8
  if ((fr==0)) goto L_005e1ec8;
  // 0x5e1e88: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1e8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1e8d:;
  // 0x5e1e8d: call 0x4711d0
  esp-=4; W32(esp,0x5e1e92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004711d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e92: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e1e94: call 0x60b330
  esp-=4; W32(esp,0x5e1e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1e99: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1e9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1e9e: je 0x5e1eaf
  if ((fr==0)) goto L_005e1eaf;
  // 0x5e1ea0: call 0x46f7a0
  esp-=4; W32(esp,0x5e1ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ea5: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e1ea7: call 0x60b300
  esp-=4; W32(esp,0x5e1eacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1eac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e1eaf:;
  // 0x5e1eaf: call 0x58ecd0
  esp-=4; W32(esp,0x5e1eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058ecd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1eb4: call 0x5e8f00
  esp-=4; W32(esp,0x5e1eb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1eb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1ebb: call 0x4df770
  esp-=4; W32(esp,0x5e1ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ec0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1ec3: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e1ec8:;
  // 0x5e1ec8: call 0x5f1b60
  esp-=4; W32(esp,0x5e1ecdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ecd: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1ecf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1ed0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005e1f00;
L_0058ec50:;
  // 0x58ec50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1f00:;
  // 0x5e1f00: call 0x464940
  esp-=4; W32(esp,0x5e1f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f05: cmp eax, dword ptr [0xbcc090]
  { uint32_t a=eax, b=R32((uint32_t)(0xbcc090u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1f0b: je 0x5e1f3d
  if ((fa==fb)) goto L_005e1f3d;
  // 0x5e1f0d: push 0x697c48
  { uint32_t v=0x697c48u; esp-=4; W32(esp,v); }
  // 0x5e1f12: call 0x41b6a0
  esp-=4; W32(esp,0x5e1f17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f17: mov eax, dword ptr [0xbcc090]
  eax=(uint32_t)(R32((uint32_t)(0xbcc090u)));
  // 0x5e1f1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1f1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1f20: call 0x464940
  esp-=4; W32(esp,0x5e1f25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1f26: call 0x46f450
  esp-=4; W32(esp,0x5e1f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f2b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1f2e: call 0x464940
  esp-=4; W32(esp,0x5e1f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f33: mov dword ptr [0xbcc090], eax
  W32((uint32_t)(0xbcc090u),eax);
  // 0x5e1f38: jmp 0x58ec50
  goto L_0058ec50;
L_005e1f3d:;
  // 0x5e1f3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e1f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e1f60: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1f63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e1f64: call 0x5f1b50
  esp-=4; W32(esp,0x5e1f69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f69: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e1f6b: call 0x5f1bc0
  esp-=4; W32(esp,0x5e1f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f70: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e1f73: ja 0x5e2031
  if ((fa>fb)) goto L_005e2031;
  // 0x5e1f79: jmp dword ptr [eax*4 + 0x5e2078]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e2078u)); switch (t) { case 0x5e1f80u: goto L_005e1f80; case 0x5e1f9eu: goto L_005e1f9e; case 0x5e1fbau: goto L_005e1fba; case 0x5e1ff5u: goto L_005e1ff5; case 0x5e200fu: goto L_005e200f; case 0x5e201eu: goto L_005e201e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e1f80:;
  // 0x5e1f80: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e1f84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1f86: jne 0x5e1f9e
  if ((fr!=0)) goto L_005e1f9e;
  // 0x5e1f88: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5e1f8a: call 0x5f1b70
  esp-=4; W32(esp,0x5e1f8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f8f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1f92: call 0x5f1b60
  esp-=4; W32(esp,0x5e1f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1f97: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e1f99: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e1f9a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1f9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e1f9e:;
  // 0x5e1f9e: call 0x4df7f0
  esp-=4; W32(esp,0x5e1fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fa3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1fa5: je 0x5e2042
  if ((fr==0)) goto L_005e2042;
  // 0x5e1fab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1fad: call 0x4df770
  esp-=4; W32(esp,0x5e1fb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fb2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1fb5: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e1fba:;
  // 0x5e1fba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1fbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e1fbe: call 0x5ff1c0
  esp-=4; W32(esp,0x5e1fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fc3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1fc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e1fc8: je 0x5e2036
  if ((fr==0)) goto L_005e2036;
  // 0x5e1fca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e1fcb: call 0x464940
  esp-=4; W32(esp,0x5e1fd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fd0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e1fd2: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e1fd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e1fd7: call 0x472fe0
  esp-=4; W32(esp,0x5e1fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e1fdd: call 0x49dc30
  esp-=4; W32(esp,0x5e1fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fe2: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e1fe6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e1fe7: call 0x49dc50
  esp-=4; W32(esp,0x5e1fecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1fec: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e1fef: call 0x5f1bd0
  esp-=4; W32(esp,0x5e1ff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ff4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005e1ff5:;
  // 0x5e1ff5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1ff7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e1ff9: call 0x5e91d0
  esp-=4; W32(esp,0x5e1ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e1ffe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2001: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2003: je 0x5e2036
  if ((fr==0)) goto L_005e2036;
  // 0x5e2005: call 0x5e8f00
  esp-=4; W32(esp,0x5e200au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e8f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e200a: call 0x5f1bd0
  esp-=4; W32(esp,0x5e200fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e200f:;
  // 0x5e200f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2011: call 0x4df770
  esp-=4; W32(esp,0x5e2016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2016: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2019: call 0x5f1bd0
  esp-=4; W32(esp,0x5e201eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e201e:;
  // 0x5e201e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5e2020: call 0x60b330
  esp-=4; W32(esp,0x5e2025u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2025: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2028: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e202a: je 0x5e2031
  if ((fr==0)) goto L_005e2031;
  // 0x5e202c: call 0x4bb010
  esp-=4; W32(esp,0x5e2031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e2031:;
  // 0x5e2031: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e2036:;
  // 0x5e2036: call 0x5f1b60
  esp-=4; W32(esp,0x5e203bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e203b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e203d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e203e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2041: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2042:;
  // 0x5e2042: call 0x5f1b50
  esp-=4; W32(esp,0x5e2047u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2047: call 0x5f1bc0
  esp-=4; W32(esp,0x5e204cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e204c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e204e: je 0x5e2055
  if ((fr==0)) goto L_005e2055;
  // 0x5e2050: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2053: jne 0x5e205f
  if ((fa!=fb)) goto L_005e205f;
L_005e2055:;
  // 0x5e2055: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e2057: call 0x5f1b70
  esp-=4; W32(esp,0x5e205cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e205c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e205f:;
  // 0x5e205f: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2064: call 0x5f1b60
  esp-=4; W32(esp,0x5e2069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2069: call 0x5f1b60
  esp-=4; W32(esp,0x5e206eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e206e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e2070: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2071: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2074: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2090: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2093: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2094: call 0x5f1b50
  esp-=4; W32(esp,0x5e2099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2099: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e209b: call 0x5f1bc0
  esp-=4; W32(esp,0x5e20a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20a0: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e20a3: ja 0x5e2210
  if ((fa>fb)) goto L_005e2210;
  // 0x5e20a9: jmp dword ptr [eax*4 + 0x5e222c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5e222cu)); switch (t) { case 0x5e20b0u: goto L_005e20b0; case 0x5e20d1u: goto L_005e20d1; case 0x5e20eau: goto L_005e20ea; case 0x5e2127u: goto L_005e2127; case 0x5e2143u: goto L_005e2143; case 0x5e2148u: goto L_005e2148; case 0x5e2157u: goto L_005e2157; case 0x5e2161u: goto L_005e2161; case 0x5e216bu: goto L_005e216b; case 0x5e21c0u: goto L_005e21c0; case 0x5e21dau: goto L_005e21da; case 0x5e21f6u: goto L_005e21f6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005e20b0:;
  // 0x5e20b0: call 0x464940
  esp-=4; W32(esp,0x5e20b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e20b6: call 0x464970
  esp-=4; W32(esp,0x5e20bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e20bc: call 0x5f2be0
  esp-=4; W32(esp,0x5e20c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f2be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20c1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e20c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e20c6: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e20cc: call 0x5f1bd0
  esp-=4; W32(esp,0x5e20d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e20d1:;
  // 0x5e20d1: call 0x4a1580
  esp-=4; W32(esp,0x5e20d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20d6: call 0x4a2080
  esp-=4; W32(esp,0x5e20dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20db: call 0x46f310
  esp-=4; W32(esp,0x5e20e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20e0: call 0x4aa3c0
  esp-=4; W32(esp,0x5e20e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aa3c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20e5: call 0x5f1bd0
  esp-=4; W32(esp,0x5e20eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e20ea:;
  // 0x5e20ea: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e20ec: call 0x46b9e0
  esp-=4; W32(esp,0x5e20f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e20f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e20f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e20f6: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e20fc: mov eax, dword ptr [0x7128ee8]
  eax=(uint32_t)(R32((uint32_t)(0x7128ee8u)));
  // 0x5e2101: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2103: jne 0x5e221f
  if ((fr!=0)) goto L_005e221f;
  // 0x5e2109: cmp dword ptr [0x71291b0], 4
  { uint32_t a=R32((uint32_t)(0x71291b0u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2110: je 0x5e221f
  if ((fa==fb)) goto L_005e221f;
  // 0x5e2116: call 0x5f1bd0
  esp-=4; W32(esp,0x5e211bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e211b: call 0x5f1b60
  esp-=4; W32(esp,0x5e2120u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2120: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e2122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2123: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2126: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2127:;
  // 0x5e2127: call 0x4df7f0
  esp-=4; W32(esp,0x5e212cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e212c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e212e: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e2134: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e2136: call 0x4df770
  esp-=4; W32(esp,0x5e213bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e213b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e213e: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e2143:;
  // 0x5e2143: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e2148:;
  // 0x5e2148: call 0x4e99e0
  esp-=4; W32(esp,0x5e214du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e99e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e214d: call 0x4e9a00
  esp-=4; W32(esp,0x5e2152u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2152: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2157u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e2157:;
  // 0x5e2157: call 0x5ecfd0
  esp-=4; W32(esp,0x5e215cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ecfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e215c: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e2161:;
  // 0x5e2161: call 0x4b7130
  esp-=4; W32(esp,0x5e2166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2166: call 0x5f1bd0
  esp-=4; W32(esp,0x5e216bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e216b:;
  // 0x5e216b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e216d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e216f: call 0x5ff1c0
  esp-=4; W32(esp,0x5e2174u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2174: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2177: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2179: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e217f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2180: call 0x4b71d0
  esp-=4; W32(esp,0x5e2185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b71d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2185: call 0x464940
  esp-=4; W32(esp,0x5e218au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e218a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5e218c: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5e2190: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2191: call 0x472fe0
  esp-=4; W32(esp,0x5e2196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2196: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2197: call 0x49dc30
  esp-=4; W32(esp,0x5e219cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e219c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e219f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e21a1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e21a2: je 0x5e21ae
  if ((fr==0)) goto L_005e21ae;
  // 0x5e21a4: call 0x4994d0
  esp-=4; W32(esp,0x5e21a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004994d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21a9: call 0x47b160
  esp-=4; W32(esp,0x5e21aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e21ae:;
  // 0x5e21ae: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5e21b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e21b3: call 0x49dc50
  esp-=4; W32(esp,0x5e21b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e21bb: call 0x5f1bd0
  esp-=4; W32(esp,0x5e21c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e21c0:;
  // 0x5e21c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e21c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e21c4: call 0x5e91d0
  esp-=4; W32(esp,0x5e21c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21c9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e21cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e21ce: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e21d0: call 0x5e1f00
  esp-=4; W32(esp,0x5e21d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e1f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21d5: call 0x5f1bd0
  esp-=4; W32(esp,0x5e21dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e21da:;
  // 0x5e21da: push 0x697c60
  { uint32_t v=0x697c60u; esp-=4; W32(esp,v); }
  // 0x5e21df: call 0x41b6a0
  esp-=4; W32(esp,0x5e21e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e21e7: call 0x457bd0
  esp-=4; W32(esp,0x5e21ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21ec: call 0x58ec70
  esp-=4; W32(esp,0x5e21f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058ec70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21f1: call 0x5f1bd0
  esp-=4; W32(esp,0x5e21f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005e21f6:;
  // 0x5e21f6: call 0x4aa230
  esp-=4; W32(esp,0x5e21fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004aa230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e21fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e21fd: je 0x5e221f
  if ((fr==0)) goto L_005e221f;
  // 0x5e21ff: call 0x5f1bd0
  esp-=4; W32(esp,0x5e2204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2204: call 0x5f1b60
  esp-=4; W32(esp,0x5e2209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2209: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e220b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e220c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e220f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e2210:;
  // 0x5e2210: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2212: call 0x4df770
  esp-=4; W32(esp,0x5e2217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2217: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e221a: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005e221f:;
  // 0x5e221f: call 0x5f1b60
  esp-=4; W32(esp,0x5e2224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e2224: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5e2226: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2227: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e222a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2290: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5e2294: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5e2298: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5e229b: sub eax, dword ptr [edx + 8]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e229e: jne 0x5e22ac
  if ((fa!=fb)) goto L_005e22ac;
  // 0x5e22a0: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5e22a3: sub eax, dword ptr [edx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e22a6: jne 0x5e22ac
  if ((fa!=fb)) goto L_005e22ac;
  // 0x5e22a8: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5e22aa: sub eax, dword ptr [edx]
  { uint32_t a=eax, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005e22ac:;
  // 0x5e22ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e22b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e22b0: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5e22b2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e22b4: jne 0x5e22ba
  if ((fr!=0)) goto L_005e22ba;
  // 0x5e22b6: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e22b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e22ba:;
  // 0x5e22ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e22bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e22bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e22bd: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5e22c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e22c2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e22c4: jle 0x5e22f1
  if (((fr==0||((fr>>31)&1u)))) goto L_005e22f1;
  // 0x5e22c6: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5e22c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005e22d0:;
  // 0x5e22d0: mov ebp, dword ptr [edx + 8]
  ebp=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5e22d3: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5e22d5: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e22d7: jne 0x5e22e5
  if ((fa!=fb)) goto L_005e22e5;
  // 0x5e22d9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5e22dc: sub ecx, dword ptr [edx + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5e22df: jne 0x5e22e5
  if ((fa!=fb)) goto L_005e22e5;
  // 0x5e22e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5e22e3: sub ecx, dword ptr [edx]
  { uint32_t a=ecx, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_005e22e5:;
  // 0x5e22e5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e22e7: je 0x5e22f4
  if ((fr==0)) goto L_005e22f4;
  // 0x5e22e9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e22ea: add edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5e22ed: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e22ef: jl 0x5e22d0
  if (((int32_t)fa<(int32_t)fb)) goto L_005e22d0;
L_005e22f1:;
  // 0x5e22f1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005e22f4:;
  // 0x5e22f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e22f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e22f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e22f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005e2300(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e2300: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2306: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e2307: mov ebp, dword ptr [esp + 0xe0]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5e230e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e230f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2310: call 0x416970
  esp-=4; W32(esp,0x5e2315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2315: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e2319: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e231c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e231e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2320: mov byte ptr [ebp + 0x24], 0
  W8((uint32_t)(ebp+0x24u),0x0u);
  // 0x5e2324: je 0x5e2332
  if ((fa==fb)) goto L_005e2332;
  // 0x5e2326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2327: call 0x662832
  esp-=4; W32(esp,0x5e232cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e232c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e232f: mov dword ptr [ebp], esi
  W32((uint32_t)(ebp),esi);
L_005e2332:;
  // 0x5e2332: mov byte ptr [0xbcc198], 0
  W8((uint32_t)(0xbcc198u),0x0u);
  // 0x5e2339: mov dword ptr [ebp + 0x20], esi
  W32((uint32_t)(ebp+0x20u),esi);
  // 0x5e233c: call 0x416940
  esp-=4; W32(esp,0x5e2341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2341: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e2343: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2344: call 0x416940
  esp-=4; W32(esp,0x5e2349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e234a: call dword ptr [edi + 0x18]
  { uint32_t t=R32((uint32_t)(edi+0x18u)); esp-=4; W32(esp,0x5e234du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e234d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e234f: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e2352: je 0x5e26c2
  if ((fa==fb)) goto L_005e26c2;
  // 0x5e2358: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e235b: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e235e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e235f: call 0x662f9b
  esp-=4; W32(esp,0x5e2364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2364: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2367: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2369: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5e236c: jne 0x5e237b
  if ((fa!=fb)) goto L_005e237b;
  // 0x5e236e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e236f: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x5e2372: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2373: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e2374: add esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e237a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005e237b:;
  // 0x5e237b: call 0x416940
  esp-=4; W32(esp,0x5e2380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2380: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e2382: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5e2386: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e2387: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2388: call 0x416940
  esp-=4; W32(esp,0x5e238du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e238d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e238e: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x5e2391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e2391: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2393: jl 0x5e26c2
  if ((((fr>>31)&1u))) goto L_005e26c2;
  // 0x5e2399: mov edi, dword ptr [0x68a36c]
  edi=(uint32_t)(R32((uint32_t)(0x68a36cu)));
  // 0x5e239f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e23a0: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5e23a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e23a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e23a6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e23a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e23a9: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5e23ad: mov word ptr [esp + 0x7c], 0x9c
  W16((uint32_t)(esp+0x7cu),0x9cu);
  // 0x5e23b4: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5e23b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e23b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e23b8: je 0x5e26c1
  if ((fr==0)) goto L_005e26c1;
  // 0x5e23be: mov edi, edi
  edi=(uint32_t)(edi);
L_005e23c0:;
  // 0x5e23c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e23c2: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5e23c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e23c7: call dword ptr [0x68a368]
  esp-=4; W32(esp,0x5e23cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_ChangeDisplaySettingsA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e23cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e23cf: jne 0x5e23d2
  if ((fr!=0)) goto L_005e23d2;
  // 0x5e23d1: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005e23d2:;
  // 0x5e23d2: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x5e23d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e23d7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e23d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e23d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e23db: mov word ptr [esp + 0x7c], 0x9c
  W16((uint32_t)(esp+0x7cu),0x9cu);
  // 0x5e23e2: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5e23e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e23e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e23e6: jne 0x5e23c0
  if ((fr!=0)) goto L_005e23c0;
  // 0x5e23e8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e23ea: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5e23ee: je 0x5e26c1
  if ((fr==0)) goto L_005e26c1;
  // 0x5e23f4: imul ebx, ebx, 0x9c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x9cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5e23fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e23fb: call 0x662f9b
  esp-=4; W32(esp,0x5e2400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2400: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2403: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2405: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5e2409: je 0x5e26c1
  if ((fr==0)) goto L_005e26c1;
  // 0x5e240f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e2413: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e2415: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e2417: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2419: jle 0x5e2473
  if (((fr==0||((fr>>31)&1u)))) goto L_005e2473;
  // 0x5e241b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5e241d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005e2420:;
  // 0x5e2420: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2421: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5e2422: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2424: mov word ptr [esi + 0x24], 0x9c
  W16((uint32_t)(esi+0x24u),0x9cu);
  // 0x5e242a: call dword ptr [0x68a36c]
  esp-=4; W32(esp,0x5e2430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_EnumDisplaySettingsA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2430: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2432: je 0x5e2453
  if ((fr==0)) goto L_005e2453;
  // 0x5e2434: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5e2436: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e2437: call dword ptr [0x68a368]
  esp-=4; W32(esp,0x5e243du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; imp_USER32_ChangeDisplaySettingsA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e243d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e243f: jne 0x5e2448
  if ((fr!=0)) goto L_005e2448;
  // 0x5e2441: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e2442: add esi, 0x9c
  { uint32_t a=esi, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005e2448:;
  // 0x5e2448: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e244c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e244d: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e244f: jl 0x5e2420
  if (((int32_t)fa<(int32_t)fb)) goto L_005e2420;
  // 0x5e2451: jmp 0x5e2473
  goto L_005e2473;
L_005e2453:;
  // 0x5e2453: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2455: jne 0x5e246f
  if ((fr!=0)) goto L_005e246f;
  // 0x5e2457: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e245b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e245c: call 0x662832
  esp-=4; W32(esp,0x5e2461u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2461: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2464: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e2465: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e2466: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2467: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e2468: add esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e246e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005e246f:;
  // 0x5e246f: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
L_005e2473:;
  // 0x5e2473: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5e2476: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2478: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e247a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e247c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5e2480: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5e2484: jle 0x5e2620
  if (((fr==0||((fr>>31)&1u)))) goto L_005e2620;
  // 0x5e248a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5e248c: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
L_005e2490:;
  // 0x5e2490: call 0x416940
  esp-=4; W32(esp,0x5e2495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2495: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e2497: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5e249b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e249c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e249d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e249f: call 0x416940
  esp-=4; W32(esp,0x5e24a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e24a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e24a5: call dword ptr [ebx + 0x1c]
  { uint32_t t=R32((uint32_t)(ebx+0x1cu)); esp-=4; W32(esp,0x5e24a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e24a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e24aa: jl 0x5e2608
  if ((((fr>>31)&1u))) goto L_005e2608;
  // 0x5e24b0: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e24b4: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5e24b8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e24ba: jge 0x5e24c2
  if ((!((fr>>31)&1u))) goto L_005e24c2;
  // 0x5e24bc: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005e24c2:;
  // 0x5e24c2: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e24c6: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5e24ca: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e24cc: jge 0x5e24d4
  if ((!((fr>>31)&1u))) goto L_005e24d4;
  // 0x5e24ce: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_005e24d4:;
  // 0x5e24d4: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x5e24d6: fcom dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); rt_fcom(c, y1, v);  }
  // 0x5e24dc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5e24de: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e24e1: jnp 0x5e2606
  if (!pf) goto L_005e2606;
  // 0x5e24e7: fcomp dword ptr [0x690c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5e24ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5e24ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e24f2: je 0x5e2608
  if ((fr==0)) goto L_005e2608;
  // 0x5e24f8: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e24fc: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5e24fe: sub eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2501: je 0x5e251f
  if ((fa==fb)) goto L_005e251f;
  // 0x5e2503: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e2506: je 0x5e2518
  if ((fa==fb)) goto L_005e2518;
  // 0x5e2508: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e250b: je 0x5e2511
  if ((fa==fb)) goto L_005e2511;
  // 0x5e250d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5e250f: jmp 0x5e2524
  goto L_005e2524;
L_005e2511:;
  // 0x5e2511: mov ebx, 0x1a
  ebx=(uint32_t)(0x1au);
  // 0x5e2516: jmp 0x5e2524
  goto L_005e2524;
L_005e2518:;
  // 0x5e2518: mov ebx, 0x19
  ebx=(uint32_t)(0x19u);
  // 0x5e251d: jmp 0x5e2524
  goto L_005e2524;
L_005e251f:;
  // 0x5e251f: mov ebx, 0x15
  ebx=(uint32_t)(0x15u);
L_005e2524:;
  // 0x5e2524: mov esi, dword ptr [esp + 0xf0]
  esi=(uint32_t)(R32((uint32_t)(esp+0xf0u)));
  // 0x5e252b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e252d: je 0x5e253f
  if ((fr==0)) goto L_005e253f;
  // 0x5e252f: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5e2533: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2535: je 0x5e253f
  if ((fa==fb)) goto L_005e253f;
  // 0x5e2537: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2539: jne 0x5e2608
  if ((fa!=fb)) goto L_005e2608;
L_005e253f:;
  // 0x5e253f: call 0x416940
  esp-=4; W32(esp,0x5e2544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2544: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5e2548: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5e254c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e254e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e254f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e2550: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e2551: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e2552: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2554: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5e2558: call 0x416940
  esp-=4; W32(esp,0x5e255du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00416940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e255d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e255e: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5e2562: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x5e2565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5e2565: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2567: jl 0x5e2608
  if ((((fr>>31)&1u))) goto L_005e2608;
  // 0x5e256d: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5e2571: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e2573: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2575: jle 0x5e259e
  if (((fr==0||((fr>>31)&1u)))) goto L_005e259e;
  // 0x5e2577: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e257a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005e2580:;
  // 0x5e2580: cmp dword ptr [eax], esi
  { uint32_t a=R32((uint32_t)(eax)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2582: jne 0x5e2592
  if ((fa!=fb)) goto L_005e2592;
  // 0x5e2584: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e2588: cmp dword ptr [eax + 4], edx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e258b: jne 0x5e2592
  if ((fa!=fb)) goto L_005e2592;
  // 0x5e258d: cmp dword ptr [eax + 8], ebx
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2590: je 0x5e259e
  if ((fa==fb)) goto L_005e259e;
L_005e2592:;
  // 0x5e2592: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e2596: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e2597: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e259a: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e259c: jl 0x5e2580
  if (((int32_t)fa<(int32_t)fb)) goto L_005e2580;
L_005e259e:;
  // 0x5e259e: cmp ecx, dword ptr [esp + 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25a2: jne 0x5e2608
  if ((fa!=fb)) goto L_005e2608;
  // 0x5e25a4: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e25a8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e25aa: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e25ac: jle 0x5e25d6
  if (((fr==0||((fr>>31)&1u)))) goto L_005e25d6;
  // 0x5e25ae: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e25b2: add eax, 0x6c
  { uint32_t a=eax, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005e25b5:;
  // 0x5e25b5: cmp dword ptr [eax - 4], 0x10
  { uint32_t a=R32((uint32_t)(eax+0xfffffffcu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25b9: jb 0x5e25cc
  if ((fa<fb)) goto L_005e25cc;
  // 0x5e25bb: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25bd: jne 0x5e25cc
  if ((fa!=fb)) goto L_005e25cc;
  // 0x5e25bf: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e25c3: cmp edi, dword ptr [eax + 4]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25c6: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5e25ca: je 0x5e25d6
  if ((fa==fb)) goto L_005e25d6;
L_005e25cc:;
  // 0x5e25cc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e25cd: add eax, 0x9c
  { uint32_t a=eax, b=0x9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e25d2: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25d4: jl 0x5e25b5
  if (((int32_t)fa<(int32_t)fb)) goto L_005e25b5;
L_005e25d6:;
  // 0x5e25d6: cmp ecx, dword ptr [esp + 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e25da: je 0x5e2608
  if ((fa==fb)) goto L_005e2608;
  // 0x5e25dc: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e25df: mov dword ptr [edi + eax], esi
  W32((uint32_t)(edi+eax),esi);
  // 0x5e25e2: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e25e5: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5e25e9: mov dword ptr [edi + ecx + 4], edx
  W32((uint32_t)(edi+ecx+0x4u),edx);
  // 0x5e25ed: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e25f1: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e25f4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e25f5: mov dword ptr [edi + eax + 8], ebx
  W32((uint32_t)(edi+eax+0x8u),ebx);
  // 0x5e25f9: add edi, 0xc
  { uint32_t a=edi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5e25fc: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5e2600: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5e2604: jmp 0x5e2608
  goto L_005e2608;
L_005e2606:;
  // 0x5e2606: fstp st(0)
  y1=y1; (void)0;
L_005e2608:;
  // 0x5e2608: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5e260c: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5e260f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e2610: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2612: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5e2616: jl 0x5e2490
  if (((int32_t)fa<(int32_t)fb)) goto L_005e2490;
  // 0x5e261c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005e2620:;
  // 0x5e2620: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2622: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5e2625: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5e262a: jne 0x5e264c
  if ((fr!=0)) goto L_005e264c;
  // 0x5e262c: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e262f: mov dword ptr [ecx], 0x280
  W32((uint32_t)(ecx),0x280u);
  // 0x5e2635: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e2638: mov dword ptr [edx + 4], 0x1e0
  W32((uint32_t)(edx+0x4u),0x1e0u);
  // 0x5e263f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e2642: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5e2646: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5e2649: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
L_005e264c:;
  // 0x5e264c: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x5e264f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e2652: push 0x5e2290
  { uint32_t v=0x5e2290u; esp-=4; W32(esp,v); }
  // 0x5e2657: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5e2659: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e265a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e265b: call 0x663a30
  esp-=4; W32(esp,0x5e2660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2660: lea edi, [ebp + 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x5e2663: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2666: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5e2668: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5e266a: mov byte ptr [0xbcc198], bl
  W8((uint32_t)(0xbcc198u),(ebx&0xffu));
  // 0x5e2670: call 0x5e22b0
  esp-=4; W32(esp,0x5e2675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e22b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2675: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2678: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x5e267b: jne 0x5e2698
  if ((fa!=fb)) goto L_005e2698;
  // 0x5e267d: mov esi, 0x71e630
  esi=(uint32_t)(0x71e630u);
  // 0x5e2682: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5e2684: call 0x5e22b0
  esp-=4; W32(esp,0x5e2689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e22b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e2689: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e268c: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x5e268f: jne 0x5e2698
  if ((fa!=fb)) goto L_005e2698;
  // 0x5e2691: mov dword ptr [ebp + 0x20], 0
  W32((uint32_t)(ebp+0x20u),0x0u);
L_005e2698:;
  // 0x5e2698: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x5e269b: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5e269e: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e26a1: lea eax, [edx + ecx*4]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x5e26a4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e26a6: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x5e26a8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e26ab: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5e26af: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x5e26b2: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5e26b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5e26b6: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5e26b9: call 0x662832
  esp-=4; W32(esp,0x5e26beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5e26be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005e26c1:;
  // 0x5e26c1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005e26c2:;
  // 0x5e26c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5e26c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e26c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e26c5: add esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e26cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005e26d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5e26d0: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e26d2: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e26d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e26d6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5e26d8: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e26da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5e26db: mov byte ptr [edi + 0x24], 0
  W8((uint32_t)(edi+0x24u),0x0u);
  // 0x5e26df: je 0x5e26ec
  if ((fa==fb)) goto L_005e26ec;
  // 0x5e26e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e26e2: call 0x662832
  esp-=4; W32(esp,0x5e26e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e26e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e26ea: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
L_005e26ec:;
  // 0x5e26ec: mov byte ptr [0xbcc19a], 0
  W8((uint32_t)(0xbcc19au),0x0u);
  // 0x5e26f3: mov dword ptr [edi + 0x20], ebx
  W32((uint32_t)(edi+0x20u),ebx);
  // 0x5e26f6: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x5e26fa: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5e26fc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e26fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005e2700:;
  // 0x5e2700: mov eax, dword ptr [esi + 0x71e640]
  eax=(uint32_t)(R32((uint32_t)(esi+0x71e640u)));
  // 0x5e2706: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e270b: mov byte ptr [esi + 0x71e648], 0
  W8((uint32_t)(esi+0x71e648u),0x0u);
  // 0x5e2712: jne 0x5e271c
  if ((fa!=fb)) goto L_005e271c;
  // 0x5e2714: cmp dword ptr [esi + 0x71e644], eax
  { uint32_t a=R32((uint32_t)(esi+0x71e644u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e271a: je 0x5e272c
  if ((fa==fb)) goto L_005e272c;
L_005e271c:;
  // 0x5e271c: cmp eax, dword ptr [edi + 8]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e271f: jne 0x5e2741
  if ((fa!=fb)) goto L_005e2741;
  // 0x5e2721: mov eax, dword ptr [esi + 0x71e644]
  eax=(uint32_t)(R32((uint32_t)(esi+0x71e644u)));
  // 0x5e2727: cmp eax, dword ptr [edi + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e272a: jne 0x5e2741
  if ((fa!=fb)) goto L_005e2741;
L_005e272c:;
  // 0x5e272c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e2730: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e2731: mov byte ptr [esi + 0x71e648], 1
  W8((uint32_t)(esi+0x71e648u),0x1u);
  // 0x5e2738: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5e273c: jmp 0x5e27d1
  goto L_005e27d1;
L_005e2741:;
  // 0x5e2741: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5e2746: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e2748: mov ebp, dword ptr [esi + 0x71e644]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x71e644u)));
  // 0x5e274e: mov ebx, dword ptr [esi + 0x71e640]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x71e640u)));
  // 0x5e2754: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e2755: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x5e2758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5e2758: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5e275a: imul ecx, ebx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5e275d: lea edx, [ecx + ecx*4]
  edx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5e2760: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5e2763: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e2765: jbe 0x5e27cf
  if ((fa<=fb)) goto L_005e27cf;
  // 0x5e2767: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5e276c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e276e: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5e2772: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e2773: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2775: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5e2777: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e2779: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5e277b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5e277c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5e277d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e277e: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x5e2781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5e2781: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e2783: jne 0x5e27cf
  if ((fr!=0)) goto L_005e27cf;
  // 0x5e2785: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5e278a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e278c: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5e2790: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e2791: mov edx, dword ptr [esi + 0x71e644]
  edx=(uint32_t)(R32((uint32_t)(esi+0x71e644u)));
  // 0x5e2797: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5e2799: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x5e279b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e279c: mov edx, dword ptr [esi + 0x71e640]
  edx=(uint32_t)(R32((uint32_t)(esi+0x71e640u)));
  // 0x5e27a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5e27a3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e27a4: call dword ptr [ecx + 0x68]
  { uint32_t t=R32((uint32_t)(ecx+0x68u)); esp-=4; W32(esp,0x5e27a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5e27a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5e27a9: jne 0x5e27c5
  if ((fr!=0)) goto L_005e27c5;
  // 0x5e27ab: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5e27af: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e27b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e27b2: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5e27b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5e27b5: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e27b9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5e27ba: mov byte ptr [esi + 0x71e648], 1
  W8((uint32_t)(esi+0x71e648u),0x1u);
  // 0x5e27c1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
L_005e27c5:;
  // 0x5e27c5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5e27c9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e27cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e27cc: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5e27cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005e27cf:;
  // 0x5e27cf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005e27d1:;
  // 0x5e27d1: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5e27d4: cmp esi, 0x6c
  { uint32_t a=esi, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e27d7: jb 0x5e2700
  if ((fa<fb)) goto L_005e2700;
  // 0x5e27dd: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5e27e1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e27e3: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x5e27e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5e27e7: je 0x5e29fb
  if ((fa==fb)) goto L_005e29fb;
  // 0x5e27ed: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e27f0: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e27f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5e27f4: call 0x662f9b
  esp-=4; W32(esp,0x5e27f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e27f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e27fc: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e27fe: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5e2800: jne 0x5e280b
  if ((fa!=fb)) goto L_005e280b;
  // 0x5e2802: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e2803: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5e2806: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e2807: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e280a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005e280b:;
  // 0x5e280b: mov dl, byte ptr [0x71e648]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e648u)))&0xffu);
  // 0x5e2811: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e2813: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2815: je 0x5e2833
  if ((fr==0)) goto L_005e2833;
  // 0x5e2817: mov ecx, dword ptr [0x71e640]
  ecx=(uint32_t)(R32((uint32_t)(0x71e640u)));
  // 0x5e281d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5e281f: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2821: mov eax, dword ptr [0x71e644]
  eax=(uint32_t)(R32((uint32_t)(0x71e644u)));
  // 0x5e2826: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5e2829: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e282b: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x5e282e: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_005e2833:;
  // 0x5e2833: mov al, byte ptr [0x71e654]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e654u)))&0xffu);
  // 0x5e2838: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e283a: je 0x5e2860
  if ((fr==0)) goto L_005e2860;
  // 0x5e283c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e283e: mov esi, dword ptr [0x71e64c]
  esi=(uint32_t)(R32((uint32_t)(0x71e64cu)));
  // 0x5e2844: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e2847: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e284a: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e284d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e284f: mov esi, dword ptr [0x71e650]
  esi=(uint32_t)(R32((uint32_t)(0x71e650u)));
  // 0x5e2855: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e2859: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e285b: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e285f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e2860:;
  // 0x5e2860: mov al, byte ptr [0x71e660]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e660u)))&0xffu);
  // 0x5e2865: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2867: je 0x5e288d
  if ((fr==0)) goto L_005e288d;
  // 0x5e2869: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e286b: mov esi, dword ptr [0x71e658]
  esi=(uint32_t)(R32((uint32_t)(0x71e658u)));
  // 0x5e2871: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e2874: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e2877: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e287a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e287c: mov esi, dword ptr [0x71e65c]
  esi=(uint32_t)(R32((uint32_t)(0x71e65cu)));
  // 0x5e2882: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e2886: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2888: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e288c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e288d:;
  // 0x5e288d: mov al, byte ptr [0x71e66c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e66cu)))&0xffu);
  // 0x5e2892: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2894: je 0x5e28ba
  if ((fr==0)) goto L_005e28ba;
  // 0x5e2896: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2898: mov esi, dword ptr [0x71e664]
  esi=(uint32_t)(R32((uint32_t)(0x71e664u)));
  // 0x5e289e: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e28a1: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e28a4: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e28a7: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28a9: mov esi, dword ptr [0x71e668]
  esi=(uint32_t)(R32((uint32_t)(0x71e668u)));
  // 0x5e28af: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e28b3: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28b5: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e28b9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e28ba:;
  // 0x5e28ba: mov al, byte ptr [0x71e678]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e678u)))&0xffu);
  // 0x5e28bf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e28c1: je 0x5e28e7
  if ((fr==0)) goto L_005e28e7;
  // 0x5e28c3: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28c5: mov esi, dword ptr [0x71e670]
  esi=(uint32_t)(R32((uint32_t)(0x71e670u)));
  // 0x5e28cb: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e28ce: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e28d1: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e28d4: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28d6: mov esi, dword ptr [0x71e674]
  esi=(uint32_t)(R32((uint32_t)(0x71e674u)));
  // 0x5e28dc: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e28e0: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28e2: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e28e6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e28e7:;
  // 0x5e28e7: mov al, byte ptr [0x71e684]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e684u)))&0xffu);
  // 0x5e28ec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e28ee: je 0x5e2914
  if ((fr==0)) goto L_005e2914;
  // 0x5e28f0: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e28f2: mov esi, dword ptr [0x71e67c]
  esi=(uint32_t)(R32((uint32_t)(0x71e67cu)));
  // 0x5e28f8: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e28fb: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e28fe: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e2901: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2903: mov esi, dword ptr [0x71e680]
  esi=(uint32_t)(R32((uint32_t)(0x71e680u)));
  // 0x5e2909: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e290d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e290f: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e2913: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e2914:;
  // 0x5e2914: mov al, byte ptr [0x71e690]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e690u)))&0xffu);
  // 0x5e2919: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e291b: je 0x5e2941
  if ((fr==0)) goto L_005e2941;
  // 0x5e291d: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e291f: mov esi, dword ptr [0x71e688]
  esi=(uint32_t)(R32((uint32_t)(0x71e688u)));
  // 0x5e2925: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e2928: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e292b: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e292e: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2930: mov esi, dword ptr [0x71e68c]
  esi=(uint32_t)(R32((uint32_t)(0x71e68cu)));
  // 0x5e2936: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e293a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e293c: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e2940: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e2941:;
  // 0x5e2941: mov al, byte ptr [0x71e69c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e69cu)))&0xffu);
  // 0x5e2946: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2948: je 0x5e296e
  if ((fr==0)) goto L_005e296e;
  // 0x5e294a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e294c: mov esi, dword ptr [0x71e694]
  esi=(uint32_t)(R32((uint32_t)(0x71e694u)));
  // 0x5e2952: lea eax, [ecx + ecx*2]
  eax=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e2955: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5e2958: mov dword ptr [eax + edx], esi
  W32((uint32_t)(eax+edx),esi);
  // 0x5e295b: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e295d: mov esi, dword ptr [0x71e698]
  esi=(uint32_t)(R32((uint32_t)(0x71e698u)));
  // 0x5e2963: mov dword ptr [eax + edx + 4], esi
  W32((uint32_t)(eax+edx+0x4u),esi);
  // 0x5e2967: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2969: mov dword ptr [eax + edx + 8], ebx
  W32((uint32_t)(eax+edx+0x8u),ebx);
  // 0x5e296d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005e296e:;
  // 0x5e296e: mov al, byte ptr [0x71e6a8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71e6a8u)))&0xffu);
  // 0x5e2973: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5e2975: je 0x5e299a
  if ((fr==0)) goto L_005e299a;
  // 0x5e2977: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2979: mov edx, dword ptr [0x71e6a0]
  edx=(uint32_t)(R32((uint32_t)(0x71e6a0u)));
  // 0x5e297f: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5e2982: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5e2985: mov dword ptr [ecx + eax], edx
  W32((uint32_t)(ecx+eax),edx);
  // 0x5e2988: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e298a: mov edx, dword ptr [0x71e6a4]
  edx=(uint32_t)(R32((uint32_t)(0x71e6a4u)));
  // 0x5e2990: mov dword ptr [ecx + eax + 4], edx
  W32((uint32_t)(ecx+eax+0x4u),edx);
  // 0x5e2994: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e2996: mov dword ptr [ecx + eax + 8], ebx
  W32((uint32_t)(ecx+eax+0x8u),ebx);
L_005e299a:;
  // 0x5e299a: lea esi, [edi + 0x14]
  esi=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x5e299d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5e299f: call 0x5e22b0
  esp-=4; W32(esp,0x5e29a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e22b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5e29a4: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e29a7: mov dword ptr [edi + 0x20], eax
  W32((uint32_t)(edi+0x20u),eax);
  // 0x5e29aa: jne 0x5e29d9
  if ((fa!=fb)) goto L_005e29d9;
  // 0x5e29ac: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5e29af: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e29b1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e29b3: mov dword ptr [edi + 0x20], ebx
  W32((uint32_t)(edi+0x20u),ebx);
  // 0x5e29b6: jle 0x5e29d9
  if (((int32_t)fa<=(int32_t)fb)) goto L_005e29d9;
  // 0x5e29b8: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e29ba: mov edx, 0x200
  edx=(uint32_t)(0x200u);
  // 0x5e29bf: nop 
L_005e29c0:;
  // 0x5e29c0: cmp dword ptr [eax], edx
  { uint32_t a=R32((uint32_t)(eax)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e29c2: jne 0x5e29c9
  if ((fa!=fb)) goto L_005e29c9;
  // 0x5e29c4: cmp dword ptr [eax + 4], edx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e29c7: je 0x5e29d6
  if ((fa==fb)) goto L_005e29d6;
L_005e29c9:;
  // 0x5e29c9: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5e29cc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5e29cd: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5e29d0: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5e29d2: jl 0x5e29c0
  if (((int32_t)fa<(int32_t)fb)) goto L_005e29c0;
  // 0x5e29d4: jmp 0x5e29d9
  goto L_005e29d9;
L_005e29d6:;
  // 0x5e29d6: mov dword ptr [edi + 0x20], ecx
  W32((uint32_t)(edi+0x20u),ecx);
L_005e29d9:;
  // 0x5e29d9: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5e29dc: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5e29de: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5e29e1: lea eax, [edx + ecx*4]
  eax=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x5e29e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5e29e6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5e29e8: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5e29eb: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5e29ee: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5e29f1: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5e29f4: mov byte ptr [0xbcc19a], 1
  W8((uint32_t)(0xbcc19au),0x1u);
L_005e29fb:;
  // 0x5e29fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5e29fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5e29fd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5e2a00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
