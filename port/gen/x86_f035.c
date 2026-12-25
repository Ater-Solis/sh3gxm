#include "x86rt.h"
#include "x86_funcs.h"

void F_004692a9(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004692a9;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x0=x0-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); x0=x0-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); x0=x0*v; }
  // 0x46918e: fsqrt 
  x0=sqrt(x0);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x0=v-x0; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4691d4: fstp st(0)
  x0=x0; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); x0=x0+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); x0=x0*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x0)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); x0=x0*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); x0=x0*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); x0=x0*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  goto L_004692ac;
L_004692a9:;
  // 0x4692a9: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4692aa: and al, 0x18
  { uint32_t r=(eax&0xffu)&0x18u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  x0=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); y1=y1*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x4694ab: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)x0)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  x0=x0; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); x0=x0+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x469547: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); x0=x0*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)x0));
  // 0x46962d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); y1=y1*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y1));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y3=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x46964a: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)x0)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  y1=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469694: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)x0));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)x0)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x0=x0*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4696b9: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x0=x0+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4696e5: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469709: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1*v; }
  // 0x46985c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y2=y2*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y1=y1+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); x0=x0*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x46991c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)x0)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); x0=x0*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0+v; }
  // 0x469940: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1-v; }
  // 0x469955: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469959: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x469961: fmulp st(1)
  x0=x0*y1; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  x0=x0; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  x0=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x0=x0*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  x0=x0; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x0=x0*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y1=y1*v; }
  // 0x4699f7: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x0=x0*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x469b44: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  x0=x0; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469c6a: fsqrt 
  x0=sqrt(x0);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x0=v-x0; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)x0));
  // 0x469c78: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x469c8b: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  x0=x0; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  y1=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  y1=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); x0=x0*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x0=x0*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=y1*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004692e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004692e0;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  x1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x1=x1-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); x1=x1-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x1=x1+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); x1=x1*v; }
  // 0x46918e: fsqrt 
  x1=sqrt(x1);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x1=v-x1; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x1));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  x1=sin(x1); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x4691d4: fstp st(0)
  x1=x1; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x1=x1*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x1)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x1=x1*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x1)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); x1=x1+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); x1=x1*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x1=x1+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); x1=x1*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); x1=x1*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); x1=x1*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x1=x1+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  goto L_004692e5;
L_004692e0:;
  // 0x4692e0: or eax, 0x6900c4
  { uint32_t r=eax|0x6900c4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004692e5:;
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x1=x1+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  x1=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x1=x1*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x1=x1*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x1=x1*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  x0=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); x0=x0*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x1=x1*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x1)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x1=x1*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x1)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x4694ab: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)x1)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  x1=x1; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); x1=x1+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x469547: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x1=x1+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, x1, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); x1=x1*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)x1));
  // 0x46962d: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); x0=x0*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)x0));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y2=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46964a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)x0)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)x1)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  x0=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469694: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)x1));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)x1)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x1=x1+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x1=x1*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); x0=x0*v; }
  // 0x4696b9: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x1=x1+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x1)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=x1; x0=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4696e5: fcos 
  x1=cos(x1); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x1=x1*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469709: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x1=x1*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x1=x1*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x1=x1*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x1=x1*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x1=x1*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x1=x1*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x1=x1*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0*v; }
  // 0x46985c: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x1=x1+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); x0=x0*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=x1; y1=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x0=x0+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); x1=x1*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x0=x0*v; }
  // 0x46991c: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)x1)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x1=x1+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x1));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); x1=x1*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x1=x1+v; }
  // 0x469940: fcos 
  x1=cos(x1); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); x0=x0-v; }
  // 0x469955: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x469959: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); x0=x0+v; }
  // 0x469961: fmulp st(1)
  x1=x1*x0; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  x0=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  x1=x1; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  x1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x1=x1*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  x1=x1; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x1=x1*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x0=x0*v; }
  // 0x4699f7: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x1=x1*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x0=x0*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x1=x1*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x1=x1*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x1=x1*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x1=x1*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x1=x1*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x1=x1*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x469b44: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  x1=x1; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x1=x1*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x469c6a: fsqrt 
  x1=sqrt(x1);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x1=v-x1; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)x1));
  // 0x469c78: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];
  // 0x469c8b: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  x1=x1; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  x0=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  x0=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); x1=x1*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x1=x1*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  x0=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x0=x0*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_0046954e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46954e: jmp 0x246ae22b
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_bad_jump(c, 0x46954eu, 0x246ae22bu);
}

void F_00469790(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00469790;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x0=x0-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); x0=x0-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); x0=x0*v; }
  // 0x46918e: fsqrt 
  x0=sqrt(x0);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x0=v-x0; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4691d4: fstp st(0)
  x0=x0; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); x0=x0+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); x0=x0*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x0)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); x0=x0*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); x0=x0*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); x0=x0*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  x0=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); y1=y1*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x4694ab: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)x0)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  x0=x0; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); x0=x0+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x469547: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); x0=x0*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)x0));
  // 0x46962d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); y1=y1*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y1));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y3=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x46964a: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)x0)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  y1=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469694: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)x0));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)x0)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x0=x0*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4696b9: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x0=x0+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4696e5: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469709: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  goto L_00469795;
L_00469790:;
  // 0x469790: and al, 0xc0
  { uint32_t r=(eax&0xffu)&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x469792: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x469794: add byte ptr [ecx - 0x218fdbb4], cl
  { uint32_t a=R8((uint32_t)(ecx+0xde70244cu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0xde70244cu),r); }
  goto L_0046979a;
L_00469795:;
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  x0=x0+y1; (void)0;
  goto L_0046979b;
L_0046979a:;
  // 0x46979a: rcr eax, 0x4c
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; rt_unimpl(c, 0x46979au, "rcr n");
  goto L_0046979d;
L_0046979b:;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  goto L_0046979f;
L_0046979d:;
  // 0x46979d: and al, 0x38
  { uint32_t r=(eax&0xffu)&0x38u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0046979f:;
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1*v; }
  // 0x46985c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y2=y2*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y1=y1+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); x0=x0*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x46991c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)x0)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); x0=x0*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0+v; }
  // 0x469940: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1-v; }
  // 0x469955: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469959: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x469961: fmulp st(1)
  x0=x0*y1; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  x0=x0; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  x0=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x0=x0*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  x0=x0; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x0=x0*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y1=y1*v; }
  // 0x4699f7: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x0=x0*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x469b44: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  x0=x0; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469c6a: fsqrt 
  x0=sqrt(x0);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x0=v-x0; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)x0));
  // 0x469c78: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x469c8b: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  x0=x0; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  y1=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  y1=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); x0=x0*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x0=x0*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=y1*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00469811(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00469811;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  x1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x1=x1-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); x1=x1-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x1=x1+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); x1=x1*v; }
  // 0x46918e: fsqrt 
  x1=sqrt(x1);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x1=v-x1; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x1));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  x1=sin(x1); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x4691d4: fstp st(0)
  x1=x1; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, x1, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x1=x1*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x1)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x1=x1*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x1)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); x1=x1+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); x1=x1*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x1)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x1=x1+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); x1=x1*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); x1=x1*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); x1=x1*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x1=x1+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x1=x1+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x1, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  x1=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x1=x1*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x1=x1*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x1=x1*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  x0=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); x0=x0*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x1, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x1=x1*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x1)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x1=x1*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x1)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x4694ab: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)x1)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  x1=x1; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  x1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x1=x1*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); x1=x1+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x1=x1*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x1=x1*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x469547: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=x1; x0=v-x0; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x1=x1+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, x1, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); x1=x1*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)x1));
  // 0x46962d: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); x0=x0*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)x0));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y2=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46964a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y1)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)x0)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)x1)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  x0=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469694: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)x1));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)x1)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x1=x1+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x1=x1*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); x0=x0*v; }
  // 0x4696b9: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x1=x1+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x1)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x1=x1+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=x1; x0=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4696e5: fcos 
  x1=cos(x1); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x1=x1*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469709: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x1=x1*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x1=x1*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x1=x1*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x1=x1*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x1=x1*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x1=x1*v; }
  goto L_00469816;
L_00469811:;
  // 0x469811: and al, 0xe0
  { uint32_t r=(eax&0xffu)&0xe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x469813: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x469815: add byte ptr [ebx + 0x2444d9d7], cl
  { uint32_t a=R8((uint32_t)(ebx+0x2444d9d7u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x2444d9d7u),r); }
  goto L_0046981b;
L_00469816:;
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  goto L_0046981c;
L_0046981b:;
  // 0x46981b: sub al, 0x2b
  { uint32_t a=(eax&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_0046981d;
L_0046981c:;
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  goto L_0046981e;
L_0046981d:;
  // 0x46981d: rcr al, 1
  { uint32_t a=(eax&0xffu); uint32_t r=(a>>1)|(cf<<7); of=((a>>7)&1u)^cf; cf=a&1u; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_0046981f;
L_0046981e:;
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0*v; }
  goto L_00469825;
L_0046981f:;
  // 0x46981f: mov word ptr [esp], fs
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; rt_unimpl(c, 0x46981fu, "mov (intraduisible)");
  // 0x469822: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x469824: add byte ptr [ecx + 0x842494], cl
  { uint32_t a=R8((uint32_t)(ecx+0x842494u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x842494u),r); }
  goto L_0046982a;
L_00469825:;
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  goto L_0046982c;
L_0046982a:;
  // 0x46982a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
L_0046982c:;
  // 0x46982c: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x1=x1*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x1=x1*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0*v; }
  // 0x46985c: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x1=x1*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x1=x1+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); x0=x0*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=x1; y1=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x0=x0+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); x1=x1*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x0=x0*v; }
  // 0x46991c: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)x1)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x1=x1+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x1));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); x1=x1*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x1=x1+v; }
  // 0x469940: fcos 
  x1=cos(x1); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x1=x1*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); x0=x0-v; }
  // 0x469955: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x469959: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); x0=x0+v; }
  // 0x469961: fmulp st(1)
  x1=x1*x0; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  x0=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  x1=x1; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  x1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x1=x1*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  x1=x1; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x1=x1*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x1=x1*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x0=x0*v; }
  // 0x4699f7: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x1=x1*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x0=x0*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x1=x1*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x1=x1*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x1=x1*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x1=x1*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x1=x1*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  x1=x1-x0; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x1=x1*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x1=x1*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x469b44: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x1=x1*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x1=x1*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  x1=x1; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x1=x1*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x469c6a: fsqrt 
  x1=sqrt(x1);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x1=v-x1; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)x1));
  // 0x469c78: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];
  // 0x469c8b: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  x1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  x1=x1; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  x1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  x0=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  x0=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); x1=x1*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x1=x1*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  x0=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x0=x0*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); x0=x0*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x1=x1*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x1=x1*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_00469920(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00469920;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); x0=x0-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); x0=x0-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); x0=x0*v; }
  // 0x46918e: fsqrt 
  x0=sqrt(x0);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); x0=v-x0; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  x0=sin(x0); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4691d4: fstp st(0)
  x0=x0; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, x0, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); x0=x0*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); x0=x0+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); x0=x0*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x0)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); x0=x0*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); x0=x0*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); x0=x0*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); x0=x0+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  x0=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); x0=x0*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  y1=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); y1=y1*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); x0=x0*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x4694ab: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)x0)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  x0=x0; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  x0=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); x0=x0*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); x0=x0+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); x0=x0*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x469547: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=x0; y1=v-y1; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, x0, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); x0=x0*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)x0));
  // 0x46962d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); y1=y1*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y1));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y3=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x46964a: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y1)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)x0)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  y1=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469694: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)x0));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)x0)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); x0=x0*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4696b9: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); x0=x0+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)x0)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4696e5: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469709: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); x0=x0*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); x0=x0*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1*v; }
  // 0x46985c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); x0=x0*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); x0=x0+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y2=y2*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y1=y1+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); x0=x0*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x46991c: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)x0)); (void)0;
  goto L_00469925;
L_00469920:;
  // 0x469920: and al, 0xe0
  { uint32_t r=(eax&0xffu)&0xe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x469922: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x469924: add byte ptr [ebx - 0x26dfdbbc], cl
  { uint32_t a=R8((uint32_t)(ebx+0xd9202444u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xd9202444u),r); }
  goto L_0046992a;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  goto L_0046992d;
L_0046992a:;
  // 0x46992a: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46992b: and al, 0x4c
  { uint32_t r=(eax&0xffu)&0x4cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0046992d:;
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)x0));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); x0=x0*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); x0=x0+v; }
  // 0x469940: fcos 
  x0=cos(x0); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1-v; }
  // 0x469955: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469959: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y1=y1+v; }
  // 0x469961: fmulp st(1)
  x0=x0*y1; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  x0=x0; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  x0=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); x0=x0*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  x0=x0; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); x0=x0*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y1=y1*v; }
  // 0x4699f7: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); x0=x0*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); x0=x0*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); x0=x0*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); x0=x0*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); x0=x0*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); x0=x0*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  x0=x0-y1; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); x0=x0*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x469b44: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); x0=x0*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  x0=x0; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); x0=x0*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469c4c: jle 0x469c52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x469c6a: fsqrt 
  x0=sqrt(x0);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); x0=v-x0; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)x0));
  // 0x469c78: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x469c8b: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  x0=x0; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  x0=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  y1=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  y1=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); x0=x0*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); x0=x0*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=y1*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y1=y1*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); x0=x0*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); x0=x0*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00469c49(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00469c49;
L_00469134:;
  // 0x469134: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469137: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x469139: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x46913c: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46913f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469141: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469144: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x46914a: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46914d: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x46914f: fcomp dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469152: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469154: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469157: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46915d: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x469160: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x469163: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469166: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469168: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46916b: je 0x469e1d
  if ((fr==0)) goto L_00469e1d;
  // 0x469171: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x469174: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x469177: fcomp dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46917c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46917f: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x469185: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469188: fmul qword ptr [0x6900e8]
  { double v=rt_f64(R64((uint32_t)(0x6900e8u))); y1=y1*v; }
  // 0x46918e: fsqrt 
  y1=sqrt(y1);
  // 0x469190: fsubr dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=v-y1; }
  // 0x469196: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x46919a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4691a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4691a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691a5: jp 0x4691af
  if (pf) goto L_004691af;
  // 0x4691a7: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_004691af:;
  // 0x4691af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4691b1: call 0x468d20
  esp-=4; W32(esp,0x4691b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4691b6: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691b9: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4691bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4691be: fld dword ptr [ebx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x4691c1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4691c3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4691c5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4691c9: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4691cc: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4691ce: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4691d0: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4691d4: fstp st(0)
  y1=y1; (void)0;
  // 0x4691d6: call 0x457dc0
  esp-=4; W32(esp,0x4691dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4691db: fcomp dword ptr [0x6b7674]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b7674u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4691e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4691e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4691e6: jne 0x4695f8
  if ((fr!=0)) goto L_004695f8;
  // 0x4691ec: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4691f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4691f1: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x4691f7: lea esi, [esp + 0x34]
  esi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4691fb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4691ff: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x469203: fmul dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); y1=y1*v; }
  // 0x469209: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x46920d: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469210: fadd qword ptr [0x6900d8]
  { double v=rt_f64(R64((uint32_t)(0x6900d8u))); y1=y1+v; }
  // 0x469216: fmul qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); y1=y1*v; }
  // 0x46921c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46921f: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x469221: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469223: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x469225: call 0x468a00
  esp-=4; W32(esp,0x46922au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46922a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46922d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46922f: je 0x46926a
  if ((fr==0)) goto L_0046926a;
  // 0x469231: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x469235: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46923b: call 0x662c40
  esp-=4; W32(esp,0x469240u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469240: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469244: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469248: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46924e: call 0x662c40
  esp-=4; W32(esp,0x469253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469253: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469257: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46925b: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x469261: call 0x662c40
  esp-=4; W32(esp,0x469266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469266: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046926a:;
  // 0x46926a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46926d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46926f: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469271: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469273: jne 0x469299
  if ((fr!=0)) goto L_00469299;
  // 0x469275: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469278: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x46927e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x469284: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x469288: fimul dword ptr [ebx + 0x38]
  { double v=(double)(int32_t)R32((uint32_t)(ebx+0x38u)); y1=y1*v; }
  // 0x46928b: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x469291: fmul dword ptr [0x6900c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c8u))); y1=y1*v; }
  // 0x469297: jmp 0x4692ac
  goto L_004692ac;
L_00469299:;
  // 0x469299: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46929c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x4692a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4692a8: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
L_004692ac:;
  // 0x4692ac: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692b0: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4692b3: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4692b5: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4692b9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4692bf: call 0x662c40
  esp-=4; W32(esp,0x4692c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4692c4: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4692c8: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4692cb: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x4692cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4692cf: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4692d1: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x4692d5: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x4692d9: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4692df: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x4692e5: call 0x662c40
  esp-=4; W32(esp,0x4692eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4692ea: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4692ee: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4692f0: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4692f2: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4692f4: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4692f8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x4692fc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y2=y2*v; }
  // 0x469302: call 0x662c40
  esp-=4; W32(esp,0x469307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469307: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x46930b: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46930d: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469311: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469315: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x46931b: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469321: call 0x662c40
  esp-=4; W32(esp,0x469326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469326: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469328: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46932d: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x469334: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x469338: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46933c: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469340: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469343: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469345: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x469349: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x46934b: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x46934f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469351: jne 0x469374
  if ((fr!=0)) goto L_00469374;
  // 0x469353: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x469356: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46935c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46935e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469361: jne 0x46936f
  if ((fr!=0)) goto L_0046936f;
  // 0x469363: movzx eax, word ptr [0x6b7810]
  eax=(uint32_t)(R16((uint32_t)(0x6b7810u)));
  // 0x46936a: add eax, dword ptr [ebx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x38u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46936d: jmp 0x469379
  goto L_00469379;
L_0046936f:;
  // 0x46936f: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x469372: jmp 0x469379
  goto L_00469379;
L_00469374:;
  // 0x469374: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469379:;
  // 0x469379: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x46937e: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469382: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469386: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x46938b: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x46938f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469390: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469392: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469396: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x46939a: call 0x468df0
  esp-=4; W32(esp,0x46939fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46939f: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x4693a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x4693a8: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x4693ac: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4693b0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4693b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4693b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4693b9: je 0x4693d8
  if ((fr==0)) goto L_004693d8;
  // 0x4693bb: fld dword ptr [0x715d440]
  y1=((double)rt_f32(R32((uint32_t)(0x715d440u))));
  // 0x4693c1: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x4693c7: call 0x662c40
  esp-=4; W32(esp,0x4693ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4693cc: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4693d0: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4693d4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_004693d8:;
  // 0x4693d8: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4693dc: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4693df: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); y1=y1*v; }
  // 0x4693e5: call 0x662c40
  esp-=4; W32(esp,0x4693eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4693ea: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4693ee: fmul dword ptr [0x6900b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b0u))); y1=y1*v; }
  // 0x4693f4: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x4693f7: fld dword ptr [0x6900c4]
  y2=((double)rt_f32(R32((uint32_t)(0x6900c4u))));
  // 0x4693fd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4693ff: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469401: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469403: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469407: call 0x662c40
  esp-=4; W32(esp,0x46940cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46940c: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469410: fmul dword ptr [0x6900ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900acu))); y2=y2*v; }
  // 0x469416: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469418: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46941a: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x46941e: call 0x662c40
  esp-=4; W32(esp,0x469423u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469423: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469429: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46942b: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x46942f: call 0x662c40
  esp-=4; W32(esp,0x469434u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469434: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469436: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x469439: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46943b: mov dword ptr [esp + 0x64], edi
  W32((uint32_t)(esp+0x64u),edi);
  // 0x46943f: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469441: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x469445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469447: jne 0x46945c
  if ((fr!=0)) goto L_0046945c;
  // 0x469449: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x46944c: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469452: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469454: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469457: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x46945a: jmp 0x469461
  goto L_00469461;
L_0046945c:;
  // 0x46945c: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
L_00469461:;
  // 0x469461: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469466: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x46946a: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x46946e: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469473: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469477: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469478: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46947a: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x46947e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469482: call 0x468df0
  esp-=4; W32(esp,0x469487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469487: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x46948b: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x469491: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469494: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x469498: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46949c: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x4694a2: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4694a6: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4694a9: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4694ab: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4694b1: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4694b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4694b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4694b8: jne 0x4694c3
  if ((fr!=0)) goto L_004694c3;
  // 0x4694ba: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x4694c1: jmp 0x4694d0
  goto L_004694d0;
L_004694c3:;
  // 0x4694c3: fstp st(0)
  y1=y1; (void)0;
  // 0x4694c5: mov dword ptr [esp + 0x9c], 0x3f800000
  W32((uint32_t)(esp+0x9cu),0x3f800000u);
L_004694d0:;
  // 0x4694d0: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4694d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4694d8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694da: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694dc: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4694de: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4694e2: call 0x468a00
  esp-=4; W32(esp,0x4694e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4694e7: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4694eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4694ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4694f0: je 0x46952b
  if ((fr==0)) goto L_0046952b;
  // 0x4694f2: fild dword ptr [esp + 0x30]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x4694f6: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x4694fc: call 0x662c40
  esp-=4; W32(esp,0x469501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469501: fild dword ptr [esp + 0x34]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x469505: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x469509: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x46950f: call 0x662c40
  esp-=4; W32(esp,0x469514u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469514: fild dword ptr [esp + 0x38]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x38u)));
  // 0x469518: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x46951c: fmul dword ptr [0x715d440]
  { double v=(double)rt_f32(R32((uint32_t)(0x715d440u))); y1=y1*v; }
  // 0x469522: call 0x662c40
  esp-=4; W32(esp,0x469527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469527: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
L_0046952b:;
  // 0x46952b: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46952e: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469531: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1+v; }
  // 0x469537: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x46953d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x469541: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x469547: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x469549: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46954d: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x46954f: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x469553: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469559: call 0x662c40
  esp-=4; W32(esp,0x46955eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46955e: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469562: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469565: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x469567: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469569: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46956b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x46956f: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469573: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469579: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x46957f: call 0x662c40
  esp-=4; W32(esp,0x469584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469584: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469588: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x46958a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46958c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46958e: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469592: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x469596: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y2=y2*v; }
  // 0x46959c: call 0x662c40
  esp-=4; W32(esp,0x4695a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4695a1: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4695a5: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4695a7: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4695ab: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4695af: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4695b5: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x4695bb: call 0x662c40
  esp-=4; W32(esp,0x4695c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4695c0: push 0x6b76b0
  { uint32_t v=0x6b76b0u; esp-=4; W32(esp,v); }
  // 0x4695c5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4695c7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4695cc: push 0x6b76a0
  { uint32_t v=0x6b76a0u; esp-=4; W32(esp,v); }
  // 0x4695d1: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4695d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4695d6: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x4695da: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x4695de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4695e0: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4695e4: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4695e8: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x4695ec: call 0x468df0
  esp-=4; W32(esp,0x4695f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4695f1: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4695f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004695f8:;
  // 0x4695f8: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4695fb: fcomp dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x469601: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469603: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469606: jnp 0x469e1d
  if (!pf) goto L_00469e1d;
  // 0x46960c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46960e: jne 0x469e1d
  if ((fr!=0)) goto L_00469e1d;
  // 0x469614: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469618: mov dword ptr [esp + 0x2c], 0x6b7814
  W32((uint32_t)(esp+0x2cu),0x6b7814u);
  // 0x469620: fmul qword ptr [0x6900a0]
  { double v=rt_f64(R64((uint32_t)(0x6900a0u))); y1=y1*v; }
  // 0x469626: fst dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y1));
  // 0x46962d: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469631: fmul qword ptr [0x690098]
  { double v=rt_f64(R64((uint32_t)(0x690098u))); y2=y2*v; }
  // 0x469637: fst dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2));
  // 0x46963e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469642: fld qword ptr [0x690090]
  y4=(rt_f64(R64((uint32_t)(0x690090u))));
  // 0x469648: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46964a: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x46964c: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3));
  // 0x469650: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y3)); (void)0;
  // 0x469657: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46965b: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x469662: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x469669: mov eax, 0xfffa
  eax=(uint32_t)(0xfffau);
  // 0x46966e: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x469675: fstp dword ptr [esp + 0xc0]
  W32((uint32_t)(esp+0xc0u), rt_u32f((float)y1)); (void)0;
  // 0x46967c: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x469680: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469684: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x469688: fld qword ptr [0x690088]
  y2=(rt_f64(R64((uint32_t)(0x690088u))));
  // 0x46968e: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x469692: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469694: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469696: fst dword ptr [esp + 0xc4]
  W32((uint32_t)(esp+0xc4u), rt_u32f((float)y1));
  // 0x46969d: fstp dword ptr [esp + 0xd4]
  W32((uint32_t)(esp+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x4696a4: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4696a7: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x4696aa: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y1=y1*v; }
  // 0x4696b0: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4696b3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y2=y2*v; }
  // 0x4696b9: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4696bb: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y1=y1+v; }
  // 0x4696c1: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
L_004696c5:;
  // 0x4696c5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4696c9: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4696cd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x4696cf: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4696d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4696d3: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d5: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4696d7: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696d9: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4696db: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4696dd: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4696e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x4696e5: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x4696e7: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4696eb: call 0x468a00
  esp-=4; W32(esp,0x4696f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4696f0: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4696f4: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x4696fb: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4696fe: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469702: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2*v; }
  // 0x469709: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46970b: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x46970f: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469715: call 0x662c40
  esp-=4; W32(esp,0x46971au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46971a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46971e: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469725: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469728: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46972c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x46972e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2*v; }
  // 0x469735: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469737: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x46973b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46973d: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469741: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469747: call 0x662c40
  esp-=4; W32(esp,0x46974cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46974c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469750: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469757: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469759: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46975d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46975f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y2=y2*v; }
  // 0x469766: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x46976a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46976c: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x469770: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469776: call 0x662c40
  esp-=4; W32(esp,0x46977bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46977b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46977f: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469786: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469788: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46978c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46978e: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y2=y2*v; }
  // 0x469795: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469799: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46979b: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x46979f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x4697a5: call 0x662c40
  esp-=4; W32(esp,0x4697aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4697aa: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697ae: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x4697b5: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4697b7: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697bb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4697bd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2*v; }
  // 0x4697c4: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4697c8: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4697ca: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x4697ce: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x4697d4: call 0x662c40
  esp-=4; W32(esp,0x4697d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4697d9: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4697dd: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x4697e4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4697e6: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4697ea: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4697ec: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2*v; }
  // 0x4697f3: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4697fa: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4697fc: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469800: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469806: call 0x662c40
  esp-=4; W32(esp,0x46980bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46980b: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46980f: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1*v; }
  // 0x469816: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469818: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46981c: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46981e: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y2=y2*v; }
  // 0x469825: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x46982c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46982e: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x469832: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469838: call 0x662c40
  esp-=4; W32(esp,0x46983du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46983d: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469841: fmul dword ptr [esp + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe4u))); y1=y1*v; }
  // 0x469848: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46984a: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46984e: mov dword ptr [esp + 0x90], esi
  W32((uint32_t)(esp+0x90u),esi);
  // 0x469855: fmul dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y2=y2*v; }
  // 0x46985c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46985e: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x469862: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469868: call 0x662c40
  esp-=4; W32(esp,0x46986du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46986d: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469872: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469877: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x46987c: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46987e: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469883: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x46988a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46988b: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x469892: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469893: lea edx, [esp + 0x78]
  edx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x469897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469898: mov dword ptr [esp + 0xb0], edi
  W32((uint32_t)(esp+0xb0u),edi);
  // 0x46989f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4698a1: lea edi, [esp + 0xb0]
  edi=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x4698a8: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4698ac: call 0x468b40
  esp-=4; W32(esp,0x4698b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4698b1: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4698b5: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4698b8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4698bb: cmp eax, 0x6b7824
  { uint32_t a=eax, b=0x6b7824u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4698c0: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4698c4: jl 0x4696c5
  if (((int32_t)fa<(int32_t)fb)) goto L_004696c5;
  // 0x4698ca: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x4698cd: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x4698d2: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x4698d5: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x4698dc: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x4698df: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x4698e3: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y2=y2*v; }
  // 0x4698e9: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x4698ed: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4698ef: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4698f3: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y3=y3*v; }
  // 0x4698f9: mov dword ptr [esp + 0x20], 0x6b7824
  W32((uint32_t)(esp+0x20u),0x6b7824u);
  // 0x469901: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x469903: fadd qword ptr [0x690078]
  { double v=rt_f64(R64((uint32_t)(0x690078u))); y2=y2+v; }
  // 0x469909: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x46990d: fmul qword ptr [0x690068]
  { double v=rt_f64(R64((uint32_t)(0x690068u))); y1=y1*v; }
  // 0x469913: fld dword ptr [ebx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469916: fmul qword ptr [0x690080]
  { double v=rt_f64(R64((uint32_t)(0x690080u))); y2=y2*v; }
  // 0x46991c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x46991e: fstp dword ptr [esp + 0xe0]
  W32((uint32_t)(esp+0xe0u), rt_u32f((float)y1)); (void)0;
L_00469925:;
  // 0x469925: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x469929: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x46992d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x46992f: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1));
  // 0x469933: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1*v; }
  // 0x469939: fadd dword ptr [esp + 0xe0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xe0u))); y1=y1+v; }
  // 0x469940: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x469942: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x469948: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46994e: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469952: fsub dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y2=y2-v; }
  // 0x469955: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x469957: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x469959: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x46995b: fadd dword ptr [0x68f144]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f144u))); y2=y2+v; }
  // 0x469961: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x469963: fld dword ptr [0x68f11c]
  y2=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
  // 0x469969: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x46996b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46996d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469970: je 0x46997a
  if ((fr==0)) goto L_0046997a;
  // 0x469972: fstp st(0)
  y1=y1; (void)0;
  // 0x469974: fld dword ptr [0x68f11c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f11cu))));
L_0046997a:;
  // 0x46997a: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x46997e: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x469980: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x469984: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x469988: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x46998a: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x46998e: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1*v; }
  // 0x469991: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469997: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469999: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46999c: jp 0x4699a6
  if (pf) goto L_004699a6;
  // 0x46999e: fstp st(0)
  y1=y1; (void)0;
  // 0x4699a0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004699a6:;
  // 0x4699a6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4699ac: call 0x662c40
  esp-=4; W32(esp,0x4699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4699b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4699b3: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x4699b8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699ba: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4699bc: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4699c0: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4699c4: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4699c8: jle 0x4699ce
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699ce;
  // 0x4699ca: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_004699ce:;
  // 0x4699ce: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d0: jle 0x4699d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699d6;
  // 0x4699d2: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_004699d6:;
  // 0x4699d6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4699d8: jle 0x4699de
  if (((int32_t)fa<=(int32_t)fb)) goto L_004699de;
  // 0x4699da: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_004699de:;
  // 0x4699de: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4699e2: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x4699e5: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y1=y1*v; }
  // 0x4699ec: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4699f0: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y2=y2*v; }
  // 0x4699f7: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4699f9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4699fd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469a03: call 0x662c40
  esp-=4; W32(esp,0x469a08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a08: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a0c: fmul dword ptr [esp + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa4u))); y1=y1*v; }
  // 0x469a13: mov esi, dword ptr [ebx + 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469a16: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a1c: fmul dword ptr [esp + 0xa0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xa0u))); y2=y2*v; }
  // 0x469a23: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a25: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469a29: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469a2b: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469a2f: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469a35: call 0x662c40
  esp-=4; W32(esp,0x469a3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a3a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a3e: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y1=y1*v; }
  // 0x469a45: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469a47: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a4b: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469a4d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y2=y2*v; }
  // 0x469a54: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469a58: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469a5a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469a5e: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469a64: call 0x662c40
  esp-=4; W32(esp,0x469a69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a69: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a6d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x469a74: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469a76: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469a7a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469a7c: fmul dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); y2=y2*v; }
  // 0x469a83: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x469a87: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469a89: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469a8d: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469a93: call 0x662c40
  esp-=4; W32(esp,0x469a98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469a98: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469a9c: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y1=y1*v; }
  // 0x469aa3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469aa5: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469aa9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469aab: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y2=y2*v; }
  // 0x469ab2: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x469ab6: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469ab8: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469abc: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469ac2: call 0x662c40
  esp-=4; W32(esp,0x469ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469ac7: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469acb: fmul dword ptr [esp + 0xc4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc4u))); y1=y1*v; }
  // 0x469ad2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469ad4: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469ad8: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469ada: fmul dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); y2=y2*v; }
  // 0x469ae1: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x469ae5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469ae7: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469aeb: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469af1: call 0x662c40
  esp-=4; W32(esp,0x469af6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469af6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469afa: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y1=y1*v; }
  // 0x469b01: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469b03: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b07: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469b09: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y2=y2*v; }
  // 0x469b10: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x469b14: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x469b16: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x469b1a: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469b20: call 0x662c40
  esp-=4; W32(esp,0x469b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b25: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x469b29: fmul dword ptr [esp + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd4u))); y1=y1*v; }
  // 0x469b30: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469b32: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x469b36: mov dword ptr [esp + 0x80], edi
  W32((uint32_t)(esp+0x80u),edi);
  // 0x469b3d: fmul dword ptr [esp + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xd0u))); y2=y2*v; }
  // 0x469b44: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x469b46: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x469b4a: fmul dword ptr [0x690070]
  { double v=(double)rt_f32(R32((uint32_t)(0x690070u))); y1=y1*v; }
  // 0x469b50: call 0x662c40
  esp-=4; W32(esp,0x469b55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b55: push 0x6b7730
  { uint32_t v=0x6b7730u; esp-=4; W32(esp,v); }
  // 0x469b5a: push 0x6b7720
  { uint32_t v=0x6b7720u; esp-=4; W32(esp,v); }
  // 0x469b5f: push 0x6b7710
  { uint32_t v=0x6b7710u; esp-=4; W32(esp,v); }
  // 0x469b64: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469b66: push 0x6b7700
  { uint32_t v=0x6b7700u; esp-=4; W32(esp,v); }
  // 0x469b6b: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x469b72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469b73: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x469b77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469b78: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469b7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469b7f: lea edi, [esp + 0xa0]
  edi=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x469b86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x469b8a: mov dword ptr [esp + 0xa4], esi
  W32((uint32_t)(esp+0xa4u),esi);
  // 0x469b91: call 0x468b40
  esp-=4; W32(esp,0x469b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469b96: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x469b9a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469b9d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469ba0: cmp eax, 0x6b7854
  { uint32_t a=eax, b=0x6b7854u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469ba5: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469ba9: jl 0x469925
  if (((int32_t)fa<(int32_t)fb)) goto L_00469925;
  // 0x469baf: mov dword ptr [esp + 0x20], 0x6b77a0
  W32((uint32_t)(esp+0x20u),0x6b77a0u);
  // 0x469bb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x469bb9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00469bc0:;
  // 0x469bc0: mov eax, dword ptr [esp + esi + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+esi+0xe4u)));
  // 0x469bc7: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x469bca: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x469bcd: push 0xfffc
  { uint32_t v=0xfffcu; esp-=4; W32(esp,v); }
  // 0x469bd2: lea ecx, [eax + 0x6b7690]
  ecx=(uint32_t)((uint32_t)(eax+0x6b7690u));
  // 0x469bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bd9: mov ecx, dword ptr [esi + 0x6b777c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x6b777cu)));
  // 0x469bdf: lea edx, [eax + 0x6b7680]
  edx=(uint32_t)((uint32_t)(eax+0x6b7680u));
  // 0x469be5: mov eax, dword ptr [esi + 0x6b7760]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b7760u)));
  // 0x469beb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469bec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469bed: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x469bf1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x469bf2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x469bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469bf5: call 0x468fa0
  esp-=4; W32(esp,0x469bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469bfa: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x469bfe: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x469c01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469c04: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469c07: cmp eax, 0x6b7800
  { uint32_t a=eax, b=0x6b7800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c0c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x469c10: jl 0x469bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_00469bc0;
  // 0x469c12: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469c15: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469c1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469c1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469c20: jp 0x469c2a
  if (pf) goto L_00469c2a;
  // 0x469c22: fstp st(0)
  y1=y1; (void)0;
  // 0x469c24: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469c2a:;
  // 0x469c2a: fmul dword ptr [0x6900b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b4u))); y1=y1*v; }
  // 0x469c30: call 0x662c40
  esp-=4; W32(esp,0x469c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469c35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x469c37: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x469c3c: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c3e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x469c40: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x469c44: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x469c48: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  goto L_00469c4c;
L_00469c49:;
  // 0x469c49: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x469c4a: and al, 0x38
  { uint32_t r=(eax&0xffu)&0x38u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00469c4c:;
  // 0x469c4c: jle 0x469c52
  if ((zf||sf!=of)) goto L_00469c52;
  // 0x469c4e: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
L_00469c52:;
  // 0x469c52: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c54: jle 0x469c5a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c5a;
  // 0x469c56: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
L_00469c5a:;
  // 0x469c5a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469c5c: jle 0x469c62
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469c62;
  // 0x469c5e: mov dword ptr [esp + 0x38], esi
  W32((uint32_t)(esp+0x38u),esi);
L_00469c62:;
  // 0x469c62: fld dword ptr [ebx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x469c65: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469c68: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x469c6a: fsqrt 
  y1=sqrt(y1);
  // 0x469c6c: fsubr dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y1=v-y1; }
  // 0x469c72: fst dword ptr [0x8984c8]
  W32((uint32_t)(0x8984c8u), rt_u32f((float)y1));
  // 0x469c78: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469c7c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469c7e: fld dword ptr [0x68ecf4]
  y3=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469c84: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x469c86: call 0x662c40
  esp-=4; W32(esp,0x469c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x469c8b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x469c8d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x469c93: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469c96: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x469c98: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469c9a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x469c9e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x469ca2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x469ca6: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469caa: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x469cb0: call 0x662c40
  esp-=4; W32(esp,0x469cb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469cb5: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469cbb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x469cbd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469cbf: mov dword ptr [esp + 0x54], ecx
  W32((uint32_t)(esp+0x54u),ecx);
  // 0x469cc3: call 0x662c40
  esp-=4; W32(esp,0x469cc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469cc8: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469ccc: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469cd2: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469cd4: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469cd8: call 0x662c40
  esp-=4; W32(esp,0x469cddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469cdd: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469ce2: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469ce4: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469ce9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469cee: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469cf2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x469cf3: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x469cf7: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x469cfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469cfd: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469d01: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469d05: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469d09: call 0x468df0
  esp-=4; W32(esp,0x469d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469d0e: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x469d11: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x469d17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469d1a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x469d1c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469d1f: jp 0x469d29
  if (pf) goto L_00469d29;
  // 0x469d21: fstp st(0)
  y1=y1; (void)0;
  // 0x469d23: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00469d29:;
  // 0x469d29: fld dword ptr [0x68eac4]
  y2=((double)rt_f32(R32((uint32_t)(0x68eac4u))));
  // 0x469d2f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d31: call 0x662c40
  esp-=4; W32(esp,0x469d36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d36: fld dword ptr [0x690064]
  y2=((double)rt_f32(R32((uint32_t)(0x690064u))));
  // 0x469d3c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469d3e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d40: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x469d44: call 0x662c40
  esp-=4; W32(esp,0x469d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d49: fmul dword ptr [0x690060]
  { double v=(double)rt_f32(R32((uint32_t)(0x690060u))); y1=y1*v; }
  // 0x469d4f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x469d51: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x469d55: call 0x662c40
  esp-=4; W32(esp,0x469d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469d5a: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x469d5f: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d61: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x469d65: jle 0x469d6b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d6b;
  // 0x469d67: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
L_00469d6b:;
  // 0x469d6b: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d6d: jle 0x469d73
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d73;
  // 0x469d6f: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
L_00469d73:;
  // 0x469d73: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469d75: jle 0x469d7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00469d7b;
  // 0x469d77: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_00469d7b:;
  // 0x469d7b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x469d7f: mov esi, dword ptr [ebx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x469d82: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x469d88: fld dword ptr [0x68ecf4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ecf4u))));
  // 0x469d8e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x469d90: call 0x662c40
  esp-=4; W32(esp,0x469d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469d95: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x469d99: fmul dword ptr [0x68ef60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef60u))); y2=y2*v; }
  // 0x469d9f: mov edi, dword ptr [ebx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x469da2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x469da4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x469da6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x469daa: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x469dae: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469db2: fmul dword ptr [0x6900c4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c4u))); y2=y2*v; }
  // 0x469db8: call 0x662c40
  esp-=4; W32(esp,0x469dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469dbd: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x469dc3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x469dc5: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x469dc7: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x469dcb: call 0x662c40
  esp-=4; W32(esp,0x469dd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469dd0: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x469dd4: fmul dword ptr [0x6900bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900bcu))); y1=y1*v; }
  // 0x469dda: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x469ddc: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x469de0: call 0x662c40
  esp-=4; W32(esp,0x469de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469de5: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x469de7: mov eax, 0xfffc
  eax=(uint32_t)(0xfffcu);
  // 0x469dec: push 0x6b7690
  { uint32_t v=0x6b7690u; esp-=4; W32(esp,v); }
  // 0x469df1: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x469df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x469df9: push 0x6b7680
  { uint32_t v=0x6b7680u; esp-=4; W32(esp,v); }
  // 0x469dfe: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x469e02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e05: lea esi, [esp + 0x60]
  esi=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x469e09: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x469e0d: mov dword ptr [esp + 0x74], edi
  W32((uint32_t)(esp+0x74u),edi);
  // 0x469e11: call 0x468df0
  esp-=4; W32(esp,0x469e16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e16: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x469e1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00469e1d:;
  // 0x469e1d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x469e1e: add ebx, 0x50
  { uint32_t a=ebx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x469e21: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x469e24: mov dword ptr [esp + 0x48], edi
  W32((uint32_t)(esp+0x48u),edi);
  // 0x469e28: jl 0x469134
  if (((int32_t)fa<(int32_t)fb)) goto L_00469134;
  // 0x469e2e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e33: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e35: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x469e37: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x469e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e3a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x469e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x469e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x469e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x469e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x469e49: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x469e4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e4f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x469e55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x469e55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x469e57: call 0x413570
  esp-=4; W32(esp,0x469e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e5c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e5f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x469e60: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00469e5b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x469e5b: inc dword ptr [ebx + 0x5e5f04c4]
  { uint32_t r=(R32((uint32_t)(ebx+0x5e5f04c4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x5e5f04c4u),r); }
  // 0x469e61: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469e63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x469e64: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x469e66: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x469e67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00469e70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x469e70: call 0x468ad0
  esp-=4; W32(esp,0x469e75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e75: mov eax, dword ptr [0x6b7670]
  eax=(uint32_t)(R32((uint32_t)(0x6b7670u)));
  // 0x469e7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e7c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469e80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x469e81: call 0x468840
  esp-=4; W32(esp,0x469e86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469e86: mov al, byte ptr [0x898422]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x898422u)))&0xffu);
  // 0x469e8b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469e8e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469e90: mov dword ptr [0x6b7670], 0x3f800000
  W32((uint32_t)(0x6b7670u),0x3f800000u);
  // 0x469e9a: je 0x469f2e
  if ((fr==0)) goto L_00469f2e;
  // 0x469ea0: mov al, byte ptr [0x898420]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x898420u)))&0xffu);
  // 0x469ea5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469ea7: mov byte ptr [0x898422], 0
  W8((uint32_t)(0x898422u),0x0u);
  // 0x469eae: jne 0x469f2e
  if ((fr!=0)) goto L_00469f2e;
  // 0x469eb0: call 0x457980
  esp-=4; W32(esp,0x469eb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469eb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469eb7: je 0x469f2e
  if ((fr==0)) goto L_00469f2e;
  // 0x469eb9: call 0x457dc0
  esp-=4; W32(esp,0x469ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469ebe: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469ec4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469ec6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469ec9: jnp 0x469f2e
  if (!pf) goto L_00469f2e;
  // 0x469ecb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x469ecc: push 0x898420
  { uint32_t v=0x898420u; esp-=4; W32(esp,v); }
  // 0x469ed1: call 0x468180
  esp-=4; W32(esp,0x469ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469ed6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x469ed8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469edb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469edd: je 0x469eed
  if ((fr==0)) goto L_00469eed;
  // 0x469edf: fld dword ptr [0x898424]
  y1=((double)rt_f32(R32((uint32_t)(0x898424u))));
  // 0x469ee5: fsub dword ptr [0x898428]
  { double v=(double)rt_f32(R32((uint32_t)(0x898428u))); y1=y1-v; }
  // 0x469eeb: jmp 0x469ef5
  goto L_00469ef5;
L_00469eed:;
  // 0x469eed: fld dword ptr [0x898428]
  y1=((double)rt_f32(R32((uint32_t)(0x898428u))));
  // 0x469ef3: fchs 
  y1=-y1;
L_00469ef5:;
  // 0x469ef5: fmul qword ptr [0x68ed00]
  { double v=rt_f64(R64((uint32_t)(0x68ed00u))); y1=y1*v; }
  // 0x469efb: fadd dword ptr [0x898428]
  { double v=(double)rt_f32(R32((uint32_t)(0x898428u))); y1=y1+v; }
  // 0x469f01: fstp dword ptr [0x898428]
  W32((uint32_t)(0x898428u), rt_u32f((float)y1)); (void)0;
  // 0x469f07: call 0x468170
  esp-=4; W32(esp,0x469f0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00468170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469f0c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469f0e: jne 0x469f17
  if ((fr!=0)) goto L_00469f17;
  // 0x469f10: mov dword ptr [0x898428], eax
  W32((uint32_t)(0x898428u),eax);
  // 0x469f15: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00469f17:;
  // 0x469f17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x469f19: push 0x715d3f0
  { uint32_t v=0x715d3f0u; esp-=4; W32(esp,v); }
  // 0x469f1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x469f1f: mov eax, 0x898420
  eax=(uint32_t)(0x898420u);
  // 0x469f24: call 0x4690a0
  esp-=4; W32(esp,0x469f29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004690a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469f29: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469f2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x469f2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00469f2e:;
  // 0x469f2e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x469f30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00469f40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x469f40: mov dword ptr [0x8984c8], 0
  W32((uint32_t)(0x8984c8u),0x0u);
  // 0x469f4a: call 0x457980
  esp-=4; W32(esp,0x469f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469f4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x469f51: je 0x469f6a
  if ((fr==0)) goto L_00469f6a;
  // 0x469f53: call 0x457dc0
  esp-=4; W32(esp,0x469f58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x469f58: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x469f5e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x469f60: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x469f63: jnp 0x469f6a
  if (!pf) goto L_00469f6a;
  // 0x469f65: jmp 0x469e70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00469e70(c); return;
L_00469f6a:;
  // 0x469f6a: push 0x8983d0
  { uint32_t v=0x8983d0u; esp-=4; W32(esp,v); }
  // 0x469f6f: push 0x8983e0
  { uint32_t v=0x8983e0u; esp-=4; W32(esp,v); }
  // 0x469f74: call 0x457ba0
  esp-=4; W32(esp,0x469f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x469f79: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x469f7c: mov dword ptr [0x898428], 0
  W32((uint32_t)(0x898428u),0x0u);
  // 0x469f86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046a050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a050: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46a054: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46a058: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a059: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a05a: call 0x46a8f0
  esp-=4; W32(esp,0x46a05fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a05f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a062: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a064: je 0x46a089
  if ((fr==0)) goto L_0046a089;
  // 0x46a066: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a06a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a06c: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x46a06f: jbe 0x46a077
  if ((fr==0)) goto L_0046a077;
L_0046a071:;
  // 0x46a071: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46a072: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46a075: jne 0x46a071
  if (!zf) goto L_0046a071;
L_0046a077:;
  // 0x46a077: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46a07b: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46a07e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a07f: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46a082: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a083: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46a084: call 0x62af9c
  esp-=4; W32(esp,0x46a089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0046a089:;
  // 0x46a089: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a08c(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a08c: nop 
  // 0x46a08d: nop 
  // 0x46a08e: nop 
  // 0x46a08f: nop 
  // 0x46a090: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46a094: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46a098: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a09b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a09c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a09d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a09e: call 0x46a8f0
  esp-=4; W32(esp,0x46a0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46a0a3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46a0a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a0a8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a0aa: je 0x46a212
  if ((fr==0)) goto L_0046a212;
  // 0x46a0b0: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x46a0b6: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46a0bc: mov eax, dword ptr [esi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x46a0c2: mov ecx, dword ptr [esi + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x46a0c8: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x46a0cc: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x46a0d0: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x46a0d4: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x46a0d9: mov dword ptr [esi + 0x90], eax
  W32((uint32_t)(esi+0x90u),eax);
  // 0x46a0df: mov dword ptr [esi + 0x8c], eax
  W32((uint32_t)(esi+0x8cu),eax);
  // 0x46a0e5: mov dword ptr [esi + 0x88], eax
  W32((uint32_t)(esi+0x88u),eax);
  // 0x46a0eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a0ec: lea edi, [esi + 0x20]
  edi=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x46a0ef: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46a0f3: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46a0f7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a0f9: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a0fb: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x46a0fd: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x46a0ff: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a101: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x46a104: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x46a107: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a109: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x46a10c: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x46a10f: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x46a112: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46a115: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46a11b: fdiv dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1/v; }
  // 0x46a11f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a121: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y2=y2*v; }
  // 0x46a124: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x46a127: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a129: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y2=y2*v; }
  // 0x46a12c: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x46a12f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a131: fmul dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y2=y2*v; }
  // 0x46a134: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x46a137: fmul dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1*v; }
  // 0x46a13a: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x46a13d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46a143: fdiv dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1/v; }
  // 0x46a147: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a149: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x46a14c: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x46a14f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a151: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y2=y2*v; }
  // 0x46a154: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x46a157: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a159: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x46a15c: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x46a15f: fmul dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); y1=y1*v; }
  // 0x46a162: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x46a165: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x46a168: jbe 0x46a176
  if ((fr==0)) goto L_0046a176;
  // 0x46a16a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0046a170:;
  // 0x46a170: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46a171: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46a174: jne 0x46a170
  if (!zf) goto L_0046a170;
L_0046a176:;
  // 0x46a176: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46a17a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a17b: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46a17e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a17f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46a180: call 0x62af9c
  esp-=4; W32(esp,0x46a185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46a185: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46a189: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46a18d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46a191: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a195: mov dword ptr [esi + 0x8c], ecx
  W32((uint32_t)(esi+0x8cu),ecx);
  // 0x46a19b: mov dword ptr [esi + 0x90], edx
  W32((uint32_t)(esi+0x90u),edx);
  // 0x46a1a1: mov dword ptr [esi + 0x88], eax
  W32((uint32_t)(esi+0x88u),eax);
  // 0x46a1a7: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x46a1a9: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x46a1ab: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46a1af: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x46a1b2: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46a1b5: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46a1b9: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x46a1bc: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x46a1bf: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46a1c3: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x46a1c6: fstp dword ptr [edi + 0xc]
  W32((uint32_t)(edi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46a1c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a1ca: fld dword ptr [esi + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8cu))));
  // 0x46a1d0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a1d2: fmul dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y2=y2*v; }
  // 0x46a1d5: fstp dword ptr [esi + 0x30]
  W32((uint32_t)(esi+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x46a1d8: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a1da: fmul dword ptr [esi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x34u))); y2=y2*v; }
  // 0x46a1dd: fstp dword ptr [esi + 0x34]
  W32((uint32_t)(esi+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x46a1e0: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a1e2: fmul dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); y2=y2*v; }
  // 0x46a1e5: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x46a1e8: fmul dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1*v; }
  // 0x46a1eb: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x46a1ee: fld dword ptr [esi + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x90u))));
  // 0x46a1f4: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a1f6: fmul dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y2=y2*v; }
  // 0x46a1f9: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x46a1fc: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a1fe: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y2=y2*v; }
  // 0x46a201: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x46a204: fld st(0)
  { double v=y1; y2=(v); }
  // 0x46a206: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y2=y2*v; }
  // 0x46a209: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x46a20c: fmul dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); y1=y1*v; }
  // 0x46a20f: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
L_0046a212:;
  // 0x46a212: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a213: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a216: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046a1fa(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a1fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a1fb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a1fc: fld st(0)
  { double v=x0; y1=(v); }
  // 0x46a1fe: fmul dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y1=y1*v; }
  // 0x46a201: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x46a204: fld st(0)
  { double v=x0; y1=(v); }
  // 0x46a206: fmul dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1*v; }
  // 0x46a209: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x46a20c: fmul dword ptr [esi + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4cu))); x0=x0*v; }
  // 0x46a20f: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x46a212: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a213: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a216: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_0046a220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a220: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46a224: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a228: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a22a: call 0x46a8f0
  esp-=4; W32(esp,0x46a22fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a22f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a232: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a234: je 0x46a280
  if ((fr==0)) goto L_0046a280;
  // 0x46a236: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46a23a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a23b: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x46a23d: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46a23f: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x46a241: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46a244: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x46a247: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46a24a: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x46a24d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46a250: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x46a253: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46a257: lea ecx, [eax + 0x100]
  ecx=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x46a25d: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46a25f: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x46a261: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46a264: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x46a267: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46a26a: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x46a26d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46a270: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46a273: mov edx, dword ptr [eax + 0x110]
  edx=(uint32_t)(R32((uint32_t)(eax+0x110u)));
  // 0x46a279: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a27d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46a27f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0046a280:;
  // 0x46a280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a243(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a243: add al, 0x89
  { uint32_t a=(eax&0xffu), b=0x89u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46a245: jno 0x46a24b
  if (!of) goto L_0046a24b;
  // 0x46a247: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46a24a: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  goto L_0046a24d;
L_0046a24b:;
  // 0x46a24b: jno 0x46a255
  if (!of) goto L_0046a255;
L_0046a24d:;
  // 0x46a24d: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46a250: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x46a253: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  goto L_0046a257;
L_0046a255:;
  // 0x46a255: and al, 0xc
  { uint32_t r=(eax&0xffu)&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0046a257:;
  // 0x46a257: lea ecx, [eax + 0x100]
  ecx=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x46a25d: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46a25f: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x46a261: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46a264: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x46a267: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46a26a: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x46a26d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46a270: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46a273: mov edx, dword ptr [eax + 0x110]
  edx=(uint32_t)(R32((uint32_t)(eax+0x110u)));
  // 0x46a279: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a27d: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46a27f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a2d0: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a2d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a2d7: jne 0x46a2ec
  if ((fr!=0)) goto L_0046a2ec;
  // 0x46a2d9: mov dword ptr [0x89e2e4], edx
  W32((uint32_t)(0x89e2e4u),edx);
  // 0x46a2df: mov dword ptr [edx + 0xb0], eax
  W32((uint32_t)(edx+0xb0u),eax);
  // 0x46a2e5: mov dword ptr [edx + 0xac], eax
  W32((uint32_t)(edx+0xacu),eax);
  // 0x46a2eb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a2ec:;
  // 0x46a2ec: mov ecx, dword ptr [0x89e2e8]
  ecx=(uint32_t)(R32((uint32_t)(0x89e2e8u)));
  // 0x46a2f2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a2f4: je 0x46a300
  if ((fr==0)) goto L_0046a300;
  // 0x46a2f6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46a2f8: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x46a2fe: jmp 0x46a302
  goto L_0046a302;
L_0046a300:;
  // 0x46a300: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0046a302:;
  // 0x46a302: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a304: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a305: je 0x46a325
  if ((fr==0)) goto L_0046a325;
  // 0x46a307: mov si, word ptr [edx + 0x80]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x80u)))&0xffffu);
  // 0x46a30e: mov edi, edi
  edi=(uint32_t)(edi);
L_0046a310:;
  // 0x46a310: cmp si, word ptr [eax + 0x80]
  { uint32_t a=(esi&0xffffu), b=R16((uint32_t)(eax+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a317: jbe 0x46a33d
  if ((fa<=fb)) goto L_0046a33d;
  // 0x46a319: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46a31b: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x46a321: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a323: jne 0x46a310
  if ((fr!=0)) goto L_0046a310;
L_0046a325:;
  // 0x46a325: mov dword ptr [ecx + 0xb0], edx
  W32((uint32_t)(ecx+0xb0u),edx);
  // 0x46a32b: mov dword ptr [edx + 0xb0], 0
  W32((uint32_t)(edx+0xb0u),0x0u);
  // 0x46a335: mov dword ptr [edx + 0xac], ecx
  W32((uint32_t)(edx+0xacu),ecx);
  // 0x46a33b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a33c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a33d:;
  // 0x46a33d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a33f: je 0x46a35b
  if ((fr==0)) goto L_0046a35b;
  // 0x46a341: mov dword ptr [ecx + 0xb0], edx
  W32((uint32_t)(ecx+0xb0u),edx);
  // 0x46a347: mov dword ptr [eax + 0xac], edx
  W32((uint32_t)(eax+0xacu),edx);
  // 0x46a34d: mov dword ptr [edx + 0xb0], eax
  W32((uint32_t)(edx+0xb0u),eax);
  // 0x46a353: mov dword ptr [edx + 0xac], ecx
  W32((uint32_t)(edx+0xacu),ecx);
  // 0x46a359: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a35a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a35b:;
  // 0x46a35b: mov dword ptr [0x89e2e4], edx
  W32((uint32_t)(0x89e2e4u),edx);
  // 0x46a361: mov dword ptr [eax + 0xac], edx
  W32((uint32_t)(eax+0xacu),edx);
  // 0x46a367: mov dword ptr [edx + 0xb0], eax
  W32((uint32_t)(edx+0xb0u),eax);
  // 0x46a36d: mov dword ptr [edx + 0xac], ecx
  W32((uint32_t)(edx+0xacu),ecx);
  // 0x46a373: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a374: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a3f0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46a3f2: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a3f4: jne 0x46a403
  if ((fa!=fb)) goto L_0046a403;
  // 0x46a3f6: mov dword ptr [0x89e2e8], edx
  W32((uint32_t)(0x89e2e8u),edx);
  // 0x46a3fc: mov dword ptr [0x89e2e4], edx
  W32((uint32_t)(0x89e2e4u),edx);
  // 0x46a402: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a403:;
  // 0x46a403: mov dword ptr [0x89e2e8], esi
  W32((uint32_t)(0x89e2e8u),esi);
  // 0x46a409: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x46a40f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a411: mov eax, dword ptr [esi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46a417: je 0x46a427
  if ((fa==fb)) goto L_0046a427;
  // 0x46a419: mov dword ptr [ecx + 0xb0], eax
  W32((uint32_t)(ecx+0xb0u),eax);
  // 0x46a41f: mov dword ptr [esi + 0xac], edx
  W32((uint32_t)(esi+0xacu),edx);
  // 0x46a425: jmp 0x46a42c
  goto L_0046a42c;
L_0046a427:;
  // 0x46a427: mov dword ptr [0x89e2e4], eax
  W32((uint32_t)(0x89e2e4u),eax);
L_0046a42c:;
  // 0x46a42c: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a42e: je 0x46a43c
  if ((fa==fb)) goto L_0046a43c;
  // 0x46a430: mov dword ptr [eax + 0xac], ecx
  W32((uint32_t)(eax+0xacu),ecx);
  // 0x46a436: mov dword ptr [esi + 0xb0], edx
  W32((uint32_t)(esi+0xb0u),edx);
L_0046a43c:;
  // 0x46a43c: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a441: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a443: je 0x46a44b
  if ((fa==fb)) goto L_0046a44b;
  // 0x46a445: mov dword ptr [eax + 0xac], esi
  W32((uint32_t)(eax+0xacu),esi);
L_0046a44b:;
  // 0x46a44b: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a450: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x46a456: mov dword ptr [esi + 0xac], edx
  W32((uint32_t)(esi+0xacu),edx);
  // 0x46a45c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a45d: mov dword ptr [0x89e2e4], esi
  W32((uint32_t)(0x89e2e4u),esi);
  // 0x46a463: call 0x4a18f0
  esp-=4; W32(esp,0x46a468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a18f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a468: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a469: call 0x4a1440
  esp-=4; W32(esp,0x46a46eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a46e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a471: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a47e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a47e: nop 
  // 0x46a47f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a480(c); return;
}

void F_0046a480(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a480: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a481: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46a483: call 0x46a2d0
  esp-=4; W32(esp,0x46a488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a488: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a48a: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x46a48d: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x46a490: mov edi, 0x3f800000
  edi=(uint32_t)(0x3f800000u);
  // 0x46a495: lea eax, [esi + 0x134]
  eax=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x46a49b: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x46a49d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a49e: mov word ptr [esi + 0x86], 0xffff
  W16((uint32_t)(esi+0x86u),0xffffu);
  // 0x46a4a7: mov dword ptr [esi + 0x88], edi
  W32((uint32_t)(esi+0x88u),edi);
  // 0x46a4ad: mov dword ptr [esi + 0x8c], edi
  W32((uint32_t)(esi+0x8cu),edi);
  // 0x46a4b3: mov dword ptr [esi + 0x90], edi
  W32((uint32_t)(esi+0x90u),edi);
  // 0x46a4b9: call 0x60bb20
  esp-=4; W32(esp,0x46a4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a4be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a4c1: mov dword ptr [esi + 0x18c], edi
  W32((uint32_t)(esi+0x18cu),edi);
  // 0x46a4c7: mov dword ptr [esi + 0x190], edi
  W32((uint32_t)(esi+0x190u),edi);
  // 0x46a4cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a4ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a4d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a4d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a4d1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46a4d3: mov dx, word ptr [esi + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46a4da: movzx ecx, dx
  ecx=(uint32_t)((edx&0xffffu));
  // 0x46a4dd: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46a4df: cmp eax, 0x180
  { uint32_t a=eax, b=0x180u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a4e4: jg 0x46a52c
  if (((int32_t)fa>(int32_t)fb)) goto L_0046a52c;
  // 0x46a4e6: je 0x46a521
  if ((fa==fb)) goto L_0046a521;
  // 0x46a4e8: sub eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46a4ed: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a4f0: ja 0x46a55a
  if ((fa>fb)) goto L_0046a55a;
  // 0x46a4f2: jmp dword ptr [eax*4 + 0x46a5b4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46a5b4u)); switch (t) { case 0x46a4f9u: goto L_0046a4f9; case 0x46a500u: goto L_0046a500; case 0x46a50bu: goto L_0046a50b; case 0x46a516u: goto L_0046a516; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046a4f9:;
  // 0x46a4f9: call 0x46a3f0
  esp-=4; W32(esp,0x46a4feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a4fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a4ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a500:;
  // 0x46a500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a501: call 0x4a5ea0
  esp-=4; W32(esp,0x46a506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a506: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a509: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a50a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a50b:;
  // 0x46a50b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a50c: call 0x4a5e00
  esp-=4; W32(esp,0x46a511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5e00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a511: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a514: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a515: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a516:;
  // 0x46a516: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a517: call 0x4a5ba0
  esp-=4; W32(esp,0x46a51cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a51c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a51f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a520: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a521:;
  // 0x46a521: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a522: call 0x4a5990
  esp-=4; W32(esp,0x46a527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a527: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a52a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a52b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a52c:;
  // 0x46a52c: sub eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46a531: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a534: ja 0x46a55a
  if ((fa>fb)) goto L_0046a55a;
  // 0x46a536: movzx eax, byte ptr [eax + 0x46a5d8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46a5d8u)));
  // 0x46a53d: jmp dword ptr [eax*4 + 0x46a5cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46a5ccu)); switch (t) { case 0x46a544u: goto L_0046a544; case 0x46a54fu: goto L_0046a54f; case 0x46a55au: goto L_0046a55a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046a544:;
  // 0x46a544: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a545: call 0x4a56c0
  esp-=4; W32(esp,0x46a54au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a56c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a54a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a54d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a54e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a54f:;
  // 0x46a54f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a550: call 0x4a2e20
  esp-=4; W32(esp,0x46a555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a555: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a558: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a559: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a55a:;
  // 0x46a55a: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46a55d: lea eax, [ecx - 3]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffdu));
  // 0x46a560: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a563: ja 0x46a5a9
  if ((fa>fb)) goto L_0046a5a9;
  // 0x46a565: jmp dword ptr [eax*4 + 0x46a5f0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46a5f0u)); switch (t) { case 0x46a56cu: goto L_0046a56c; case 0x46a585u: goto L_0046a585; case 0x46a59eu: goto L_0046a59e; case 0x46a5a9u: goto L_0046a5a9; case 0x46a5b2u: goto L_0046a5b2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046a56c:;
  // 0x46a56c: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46a56e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a56f: jns 0x46a57b
  if ((!((fr>>7)&1u))) goto L_0046a57b;
  // 0x46a571: call 0x4a2d50
  esp-=4; W32(esp,0x46a576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a576: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a579: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a57a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a57b:;
  // 0x46a57b: call 0x4a2b70
  esp-=4; W32(esp,0x46a580u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a580: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a583: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a584: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a585:;
  // 0x46a585: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46a587: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a588: jns 0x46a594
  if ((!((fr>>7)&1u))) goto L_0046a594;
  // 0x46a58a: call 0x494b80
  esp-=4; W32(esp,0x46a58fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a58f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a592: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a593: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a594:;
  // 0x46a594: call 0x494b10
  esp-=4; W32(esp,0x46a599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00494b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a599: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a59c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a59d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a59e:;
  // 0x46a59e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a59f: call 0x4a25d0
  esp-=4; W32(esp,0x46a5a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a25d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a5a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a5a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a5a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a5a9:;
  // 0x46a5a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a5aa: call 0x4a1c70
  esp-=4; W32(esp,0x46a5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a5af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046a5b2:;
  // 0x46a5b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a5b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a610: mov word ptr [0x8984d0], 0x1000
  W16((uint32_t)(0x8984d0u),0x1000u);
  // 0x46a619: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a61b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a620: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a630: mov eax, dword ptr [0x89e2e8]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e8u)));
  // 0x46a635: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a640: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46a641: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46a643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a644: mov esi, dword ptr [0x89e2e0]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e0u)));
  // 0x46a64a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a64c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a64d: je 0x46a65a
  if ((fr==0)) goto L_0046a65a;
  // 0x46a64f: mov eax, dword ptr [esi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46a655: mov dword ptr [0x89e2e0], eax
  W32((uint32_t)(0x89e2e0u),eax);
L_0046a65a:;
  // 0x46a65a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46a65d: mov cx, word ptr [edi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x4u)))&0xffffu);
  // 0x46a661: mov word ptr [esi + 0x80], cx
  W16((uint32_t)(esi+0x80u),(ecx&0xffffu));
  // 0x46a668: call 0x46a480
  esp-=4; W32(esp,0x46a66du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a66d: mov edx, dword ptr [edi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x46a670: mov dword ptr [esi + 0xb4], edx
  W32((uint32_t)(esi+0xb4u),edx);
  // 0x46a676: mov eax, dword ptr [edi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x46a679: mov dword ptr [esi + 0xb8], eax
  W32((uint32_t)(esi+0xb8u),eax);
  // 0x46a67f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46a681: call 0x46a4d0
  esp-=4; W32(esp,0x46a686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a686: inc dword ptr [0x89e2ec]
  { uint32_t r=(R32((uint32_t)(0x89e2ecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x89e2ecu),r); }
  // 0x46a68c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a68d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46a68f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a690: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46a691: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a6a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46a6a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46a6a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a6a4: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46a6a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a6a8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46a6aa: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a6ac: je 0x46a7e0
  if ((fa==fb)) goto L_0046a7e0;
  // 0x46a6b2: cmp esi, dword ptr [0x89e2e8]
  { uint32_t a=esi, b=R32((uint32_t)(0x89e2e8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a6b8: jne 0x46a6c6
  if ((fa!=fb)) goto L_0046a6c6;
  // 0x46a6ba: mov dword ptr [0x89e2e8], edi
  W32((uint32_t)(0x89e2e8u),edi);
  // 0x46a6c0: mov dword ptr [0x89e2e4], edi
  W32((uint32_t)(0x89e2e4u),edi);
L_0046a6c6:;
  // 0x46a6c6: mov eax, dword ptr [esi + 0x2d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2d8u)));
  // 0x46a6cc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a6ce: jne 0x46a6ea
  if ((fa!=fb)) goto L_0046a6ea;
  // 0x46a6d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a6d2: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46a6d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a6da: call 0x473b50
  esp-=4; W32(esp,0x46a6dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a6df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a6e0: call 0x4a6050
  esp-=4; W32(esp,0x46a6e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a6e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a6e8: jmp 0x46a703
  goto L_0046a703;
L_0046a6ea:;
  // 0x46a6ea: mov ecx, dword ptr [esi + 0x2d0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2d0u)));
  // 0x46a6f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a6f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a6f2: call 0x4544c0
  esp-=4; W32(esp,0x46a6f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004544c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a6f7: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x46a6fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46a6fb: call 0x4a5ff0
  esp-=4; W32(esp,0x46a700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a700: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046a703:;
  // 0x46a703: mov eax, dword ptr [esi + 0x2d0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2d0u)));
  // 0x46a709: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a70a: mov dword ptr [esi + 0x238], edi
  W32((uint32_t)(esi+0x238u),edi);
  // 0x46a710: mov dword ptr [esi + 0x2d8], edi
  W32((uint32_t)(esi+0x2d8u),edi);
  // 0x46a716: call 0x682d80
  esp-=4; W32(esp,0x46a71bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a71b: mov ecx, dword ptr [esi + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x46a71e: mov edx, dword ptr [esi + 0x2c0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2c0u)));
  // 0x46a724: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a725: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46a726: mov dword ptr [esi + 0x2d0], edi
  W32((uint32_t)(esi+0x2d0u),edi);
  // 0x46a72c: call 0x491630
  esp-=4; W32(esp,0x46a731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00491630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a731: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x46a737: mov eax, dword ptr [esi + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46a73d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a740: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a742: mov dword ptr [esi + 0x2c0], edi
  W32((uint32_t)(esi+0x2c0u),edi);
  // 0x46a748: mov dword ptr [esi + 0x2e0], edi
  W32((uint32_t)(esi+0x2e0u),edi);
  // 0x46a74e: je 0x46a75e
  if ((fa==fb)) goto L_0046a75e;
  // 0x46a750: mov dword ptr [ecx + 0xb0], eax
  W32((uint32_t)(ecx+0xb0u),eax);
  // 0x46a756: mov dword ptr [esi + 0xac], edi
  W32((uint32_t)(esi+0xacu),edi);
  // 0x46a75c: jmp 0x46a763
  goto L_0046a763;
L_0046a75e:;
  // 0x46a75e: mov dword ptr [0x89e2e4], eax
  W32((uint32_t)(0x89e2e4u),eax);
L_0046a763:;
  // 0x46a763: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a765: je 0x46a773
  if ((fa==fb)) goto L_0046a773;
  // 0x46a767: mov dword ptr [eax + 0xac], ecx
  W32((uint32_t)(eax+0xacu),ecx);
  // 0x46a76d: mov dword ptr [esi + 0xb0], edi
  W32((uint32_t)(esi+0xb0u),edi);
L_0046a773:;
  // 0x46a773: mov dword ptr [esi + 0xb0], edi
  W32((uint32_t)(esi+0xb0u),edi);
  // 0x46a779: mov word ptr [esi + 0x80], di
  W16((uint32_t)(esi+0x80u),(edi&0xffffu));
  // 0x46a780: mov word ptr [esi + 0x82], di
  W16((uint32_t)(esi+0x82u),(edi&0xffffu));
  // 0x46a787: mov word ptr [esi + 0x86], 0xffff
  W16((uint32_t)(esi+0x86u),0xffffu);
  // 0x46a790: mov word ptr [esi + 0x84], di
  W16((uint32_t)(esi+0x84u),(edi&0xffffu));
  // 0x46a797: mov dword ptr [esi + 0x70], edi
  W32((uint32_t)(esi+0x70u),edi);
  // 0x46a79a: mov dword ptr [esi + 0xac], edi
  W32((uint32_t)(esi+0xacu),edi);
  // 0x46a7a0: mov dword ptr [esi + 0x94], edi
  W32((uint32_t)(esi+0x94u),edi);
  // 0x46a7a6: mov dword ptr [esi + 0x98], edi
  W32((uint32_t)(esi+0x98u),edi);
  // 0x46a7ac: mov dword ptr [esi + 0x9c], edi
  W32((uint32_t)(esi+0x9cu),edi);
  // 0x46a7b2: mov dword ptr [esi + 0xa0], edi
  W32((uint32_t)(esi+0xa0u),edi);
  // 0x46a7b8: mov dword ptr [esi + 0xa4], edi
  W32((uint32_t)(esi+0xa4u),edi);
  // 0x46a7be: mov dword ptr [esi + 0xbc], edi
  W32((uint32_t)(esi+0xbcu),edi);
  // 0x46a7c4: mov eax, dword ptr [0x89e2e0]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e0u)));
  // 0x46a7c9: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x46a7cf: mov eax, dword ptr [0x89e2ec]
  eax=(uint32_t)(R32((uint32_t)(0x89e2ecu)));
  // 0x46a7d4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a7d5: mov dword ptr [0x89e2e0], esi
  W32((uint32_t)(0x89e2e0u),esi);
  // 0x46a7db: mov dword ptr [0x89e2ec], eax
  W32((uint32_t)(0x89e2ecu),eax);
L_0046a7e0:;
  // 0x46a7e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a7e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a7e2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46a7e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a7f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a7f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a7f1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46a7f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a7f6: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46a7fa: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a7fc: je 0x46a864
  if ((fr==0)) goto L_0046a864;
  // 0x46a7fe: mov eax, dword ptr [esi + 0x238]
  eax=(uint32_t)(R32((uint32_t)(esi+0x238u)));
  // 0x46a804: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a806: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46a807: lea ebx, [esi + 0x238]
  ebx=(uint32_t)((uint32_t)(esi+0x238u));
  // 0x46a80d: jne 0x46a837
  if ((fr!=0)) goto L_0046a837;
  // 0x46a80f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a810: call 0x4543c0
  esp-=4; W32(esp,0x46a815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004543c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a815: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a818: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a819: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a81a: call 0x4543b0
  esp-=4; W32(esp,0x46a81fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004543b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a81f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a823: call 0x4a6070
  esp-=4; W32(esp,0x46a828u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a828: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a829: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46a82a: call 0x4a6920
  esp-=4; W32(esp,0x46a82fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a82f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x46a831: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a834: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
L_0046a837:;
  // 0x46a837: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a838: call 0x454490
  esp-=4; W32(esp,0x46a83du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00454490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a83d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a83e: call 0x682ca0
  esp-=4; W32(esp,0x46a843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a844: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a845: mov dword ptr [esi + 0x2d0], eax
  W32((uint32_t)(esi+0x2d0u),eax);
  // 0x46a84b: call 0x4544a0
  esp-=4; W32(esp,0x46a850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004544a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a850: mov ecx, dword ptr [esi + 0x2d0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2d0u)));
  // 0x46a856: mov edx, dword ptr [esi + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x46a859: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a85a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46a85b: call 0x4a6320
  esp-=4; W32(esp,0x46a860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a860: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a863: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0046a864:;
  // 0x46a864: mov eax, dword ptr [esi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x46a867: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a868: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a869: mov dword ptr [esi + 0x2c4], edi
  W32((uint32_t)(esi+0x2c4u),edi);
  // 0x46a86f: mov dword ptr [esi + 0x2c8], edi
  W32((uint32_t)(esi+0x2c8u),edi);
  // 0x46a875: call 0x4918b0
  esp-=4; W32(esp,0x46a87au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004918b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a87a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a87d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a87e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a87f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a8a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a8a0: mov ecx, dword ptr [0x89e2e4]
  ecx=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a8a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a8a8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a8aa: je 0x46a8d8
  if ((fr==0)) goto L_0046a8d8;
  // 0x46a8ac: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46a8b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0046a8b1:;
  // 0x46a8b1: cmp word ptr [ecx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(ecx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a8ba: je 0x46a8c7
  if ((fa==fb)) goto L_0046a8c7;
  // 0x46a8bc: mov ebx, dword ptr [ecx + 0x1a4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1a4u)));
  // 0x46a8c2: test bh, 0x20
  { uint32_t r=((ebx>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46a8c5: je 0x46a8cd
  if ((fr==0)) goto L_0046a8cd;
L_0046a8c7:;
  // 0x46a8c7: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x46a8c9: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46a8cc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046a8cd:;
  // 0x46a8cd: mov ecx, dword ptr [ecx + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xb0u)));
  // 0x46a8d3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a8d5: jne 0x46a8b1
  if ((fr!=0)) goto L_0046a8b1;
  // 0x46a8d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0046a8d8:;
  // 0x46a8d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a8ca(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a8ca: ret 0x4004
  esp+=16392u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a8e0: mov ecx, dword ptr [0x89e2ec]
  ecx=(uint32_t)(R32((uint32_t)(0x89e2ecu)));
  // 0x46a8e6: mov eax, 0x20
  eax=(uint32_t)(0x20u);
  // 0x46a8eb: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46a8ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a8f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a8f0: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46a8f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a8f7: jne 0x46a8fa
  if ((fr!=0)) goto L_0046a8fa;
  // 0x46a8f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046a8fa:;
  // 0x46a8fa: movsx edx, word ptr [esp + 4]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x4u)));
  // 0x46a8ff: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x46a904: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a905: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a906: jmp 0x46a910
  goto L_0046a910;
L_0046a910:;
  // 0x46a910: movzx esi, word ptr [eax + 0x80]
  esi=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x46a917: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a919: jne 0x46a92f
  if ((fa!=fb)) goto L_0046a92f;
  // 0x46a91b: cmp cx, -1
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a91f: je 0x46a939
  if ((fa==fb)) goto L_0046a939;
  // 0x46a921: movzx esi, word ptr [eax + 0x82]
  esi=(uint32_t)(R16((uint32_t)(eax+0x82u)));
  // 0x46a928: movsx edi, cx
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x46a92b: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46a92d: je 0x46a939
  if ((fa==fb)) goto L_0046a939;
L_0046a92f:;
  // 0x46a92f: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x46a935: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a937: jne 0x46a910
  if ((fr!=0)) goto L_0046a910;
L_0046a939:;
  // 0x46a939: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46a93a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46a93b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a940(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a940: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a956(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a956: add al, 0x89
  { uint32_t a=(eax&0xffu), b=0x89u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46a958: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46a959: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46a95b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a95c: or byte ptr [ecx + 0x408b0851], cl
  { uint32_t r=R8((uint32_t)(ecx+0x408b0851u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x408b0851u),r); }
  // 0x46a962: or al, 0x89
  { uint32_t r=(eax&0xffu)|0x89u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46a964: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46a965: or al, 0xc3
  { uint32_t r=(eax&0xffu)|0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46a967: nop 
  // 0x46a968: nop 
  // 0x46a969: nop 
  // 0x46a96a: nop 
  // 0x46a96b: nop 
  // 0x46a96c: nop 
  // 0x46a96d: nop 
  // 0x46a96e: nop 
  // 0x46a96f: nop 
  // 0x46a970: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46a972: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46a974: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46a977: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x46a97a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46a97d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x46a980: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46a983: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46a986: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046a990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46a990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46a991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a992: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46a996: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46a997: call 0x46a640
  esp-=4; W32(esp,0x46a99cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a99c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46a99e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46a9a1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46a9a3: je 0x46aad7
  if ((fr==0)) goto L_0046aad7;
  // 0x46a9a9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46a9ab: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46a9b2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46a9b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a9b4: call 0x473b50
  esp-=4; W32(esp,0x46a9b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a9b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46a9ba: call 0x4a6030
  esp-=4; W32(esp,0x46a9bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46a9bf: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x46a9c2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46a9c4: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46a9c6: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46a9c8: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x46a9ca: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46a9cd: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46a9d0: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46a9d3: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x46a9d6: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46a9d9: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46a9dc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46a9de: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46a9e0: lea edx, [esi + 0xf0]
  edx=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x46a9e6: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x46a9e8: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46a9eb: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46a9ee: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46a9f1: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x46a9f4: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46a9f7: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46a9fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46a9fc: lea edx, [esi + 0xd0]
  edx=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x46aa02: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x46aa04: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46aa07: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x46aa0a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46aa0d: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x46aa10: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46aa13: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x46aa16: lea eax, [edi + 0x18]
  eax=(uint32_t)((uint32_t)(edi+0x18u));
  // 0x46aa19: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x46aa1b: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46aa1d: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x46aa20: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x46aa22: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46aa25: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x46aa28: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46aa2b: mov dword ptr [ecx + 8], ebx
  W32((uint32_t)(ecx+0x8u),ebx);
  // 0x46aa2e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46aa31: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x46aa34: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46aa36: lea ecx, [esi + 0xe0]
  ecx=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x46aa3c: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46aa3e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46aa41: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x46aa44: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46aa47: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x46aa4a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46aa4d: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46aa50: or dword ptr [esi + 0x1a4], 0x2000
  { uint32_t r=R32((uint32_t)(esi+0x1a4u))|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x1a4u),r); }
  // 0x46aa5a: mov di, word ptr [edi + 6]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x6u)))&0xffffu);
  // 0x46aa5e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46aa61: cmp di, 0xffff
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46aa66: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46aa67: je 0x46aa72
  if ((fa==fb)) goto L_0046aa72;
  // 0x46aa69: mov word ptr [esi + 0x82], di
  W16((uint32_t)(esi+0x82u),(edi&0xffffu));
  // 0x46aa70: jmp 0x46aaad
  goto L_0046aaad;
L_0046aa72:;
  // 0x46aa72: mov ax, word ptr [0x8984d0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x8984d0u)))&0xffffu);
  // 0x46aa78: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x46aa7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46aa7c: push 0x6900f0
  { uint32_t v=0x6900f0u; esp-=4; W32(esp,v); }
  // 0x46aa81: mov word ptr [esi + 0x82], ax
  W16((uint32_t)(esi+0x82u),(eax&0xffffu));
  // 0x46aa88: call 0x41b6a0
  esp-=4; W32(esp,0x46aa8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46aa8d: mov ax, word ptr [0x8984d0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x8984d0u)))&0xffffu);
  // 0x46aa93: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46aa96: inc ax
  { uint32_t r=((eax&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x46aa98: cmp ax, 0x7fff
  { uint32_t a=(eax&0xffffu), b=0x7fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46aa9c: mov word ptr [0x8984d0], ax
  W16((uint32_t)(0x8984d0u),(eax&0xffffu));
  // 0x46aaa2: jne 0x46aaad
  if ((fa!=fb)) goto L_0046aaad;
  // 0x46aaa4: mov word ptr [0x8984d0], 0x1000
  W16((uint32_t)(0x8984d0u),0x1000u);
L_0046aaad:;
  // 0x46aaad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46aaaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46aab0: call 0x4739d0
  esp-=4; W32(esp,0x46aab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46aab5: movzx edx, word ptr [esi + 0x82]
  edx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46aabc: movzx eax, word ptr [esi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x46aac3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46aac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46aac5: call 0x437b90
  esp-=4; W32(esp,0x46aacau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46aaca: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46aad1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46aad4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46aad5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46aad6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046aad7:;
  // 0x46aad7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46aad8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46aadb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46aadc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046aae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46aae0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46aae1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46aae2: mov esi, dword ptr [0x89e2e4]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46aae8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46aaea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46aaeb: je 0x46ab13
  if ((fr==0)) goto L_0046ab13;
  // 0x46aaed: mov di, word ptr [esp + 0x14]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x46aaf2: mov bx, word ptr [esp + 0x10]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
L_0046aaf7:;
  // 0x46aaf7: cmp word ptr [esi + 0x80], bx
  { uint32_t a=R16((uint32_t)(esi+0x80u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46aafe: jne 0x46ab09
  if ((fa!=fb)) goto L_0046ab09;
  // 0x46ab00: cmp word ptr [esi + 0x82], di
  { uint32_t a=R16((uint32_t)(esi+0x82u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ab07: je 0x46ab19
  if ((fa==fb)) goto L_0046ab19;
L_0046ab09:;
  // 0x46ab09: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46ab0f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ab11: jne 0x46aaf7
  if ((fr!=0)) goto L_0046aaf7;
L_0046ab13:;
  // 0x46ab13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ab14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ab15: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ab17: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46ab18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ab19:;
  // 0x46ab19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ab1b: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46ab22: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ab27: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ab2c: jne 0x46ab37
  if ((fa!=fb)) goto L_0046ab37;
  // 0x46ab2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ab2f: call 0x4a37d0
  esp-=4; W32(esp,0x46ab34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ab34: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046ab37:;
  // 0x46ab37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ab38: call 0x46a6a0
  esp-=4; W32(esp,0x46ab3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ab3d: movzx ecx, di
  ecx=(uint32_t)((edi&0xffffu));
  // 0x46ab40: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x46ab43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ab44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ab45: call 0x437b50
  esp-=4; W32(esp,0x46ab4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ab4a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ab4d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ab4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ab4f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ab54: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46ab55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046ab60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ab60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ab61: mov esi, dword ptr [0x89e2e4]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46ab67: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ab69: je 0x46abb9
  if ((fr==0)) goto L_0046abb9;
  // 0x46ab6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46ab6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0046ab70:;
  // 0x46ab70: mov edi, dword ptr [esi + 0xb0]
  edi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46ab76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ab78: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46ab7f: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ab84: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ab89: jne 0x46ab94
  if ((fa!=fb)) goto L_0046ab94;
  // 0x46ab8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ab8c: call 0x4a37d0
  esp-=4; W32(esp,0x46ab91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ab91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046ab94:;
  // 0x46ab94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ab95: call 0x46a6a0
  esp-=4; W32(esp,0x46ab9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ab9a: movzx ecx, word ptr [esi + 0x82]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46aba1: movzx edx, word ptr [esi + 0x80]
  edx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x46aba8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46aba9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46abaa: call 0x437b50
  esp-=4; W32(esp,0x46abafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00437b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46abaf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46abb2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46abb4: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x46abb6: jne 0x46ab70
  if ((fr!=0)) goto L_0046ab70;
  // 0x46abb8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0046abb9:;
  // 0x46abb9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46abba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046ac10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
L_0046ac10:;
  // 0x46ac10: mov eax, dword ptr [0x89e2e4]
  eax=(uint32_t)(R32((uint32_t)(0x89e2e4u)));
  // 0x46ac15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ac17: je 0x46ac41
  if ((fr==0)) goto L_0046ac41;
  // 0x46ac19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0046ac20:;
  // 0x46ac20: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46ac22: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x46ac29: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46ac2f: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ac35: je 0x46ac46
  if ((fa==fb)) goto L_0046ac46;
  // 0x46ac37: mov eax, dword ptr [eax + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x46ac3d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ac3f: jne 0x46ac20
  if ((fr!=0)) goto L_0046ac20;
L_0046ac41:;
  // 0x46ac41: jmp 0x4a2de0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2de0(c); return;
L_0046ac46:;
  // 0x46ac46: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46ac48: mov dx, word ptr [eax + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x46ac4f: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x46ac56: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ac57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ac58: call 0x46aae0
  esp-=4; W32(esp,0x46ac5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ac5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ac60: jmp 0x46ac10
  goto L_0046ac10;
}

void F_0046ac70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ac70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ac71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46ac75: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ac77: jne 0x46ac7d
  if ((fr!=0)) goto L_0046ac7d;
  // 0x46ac79: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ac7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ac7c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ac7d:;
  // 0x46ac7d: movzx eax, word ptr [esi + 0x80]
  eax=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x46ac84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46ac85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ac86: call 0x682eb0
  esp-=4; W32(esp,0x46ac8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ac8b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46ac8d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ac90: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ac92: jne 0x46ac9d
  if ((fr!=0)) goto L_0046ac9d;
  // 0x46ac94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ac95: mov dword ptr [esi + 0x2cc], eax
  W32((uint32_t)(esi+0x2ccu),eax);
  // 0x46ac9b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ac9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ac9d:;
  // 0x46ac9d: mov eax, dword ptr [esi + 0x2d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2d8u)));
  // 0x46aca3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46aca5: jne 0x46ad36
  if ((fr!=0)) goto L_0046ad36;
  // 0x46acab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46acad: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46acb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46acb5: call 0x473b50
  esp-=4; W32(esp,0x46acbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46acba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46acbb: call 0x4a6050
  esp-=4; W32(esp,0x46acc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a6050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46acc0: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x46acc3: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46acc6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46acc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46acc8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46acc9: call 0x46a7f0
  esp-=4; W32(esp,0x46acceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46acce: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46acd1: mov dword ptr [esi + 0x2d8], ecx
  W32((uint32_t)(esi+0x2d8u),ecx);
  // 0x46acd7: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x46acda: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46acdc: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46acdf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ace0: mov dword ptr [esi + 0x2dc], edx
  W32((uint32_t)(esi+0x2dcu),edx);
  // 0x46ace6: mov dword ptr [esi + 0x2e0], 0
  W32((uint32_t)(esi+0x2e0u),0x0u);
  // 0x46acf0: mov dword ptr [esi + 0x23c], eax
  W32((uint32_t)(esi+0x23cu),eax);
  // 0x46acf6: mov dword ptr [esi + 0x2cc], edi
  W32((uint32_t)(esi+0x2ccu),edi);
  // 0x46acfc: call dword ptr [esi + 0x94]
  { uint32_t t=R32((uint32_t)(esi+0x94u)); esp-=4; W32(esp,0x46ad02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46ad02: mov eax, dword ptr [esi + 0x2dc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2dcu)));
  // 0x46ad08: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ad0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ad0d: je 0x46ad88
  if ((fr==0)) goto L_0046ad88;
  // 0x46ad0f: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x46ad15: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ad18: je 0x46ad88
  if ((fr==0)) goto L_0046ad88;
  // 0x46ad1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ad1b: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x46ad1e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ad1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ad20: call 0x4750f0
  esp-=4; W32(esp,0x46ad25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004750f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ad25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ad26: call 0x473ec0
  esp-=4; W32(esp,0x46ad2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ad2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ad2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ad2f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ad34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ad35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ad36:;
  // 0x46ad36: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46ad39: mov dword ptr [esi + 0x2d8], edx
  W32((uint32_t)(esi+0x2d8u),edx);
  // 0x46ad3f: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x46ad42: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46ad44: mov dword ptr [esi + 0x2dc], eax
  W32((uint32_t)(esi+0x2dcu),eax);
  // 0x46ad4a: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46ad4d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46ad4f: mov dword ptr [esi + 0x2e0], 0
  W32((uint32_t)(esi+0x2e0u),0x0u);
  // 0x46ad59: mov dword ptr [esi + 0x23c], ecx
  W32((uint32_t)(esi+0x23cu),ecx);
  // 0x46ad5f: mov dword ptr [esi + 0x2c4], eax
  W32((uint32_t)(esi+0x2c4u),eax);
  // 0x46ad65: mov dword ptr [esi + 0x2c8], eax
  W32((uint32_t)(esi+0x2c8u),eax);
  // 0x46ad6b: mov dword ptr [esi + 0x2cc], edi
  W32((uint32_t)(esi+0x2ccu),edi);
  // 0x46ad71: mov edi, dword ptr [edi + 0x18]
  edi=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46ad74: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ad76: je 0x46ad88
  if ((fr==0)) goto L_0046ad88;
  // 0x46ad78: mov edx, dword ptr [esi + 0x2d0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x2d0u)));
  // 0x46ad7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ad7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46ad80: call 0x4544b0
  esp-=4; W32(esp,0x46ad85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004544b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ad85: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046ad88:;
  // 0x46ad88: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ad89: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ad8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ad8f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046ad90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ad90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46ad91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46ad93: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ad96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ad97: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46ad9a: mov al, byte ptr [esi + 0xc3b]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc3bu)))&0xffu);
  // 0x46ada0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ada2: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x46ada9: jle 0x46af7d
  if (((fr==0||((fr>>7)&1u)))) goto L_0046af7d;
  // 0x46adaf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46adb0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46adb1: lea edi, [esi + 0x3c]
  edi=(uint32_t)((uint32_t)(esi+0x3cu));
L_0046adb4:;
  // 0x46adb4: mov ax, word ptr [edi - 0x38]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xffffffc8u)))&0xffffu);
  // 0x46adb8: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46adbc: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x46adc1: jne 0x46adce
  if ((fa!=fb)) goto L_0046adce;
  // 0x46adc3: mov esi, dword ptr [0x89e2e8]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e8u)));
  // 0x46adc9: jmp 0x46ae76
  goto L_0046ae76;
L_0046adce:;
  // 0x46adce: mov esi, dword ptr [0x89e2e0]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e0u)));
  // 0x46add4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46add6: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46add8: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x46addb: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x46adde: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x46ade1: je 0x46adef
  if ((fr==0)) goto L_0046adef;
  // 0x46ade3: mov ecx, dword ptr [esi + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46ade9: mov dword ptr [0x89e2e0], ecx
  W32((uint32_t)(0x89e2e0u),ecx);
L_0046adef:;
  // 0x46adef: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46adf1: mov word ptr [esi + 0x80], ax
  W16((uint32_t)(esi+0x80u),(eax&0xffffu));
  // 0x46adf8: call 0x46a2d0
  esp-=4; W32(esp,0x46adfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46adfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46adff: lea edx, [esi + 0x134]
  edx=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x46ae05: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x46ae07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ae08: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x46ae0b: mov word ptr [esi + 0x86], 0xffff
  W16((uint32_t)(esi+0x86u),0xffffu);
  // 0x46ae14: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x46ae17: mov dword ptr [esi + 0x88], ebx
  W32((uint32_t)(esi+0x88u),ebx);
  // 0x46ae1d: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x46ae23: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x46ae29: call 0x60bb20
  esp-=4; W32(esp,0x46ae2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae2e: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x46ae31: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x46ae34: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x46ae3a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46ae3c: mov dword ptr [esi + 0x18c], ebx
  W32((uint32_t)(esi+0x18cu),ebx);
  // 0x46ae42: mov dword ptr [esi + 0x190], ebx
  W32((uint32_t)(esi+0x190u),ebx);
  // 0x46ae48: mov dword ptr [esi + 0xb8], ecx
  W32((uint32_t)(esi+0xb8u),ecx);
  // 0x46ae4e: call 0x46a4d0
  esp-=4; W32(esp,0x46ae53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae53: mov eax, dword ptr [0x89e2ec]
  eax=(uint32_t)(R32((uint32_t)(0x89e2ecu)));
  // 0x46ae58: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ae59: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46ae5b: mov dword ptr [0x89e2ec], eax
  W32((uint32_t)(0x89e2ecu),eax);
  // 0x46ae60: mov dx, word ptr [esi + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46ae67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ae68: call 0x473b50
  esp-=4; W32(esp,0x46ae6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ae6e: call 0x4a6030
  esp-=4; W32(esp,0x46ae73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae73: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046ae76:;
  // 0x46ae76: mov ax, word ptr [edi - 0x36]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xffffffcau)))&0xffffu);
  // 0x46ae7a: mov word ptr [esi + 0x82], ax
  W16((uint32_t)(esi+0x82u),(eax&0xffffu));
  // 0x46ae81: mov ecx, dword ptr [edi - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xffffffc4u)));
  // 0x46ae84: mov dword ptr [esi + 0x78], ecx
  W32((uint32_t)(esi+0x78u),ecx);
  // 0x46ae87: mov dx, word ptr [edi - 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xfffffffcu)))&0xffffu);
  // 0x46ae8b: mov word ptr [esi + 0x84], dx
  W16((uint32_t)(esi+0x84u),(edx&0xffffu));
  // 0x46ae92: lea eax, [edi - 0x34]
  eax=(uint32_t)((uint32_t)(edi+0xffffffccu));
  // 0x46ae95: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46ae97: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46ae99: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46ae9b: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x46ae9d: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46aea0: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46aea3: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46aea6: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x46aea9: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46aeac: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46aeaf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46aeb1: lea edx, [esi + 0xd0]
  edx=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x46aeb7: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x46aeb9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46aebc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x46aebf: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46aec2: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x46aec5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46aec8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x46aecb: lea ecx, [edi - 0x24]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffdcu));
  // 0x46aece: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46aed0: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x46aed3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x46aed5: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46aed8: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x46aedb: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46aede: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x46aee1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46aee4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46aee7: lea edx, [edi - 0x14]
  edx=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x46aeea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46aeec: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x46aeef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x46aef1: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46aef4: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x46aef7: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46aefa: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x46aefd: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46af00: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x46af03: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x46af06: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x46af0c: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x46af0f: call 0x662c40
  esp-=4; W32(esp,0x46af14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af14: mov dword ptr [esi + 0x1a4], eax
  W32((uint32_t)(esi+0x1a4u),eax);
  // 0x46af1a: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x46af1d: mov dword ptr [esi + 0x180], ecx
  W32((uint32_t)(esi+0x180u),ecx);
  // 0x46af23: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46af26: mov dword ptr [esi + 0x184], edx
  W32((uint32_t)(esi+0x184u),edx);
  // 0x46af2c: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x46af2f: mov dword ptr [esi + 0x188], eax
  W32((uint32_t)(esi+0x188u),eax);
  // 0x46af35: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x46af38: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  // 0x46af3f: mov dword ptr [esi + 0x18c], ecx
  W32((uint32_t)(esi+0x18cu),ecx);
  // 0x46af45: movzx ecx, word ptr [esi + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  // 0x46af4c: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x46af4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46af50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46af51: mov dword ptr [esi + 0x190], edx
  W32((uint32_t)(esi+0x190u),edx);
  // 0x46af57: call 0x437b90
  esp-=4; W32(esp,0x46af5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af5c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46af5f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x46af62: movsx edx, byte ptr [esi + 0xc3b]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xc3bu)));
  // 0x46af69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46af6c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46af6d: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46af70: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46af72: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x46af75: jl 0x46adb4
  if (((int32_t)fa<(int32_t)fb)) goto L_0046adb4;
  // 0x46af7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46af7c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0046af7d:;
  // 0x46af7d: call 0x4a3030
  esp-=4; W32(esp,0x46af82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af82: mov eax, dword ptr [esi + 0xc00]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc00u)));
  // 0x46af88: mov dword ptr [0x712c598], eax
  W32((uint32_t)(0x712c598u),eax);
  // 0x46af8d: mov ecx, dword ptr [esi + 0xc04]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc04u)));
  // 0x46af93: mov dword ptr [0x712c59c], ecx
  W32((uint32_t)(0x712c59cu),ecx);
  // 0x46af99: mov edx, dword ptr [esi + 0xc08]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc08u)));
  // 0x46af9f: mov dword ptr [0x712c5a0], edx
  W32((uint32_t)(0x712c5a0u),edx);
  // 0x46afa5: fld dword ptr [esi + 0xc0c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc0cu))));
  // 0x46afab: call 0x662c40
  esp-=4; W32(esp,0x46afb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46afb0: mov word ptr [0x712c5a4], ax
  W16((uint32_t)(0x712c5a4u),(eax&0xffffu));
  // 0x46afb6: fld dword ptr [esi + 0xc10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc10u))));
  // 0x46afbc: call 0x662c40
  esp-=4; W32(esp,0x46afc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46afc1: mov word ptr [0x712c5a6], ax
  W16((uint32_t)(0x712c5a6u),(eax&0xffffu));
  // 0x46afc7: mov eax, dword ptr [esi + 0xc14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc14u)));
  // 0x46afcd: mov dword ptr [0x712c604], eax
  W32((uint32_t)(0x712c604u),eax);
  // 0x46afd2: mov ecx, dword ptr [esi + 0xc18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc18u)));
  // 0x46afd8: mov dword ptr [0x712c60c], ecx
  W32((uint32_t)(0x712c60cu),ecx);
  // 0x46afde: mov edx, dword ptr [esi + 0xc1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc1cu)));
  // 0x46afe4: mov dword ptr [0x712c614], edx
  W32((uint32_t)(0x712c614u),edx);
  // 0x46afea: mov eax, dword ptr [esi + 0xc20]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc20u)));
  // 0x46aff0: mov dword ptr [0x712c618], eax
  W32((uint32_t)(0x712c618u),eax);
  // 0x46aff5: mov ecx, dword ptr [esi + 0xc24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc24u)));
  // 0x46affb: mov dword ptr [0x712c620], ecx
  W32((uint32_t)(0x712c620u),ecx);
  // 0x46b001: mov edx, dword ptr [esi + 0xc28]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc28u)));
  // 0x46b007: mov dword ptr [0x712c624], edx
  W32((uint32_t)(0x712c624u),edx);
  // 0x46b00d: mov eax, dword ptr [esi + 0xc30]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc30u)));
  // 0x46b013: mov dword ptr [0x712c630], eax
  W32((uint32_t)(0x712c630u),eax);
  // 0x46b018: mov ecx, dword ptr [esi + 0xc34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc34u)));
  // 0x46b01e: mov dword ptr [0x712c640], ecx
  W32((uint32_t)(0x712c640u),ecx);
  // 0x46b024: mov dl, byte ptr [esi + 0xc38]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc38u)))&0xffu);
  // 0x46b02a: mov byte ptr [0x712c656], dl
  W8((uint32_t)(0x712c656u),(edx&0xffu));
  // 0x46b030: mov al, byte ptr [esi + 0xc39]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc39u)))&0xffu);
  // 0x46b036: mov byte ptr [0x712c657], al
  W8((uint32_t)(0x712c657u),(eax&0xffu));
  // 0x46b03b: mov cl, byte ptr [esi + 0xc3a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc3au)))&0xffu);
  // 0x46b041: mov byte ptr [0x712c658], cl
  W8((uint32_t)(0x712c658u),(ecx&0xffu));
  // 0x46b047: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b049: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b04a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46b04c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46b04d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046af2d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0046af2d;
L_0046adb4:;
  // 0x46adb4: mov ax, word ptr [edi - 0x38]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xffffffc8u)))&0xffffu);
  // 0x46adb8: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46adbc: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x46adc1: jne 0x46adce
  if ((fa!=fb)) goto L_0046adce;
  // 0x46adc3: mov esi, dword ptr [0x89e2e8]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e8u)));
  // 0x46adc9: jmp 0x46ae76
  goto L_0046ae76;
L_0046adce:;
  // 0x46adce: mov esi, dword ptr [0x89e2e0]
  esi=(uint32_t)(R32((uint32_t)(0x89e2e0u)));
  // 0x46add4: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46add6: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46add8: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x46addb: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x46adde: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x46ade1: je 0x46adef
  if ((fr==0)) goto L_0046adef;
  // 0x46ade3: mov ecx, dword ptr [esi + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46ade9: mov dword ptr [0x89e2e0], ecx
  W32((uint32_t)(0x89e2e0u),ecx);
L_0046adef:;
  // 0x46adef: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46adf1: mov word ptr [esi + 0x80], ax
  W16((uint32_t)(esi+0x80u),(eax&0xffffu));
  // 0x46adf8: call 0x46a2d0
  esp-=4; W32(esp,0x46adfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46adfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46adff: lea edx, [esi + 0x134]
  edx=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x46ae05: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x46ae07: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ae08: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x46ae0b: mov word ptr [esi + 0x86], 0xffff
  W16((uint32_t)(esi+0x86u),0xffffu);
  // 0x46ae14: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x46ae17: mov dword ptr [esi + 0x88], ebx
  W32((uint32_t)(esi+0x88u),ebx);
  // 0x46ae1d: mov dword ptr [esi + 0x8c], ebx
  W32((uint32_t)(esi+0x8cu),ebx);
  // 0x46ae23: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x46ae29: call 0x60bb20
  esp-=4; W32(esp,0x46ae2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae2e: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x46ae31: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x46ae34: mov dword ptr [esi + 0xb4], eax
  W32((uint32_t)(esi+0xb4u),eax);
  // 0x46ae3a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46ae3c: mov dword ptr [esi + 0x18c], ebx
  W32((uint32_t)(esi+0x18cu),ebx);
  // 0x46ae42: mov dword ptr [esi + 0x190], ebx
  W32((uint32_t)(esi+0x190u),ebx);
  // 0x46ae48: mov dword ptr [esi + 0xb8], ecx
  W32((uint32_t)(esi+0xb8u),ecx);
  // 0x46ae4e: call 0x46a4d0
  esp-=4; W32(esp,0x46ae53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae53: mov eax, dword ptr [0x89e2ec]
  eax=(uint32_t)(R32((uint32_t)(0x89e2ecu)));
  // 0x46ae58: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ae59: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46ae5b: mov dword ptr [0x89e2ec], eax
  W32((uint32_t)(0x89e2ecu),eax);
  // 0x46ae60: mov dx, word ptr [esi + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46ae67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ae68: call 0x473b50
  esp-=4; W32(esp,0x46ae6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ae6e: call 0x4a6030
  esp-=4; W32(esp,0x46ae73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a6030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ae73: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046ae76:;
  // 0x46ae76: mov ax, word ptr [edi - 0x36]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xffffffcau)))&0xffffu);
  // 0x46ae7a: mov word ptr [esi + 0x82], ax
  W16((uint32_t)(esi+0x82u),(eax&0xffffu));
  // 0x46ae81: mov ecx, dword ptr [edi - 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xffffffc4u)));
  // 0x46ae84: mov dword ptr [esi + 0x78], ecx
  W32((uint32_t)(esi+0x78u),ecx);
  // 0x46ae87: mov dx, word ptr [edi - 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xfffffffcu)))&0xffffu);
  // 0x46ae8b: mov word ptr [esi + 0x84], dx
  W16((uint32_t)(esi+0x84u),(edx&0xffffu));
  // 0x46ae92: lea eax, [edi - 0x34]
  eax=(uint32_t)((uint32_t)(edi+0xffffffccu));
  // 0x46ae95: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46ae97: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46ae99: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46ae9b: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x46ae9d: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46aea0: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46aea3: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46aea6: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x46aea9: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46aeac: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46aeaf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46aeb1: lea edx, [esi + 0xd0]
  edx=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x46aeb7: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x46aeb9: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46aebc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x46aebf: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46aec2: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x46aec5: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46aec8: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x46aecb: lea ecx, [edi - 0x24]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffdcu));
  // 0x46aece: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46aed0: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x46aed3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x46aed5: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46aed8: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x46aedb: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46aede: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x46aee1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46aee4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x46aee7: lea edx, [edi - 0x14]
  edx=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x46aeea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46aeec: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x46aeef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x46aef1: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46aef4: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x46aef7: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46aefa: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x46aefd: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46af00: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x46af03: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x46af06: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x46af0c: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x46af0f: call 0x662c40
  esp-=4; W32(esp,0x46af14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af14: mov dword ptr [esi + 0x1a4], eax
  W32((uint32_t)(esi+0x1a4u),eax);
  // 0x46af1a: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x46af1d: mov dword ptr [esi + 0x180], ecx
  W32((uint32_t)(esi+0x180u),ecx);
  // 0x46af23: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46af26: mov dword ptr [esi + 0x184], edx
  W32((uint32_t)(esi+0x184u),edx);
  // 0x46af2c: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  goto L_0046af2f;
L_0046af2d:;
  // 0x46af2d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46af2e: sbb byte ptr [ecx + 0x18886], cl
  { uint32_t a=R8((uint32_t)(ecx+0x18886u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x18886u),r); }
  goto L_0046af34;
L_0046af2f:;
  // 0x46af2f: mov dword ptr [esi + 0x188], eax
  W32((uint32_t)(esi+0x188u),eax);
  goto L_0046af35;
L_0046af34:;
  // 0x46af34: add byte ptr [ebx - 0x48f0e3b1], cl
  { uint32_t a=R8((uint32_t)(ebx+0xb70f1c4fu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xb70f1c4fu),r); }
  goto L_0046af3a;
L_0046af35:;
  // 0x46af35: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x46af38: movzx eax, word ptr [esi + 0x82]
  eax=(uint32_t)(R16((uint32_t)(esi+0x82u)));
  goto L_0046af3f;
L_0046af3a:;
  // 0x46af3a: xchg byte ptr [edx - 0x77000000], al
  { uint32_t t0=R8((uint32_t)(edx+0x89000000u)), t1=(eax&0xffu); W8((uint32_t)(edx+0x89000000u),t1); eax=(eax&0xffffff00u)|((uint32_t)(t0)&0xffu); }
  goto L_0046af40;
L_0046af3f:;
  // 0x46af3f: mov dword ptr [esi + 0x18c], ecx
  W32((uint32_t)(esi+0x18cu),ecx);
  goto L_0046af45;
L_0046af40:;
  // 0x46af40: mov cs, word ptr [ecx + eax - 0x48f10000]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x46af40u, "mov (intraduisible)");
L_0046af45:;
  // 0x46af45: movzx ecx, word ptr [esi + 0x80]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x80u)));
  goto L_0046af4c;
L_0046af47:;
  // 0x46af47: mov es, word ptr [eax - 0x75000000]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x46af47u, "mov (intraduisible)");
L_0046af4c:;
  // 0x46af4c: mov edx, dword ptr [edi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  goto L_0046af4f;
L_0046af4d:;
  // 0x46af4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46af4e: and byte ptr [eax + 0x51], dl
  { uint32_t r=R8((uint32_t)(eax+0x51u))&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x51u),r); }
  goto L_0046af51;
L_0046af4f:;
  // 0x46af4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46af50: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0046af51:;
  // 0x46af51: mov dword ptr [esi + 0x190], edx
  W32((uint32_t)(esi+0x190u),edx);
  // 0x46af57: call 0x437b90
  esp-=4; W32(esp,0x46af5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00437b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af5c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46af5f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x46af62: movsx edx, byte ptr [esi + 0xc3b]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xc3bu)));
  // 0x46af69: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46af6c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46af6d: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46af70: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46af72: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x46af75: jl 0x46adb4
  if (((int32_t)fa<(int32_t)fb)) goto L_0046adb4;
  // 0x46af7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46af7c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46af7d: call 0x4a3030
  esp-=4; W32(esp,0x46af82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46af82: mov eax, dword ptr [esi + 0xc00]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc00u)));
  // 0x46af88: mov dword ptr [0x712c598], eax
  W32((uint32_t)(0x712c598u),eax);
  // 0x46af8d: mov ecx, dword ptr [esi + 0xc04]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc04u)));
  // 0x46af93: mov dword ptr [0x712c59c], ecx
  W32((uint32_t)(0x712c59cu),ecx);
  // 0x46af99: mov edx, dword ptr [esi + 0xc08]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc08u)));
  // 0x46af9f: mov dword ptr [0x712c5a0], edx
  W32((uint32_t)(0x712c5a0u),edx);
  // 0x46afa5: fld dword ptr [esi + 0xc0c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc0cu))));
  // 0x46afab: call 0x662c40
  esp-=4; W32(esp,0x46afb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46afb0: mov word ptr [0x712c5a4], ax
  W16((uint32_t)(0x712c5a4u),(eax&0xffffu));
  // 0x46afb6: fld dword ptr [esi + 0xc10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc10u))));
  // 0x46afbc: call 0x662c40
  esp-=4; W32(esp,0x46afc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46afc1: mov word ptr [0x712c5a6], ax
  W16((uint32_t)(0x712c5a6u),(eax&0xffffu));
  // 0x46afc7: mov eax, dword ptr [esi + 0xc14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc14u)));
  // 0x46afcd: mov dword ptr [0x712c604], eax
  W32((uint32_t)(0x712c604u),eax);
  // 0x46afd2: mov ecx, dword ptr [esi + 0xc18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc18u)));
  // 0x46afd8: mov dword ptr [0x712c60c], ecx
  W32((uint32_t)(0x712c60cu),ecx);
  // 0x46afde: mov edx, dword ptr [esi + 0xc1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc1cu)));
  // 0x46afe4: mov dword ptr [0x712c614], edx
  W32((uint32_t)(0x712c614u),edx);
  // 0x46afea: mov eax, dword ptr [esi + 0xc20]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc20u)));
  // 0x46aff0: mov dword ptr [0x712c618], eax
  W32((uint32_t)(0x712c618u),eax);
  // 0x46aff5: mov ecx, dword ptr [esi + 0xc24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc24u)));
  // 0x46affb: mov dword ptr [0x712c620], ecx
  W32((uint32_t)(0x712c620u),ecx);
  // 0x46b001: mov edx, dword ptr [esi + 0xc28]
  edx=(uint32_t)(R32((uint32_t)(esi+0xc28u)));
  // 0x46b007: mov dword ptr [0x712c624], edx
  W32((uint32_t)(0x712c624u),edx);
  // 0x46b00d: mov eax, dword ptr [esi + 0xc30]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc30u)));
  // 0x46b013: mov dword ptr [0x712c630], eax
  W32((uint32_t)(0x712c630u),eax);
  // 0x46b018: mov ecx, dword ptr [esi + 0xc34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xc34u)));
  // 0x46b01e: mov dword ptr [0x712c640], ecx
  W32((uint32_t)(0x712c640u),ecx);
  // 0x46b024: mov dl, byte ptr [esi + 0xc38]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc38u)))&0xffu);
  // 0x46b02a: mov byte ptr [0x712c656], dl
  W8((uint32_t)(0x712c656u),(edx&0xffu));
  // 0x46b030: mov al, byte ptr [esi + 0xc39]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc39u)))&0xffu);
  // 0x46b036: mov byte ptr [0x712c657], al
  W8((uint32_t)(0x712c657u),(eax&0xffu));
  // 0x46b03b: mov cl, byte ptr [esi + 0xc3a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc3au)))&0xffu);
  // 0x46b041: mov byte ptr [0x712c658], cl
  W8((uint32_t)(0x712c658u),(ecx&0xffu));
  // 0x46b047: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b049: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b04a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46b04c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46b04d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046b050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b050: mov eax, dword ptr [0x89e2f0]
  eax=(uint32_t)(R32((uint32_t)(0x89e2f0u)));
  // 0x46b055: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b057: je 0x46b05e
  if ((fr==0)) goto L_0046b05e;
  // 0x46b059: call 0x46ab60
  esp-=4; W32(esp,0x46b05eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ab60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0046b05e:;
  // 0x46b05e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b05f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b061: mov ecx, 0x1784
  ecx=(uint32_t)(0x1784u);
  // 0x46b066: mov edi, 0x8984e0
  edi=(uint32_t)(0x8984e0u);
  // 0x46b06b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x46b06d: mov eax, 0x8984e0
  eax=(uint32_t)(0x8984e0u);
  // 0x46b072: mov dword ptr [0x89e2f0], 1
  W32((uint32_t)(0x89e2f0u),0x1u);
  // 0x46b07c: mov dword ptr [0x89e2e0], eax
  W32((uint32_t)(0x89e2e0u),eax);
  // 0x46b081: mov edx, 0x1f
  edx=(uint32_t)(0x1fu);
  // 0x46b086: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b087: jmp 0x46b090
  goto L_0046b090;
L_0046b090:;
  // 0x46b090: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46b091: lea ecx, [eax + 0x2f0]
  ecx=(uint32_t)((uint32_t)(eax+0x2f0u));
  // 0x46b097: mov dword ptr [eax + 0xb0], ecx
  W32((uint32_t)(eax+0xb0u),ecx);
  // 0x46b09d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46b09f: jne 0x46b090
  if (!zf) goto L_0046b090;
  // 0x46b0a1: mov dword ptr [eax + 0xb0], 0
  W32((uint32_t)(eax+0xb0u),0x0u);
  // 0x46b0ab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46b0ad: mov eax, 0x898554
  eax=(uint32_t)(0x898554u);
L_0046b0b2:;
  // 0x46b0b2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x46b0b4: add eax, 0x2f0
  { uint32_t a=eax, b=0x2f0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b0b9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46b0ba: cmp eax, 0x89e354
  { uint32_t a=eax, b=0x89e354u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b0bf: jl 0x46b0b2
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b0b2;
  // 0x46b0c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46b171: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46b173: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46b174: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b175: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46b178: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b179: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x46b17c: mov eax, 0x898560
  eax=(uint32_t)(0x898560u);
  // 0x46b181: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0046b183:;
  // 0x46b183: cmp word ptr [eax], dx
  { uint32_t a=R16((uint32_t)(eax)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b186: je 0x46b1da
  if ((fa==fb)) goto L_0046b1da;
  // 0x46b188: lea edx, [eax - 0x80]
  edx=(uint32_t)((uint32_t)(eax+0xffffff80u));
  // 0x46b18b: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x46b18d: mov di, word ptr [eax]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x46b190: mov word ptr [ecx - 0x14], di
  W16((uint32_t)(ecx+0xffffffecu),(edi&0xffffu));
  // 0x46b194: mov di, word ptr [eax + 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x46b198: mov word ptr [ecx - 0x12], di
  W16((uint32_t)(ecx+0xffffffeeu),(edi&0xffffu));
  // 0x46b19c: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46b19e: lea edi, [ecx - 0x10]
  edi=(uint32_t)((uint32_t)(ecx+0xfffffff0u));
  // 0x46b1a1: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x46b1a3: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46b1a6: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x46b1a9: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46b1ac: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x46b1af: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46b1b2: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x46b1b5: lea edx, [eax - 0x70]
  edx=(uint32_t)((uint32_t)(eax+0xffffff90u));
  // 0x46b1b8: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46b1ba: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x46b1bc: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x46b1be: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46b1c1: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x46b1c4: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46b1c7: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x46b1ca: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46b1cd: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x46b1d0: mov edx, dword ptr [eax - 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x46b1d3: mov dword ptr [ecx + 0x10], edx
  W32((uint32_t)(ecx+0x10u),edx);
  // 0x46b1d6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46b1d8: jmp 0x46b1e7
  goto L_0046b1e7;
L_0046b1da:;
  // 0x46b1da: lea edi, [eax - 0x80]
  edi=(uint32_t)((uint32_t)(eax+0xffffff80u));
  // 0x46b1dd: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x46b1df: mov word ptr [ecx - 0x14], dx
  W16((uint32_t)(ecx+0xffffffecu),(edx&0xffffu));
  // 0x46b1e3: mov word ptr [ecx - 0x12], dx
  W16((uint32_t)(ecx+0xffffffeeu),(edx&0xffffu));
L_0046b1e7:;
  // 0x46b1e7: add eax, 0x2f0
  { uint32_t a=eax, b=0x2f0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b1ec: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46b1ef: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46b1f2: cmp eax, 0x89e360
  { uint32_t a=eax, b=0x89e360u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b1f7: jl 0x46b183
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b183;
  // 0x46b1f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b1fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b1fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46b1fc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46b1fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b200: push 0x390
  { uint32_t v=0x390u; esp-=4; W32(esp,v); }
  // 0x46b205: push 0x715d060
  { uint32_t v=0x715d060u; esp-=4; W32(esp,v); }
  // 0x46b20a: call 0x60bb20
  esp-=4; W32(esp,0x46b20fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b20f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b212: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b222: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b226: mov ecx, 0xe4
  ecx=(uint32_t)(0xe4u);
  // 0x46b22b: mov esi, 0x715d060
  esi=(uint32_t)(0x715d060u);
  // 0x46b230: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46b232: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b233: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b234: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b240: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b241: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46b245: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b246: mov ecx, 0xe4
  ecx=(uint32_t)(0xe4u);
  // 0x46b24b: mov edi, 0x715d060
  edi=(uint32_t)(0x715d060u);
  // 0x46b250: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46b252: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b253: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b254: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b270: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b274: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b276: je 0x46b281
  if ((fr==0)) goto L_0046b281;
  // 0x46b278: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x46b27c: jmp 0x4a8380
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8380(c); return;
L_0046b281:;
  // 0x46b281: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b2a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b2a4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46b2a8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b2ac: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x46b2af: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46b2b2: mov dword ptr [eax + 0x715cfe4], ecx
  W32((uint32_t)(eax+0x715cfe4u),ecx);
  // 0x46b2b8: mov cx, word ptr [esp + 0x10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x46b2bd: mov dword ptr [eax + 0x715cfec], edx
  W32((uint32_t)(eax+0x715cfecu),edx);
  // 0x46b2c3: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46b2c7: mov dword ptr [eax + 0x715cfe0], 2
  W32((uint32_t)(eax+0x715cfe0u),0x2u);
  // 0x46b2d1: mov word ptr [eax + 0x715cff0], cx
  W16((uint32_t)(eax+0x715cff0u),(ecx&0xffffu));
  // 0x46b2d8: mov dword ptr [eax + 0x715cff4], edx
  W32((uint32_t)(eax+0x715cff4u),edx);
  // 0x46b2de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b2e0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46b2e2: mov eax, 0x715cfe0
  eax=(uint32_t)(0x715cfe0u);
L_0046b2e7:;
  // 0x46b2e7: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b2ea: jne 0x46b2f7
  if ((fa!=fb)) goto L_0046b2f7;
  // 0x46b2ec: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b2ef: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46b2f0: cmp eax, 0x715d040
  { uint32_t a=eax, b=0x715d040u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b2f5: jl 0x46b2e7
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b2e7;
L_0046b2f7:;
  // 0x46b2f7: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x46b2fc: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b2fe: je 0x46b326
  if ((fa==fb)) goto L_0046b326;
  // 0x46b300: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b304: mov eax, 0x715cfe4
  eax=(uint32_t)(0x715cfe4u);
  // 0x46b309: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0046b310:;
  // 0x46b310: mov dword ptr [eax - 4], edx
  W32((uint32_t)(eax+0xfffffffcu),edx);
  // 0x46b313: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x46b315: mov dword ptr [eax + 0x10], 0
  W32((uint32_t)(eax+0x10u),0x0u);
  // 0x46b31c: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b31f: cmp eax, 0x715d044
  { uint32_t a=eax, b=0x715d044u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b324: jl 0x46b310
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b310;
L_0046b326:;
  // 0x46b326: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b330: call 0x4a8580
  esp-=4; W32(esp,0x46b335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b335: mov eax, 0x715cfe4
  eax=(uint32_t)(0x715cfe4u);
  // 0x46b33a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46b33c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0046b340:;
  // 0x46b340: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x46b343: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x46b349: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x46b34c: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x46b34f: mov word ptr [eax + 0xc], cx
  W16((uint32_t)(eax+0xcu),(ecx&0xffffu));
  // 0x46b353: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x46b356: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b359: cmp eax, 0x715d044
  { uint32_t a=eax, b=0x715d044u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b35e: jl 0x46b340
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b340;
  // 0x46b360: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b371: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b375: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b376: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b37a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b37b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b37c: push 0x6900f8
  { uint32_t v=0x6900f8u; esp-=4; W32(esp,v); }
  // 0x46b381: call 0x41b6a0
  esp-=4; W32(esp,0x46b386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b387: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b388: call 0x4a8590
  esp-=4; W32(esp,0x46b38du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b38d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b390: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b391: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b392: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b3a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b3a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46b3a5: call 0x4a88e0
  esp-=4; W32(esp,0x46b3aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a88e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b3aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b3ad: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b3b0: ja 0x46b3cb
  if ((fa>fb)) goto L_0046b3cb;
  // 0x46b3b2: jmp dword ptr [eax*4 + 0x46b3d0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46b3d0u)); switch (t) { case 0x46b3b9u: goto L_0046b3b9; case 0x46b3bfu: goto L_0046b3bf; case 0x46b3c5u: goto L_0046b3c5; case 0x46b3cbu: goto L_0046b3cb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046b3b9:;
  // 0x46b3b9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46b3be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b3bf:;
  // 0x46b3bf: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x46b3c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b3c5:;
  // 0x46b3c5: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x46b3ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b3cb:;
  // 0x46b3cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b3cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b3f0: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b3f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b3f7: je 0x46b43a
  if ((fr==0)) goto L_0046b43a;
  // 0x46b3f9: mov eax, dword ptr [0x715d044]
  eax=(uint32_t)(R32((uint32_t)(0x715d044u)));
  // 0x46b3fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b400: je 0x46b43a
  if ((fr==0)) goto L_0046b43a;
  // 0x46b402: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b407: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46b409: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46b40a: call 0x4a8930
  esp-=4; W32(esp,0x46b40fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b40f: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b414: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b417: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b419: mov dword ptr [0x715d044], 0
  W32((uint32_t)(0x715d044u),0x0u);
  // 0x46b423: jne 0x46b430
  if ((fr!=0)) goto L_0046b430;
  // 0x46b425: mov dword ptr [0x7129140], 2
  W32((uint32_t)(0x7129140u),0x2u);
  // 0x46b42f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b430:;
  // 0x46b430: mov dword ptr [0x7129178], 2
  W32((uint32_t)(0x7129178u),0x2u);
L_0046b43a:;
  // 0x46b43a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b440: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b447: je 0x46b4a6
  if ((fr==0)) goto L_0046b4a6;
  // 0x46b449: mov eax, dword ptr [0x715d044]
  eax=(uint32_t)(R32((uint32_t)(0x715d044u)));
  // 0x46b44e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b450: jne 0x46b4a6
  if ((fr!=0)) goto L_0046b4a6;
  // 0x46b452: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b457: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b459: jne 0x46b463
  if ((fr!=0)) goto L_0046b463;
  // 0x46b45b: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46b461: jmp 0x46b46e
  goto L_0046b46e;
L_0046b463:;
  // 0x46b463: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b466: jne 0x46b473
  if ((fa!=fb)) goto L_0046b473;
  // 0x46b468: mov ecx, dword ptr [0x7129178]
  ecx=(uint32_t)(R32((uint32_t)(0x7129178u)));
L_0046b46e:;
  // 0x46b46e: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b471: je 0x46b4a6
  if ((fa==fb)) goto L_0046b4a6;
L_0046b473:;
  // 0x46b473: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46b475: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46b476: call 0x4a8930
  esp-=4; W32(esp,0x46b47bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b47b: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b480: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b483: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b485: mov dword ptr [0x715d044], 1
  W32((uint32_t)(0x715d044u),0x1u);
  // 0x46b48f: jne 0x46b49c
  if ((fr!=0)) goto L_0046b49c;
  // 0x46b491: mov dword ptr [0x7129140], 3
  W32((uint32_t)(0x7129140u),0x3u);
  // 0x46b49b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b49c:;
  // 0x46b49c: mov dword ptr [0x7129178], 3
  W32((uint32_t)(0x7129178u),0x3u);
L_0046b4a6:;
  // 0x46b4a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b4b0: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b4b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b4b7: je 0x46b4fe
  if ((fr==0)) goto L_0046b4fe;
  // 0x46b4b9: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b4be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b4c0: jne 0x46b4e0
  if ((fr!=0)) goto L_0046b4e0;
  // 0x46b4c2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b4c6: mov dword ptr [0x7129140], 4
  W32((uint32_t)(0x7129140u),0x4u);
  // 0x46b4d0: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46b4da: mov dword ptr [0x7129154], eax
  W32((uint32_t)(0x7129154u),eax);
  // 0x46b4df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b4e0:;
  // 0x46b4e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b4e4: mov dword ptr [0x7129178], 4
  W32((uint32_t)(0x7129178u),0x4u);
  // 0x46b4ee: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46b4f8: mov dword ptr [0x712918c], ecx
  W32((uint32_t)(0x712918cu),ecx);
L_0046b4fe:;
  // 0x46b4fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b500: mov ecx, dword ptr [0x715d040]
  ecx=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b506: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b508: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b50a: je 0x46b51b
  if ((fa==fb)) goto L_0046b51b;
  // 0x46b50c: mov dword ptr [0x715d040], eax
  W32((uint32_t)(0x715d040u),eax);
  // 0x46b511: mov dword ptr [0x715d044], eax
  W32((uint32_t)(0x715d044u),eax);
  // 0x46b516: mov dword ptr [0x715d04c], eax
  W32((uint32_t)(0x715d04cu),eax);
L_0046b51b:;
  // 0x46b51b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b520: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b525: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b530: mov eax, dword ptr [0x715d04c]
  eax=(uint32_t)(R32((uint32_t)(0x715d04cu)));
  // 0x46b535: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b540: mov eax, dword ptr [0x715d044]
  eax=(uint32_t)(R32((uint32_t)(0x715d044u)));
  // 0x46b545: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b550: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b555: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b557: je 0x46b55f
  if ((fr==0)) goto L_0046b55f;
  // 0x46b559: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b55e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b55f:;
  // 0x46b55f: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b562: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b570: mov eax, dword ptr [0x715d040]
  eax=(uint32_t)(R32((uint32_t)(0x715d040u)));
  // 0x46b575: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b577: je 0x46b588
  if ((fr==0)) goto L_0046b588;
  // 0x46b579: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46b57e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46b57f: call 0x4a8900
  esp-=4; W32(esp,0x46b584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b584: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b587: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b588:;
  // 0x46b588: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b58a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b590: call 0x4a8490
  esp-=4; W32(esp,0x46b595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b595: push 0x69011c
  { uint32_t v=0x69011cu; esp-=4; W32(esp,v); }
  // 0x46b59a: call 0x41b6a0
  esp-=4; W32(esp,0x46b59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b59f: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46b5a3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b5a6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b5a9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b5ab: mov dword ptr [0x71291b0], 0
  W32((uint32_t)(0x71291b0u),0x0u);
  // 0x46b5b5: mov dword ptr [0x71291b4], eax
  W32((uint32_t)(0x71291b4u),eax);
  // 0x46b5ba: je 0x46b5c1
  if ((fr==0)) goto L_0046b5c1;
  // 0x46b5bc: mov dword ptr [0x71291b8], eax
  W32((uint32_t)(0x71291b8u),eax);
L_0046b5c1:;
  // 0x46b5c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b5d0: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46b5d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b5d7: jle 0x46b608
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b608;
  // 0x46b5d9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b5dc: jle 0x46b5e3
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b5e3;
  // 0x46b5de: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b5e1: jne 0x46b608
  if ((fa!=fb)) goto L_0046b608;
L_0046b5e3:;
  // 0x46b5e3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46b5e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b5e9: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46b5f3: je 0x46b5ff
  if ((fr==0)) goto L_0046b5ff;
  // 0x46b5f5: mov dword ptr [0x71291b8], 0xffffffff
  W32((uint32_t)(0x71291b8u),0xffffffffu);
L_0046b5ff:;
  // 0x46b5ff: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b603: mov dword ptr [0x71291c8], eax
  W32((uint32_t)(0x71291c8u),eax);
L_0046b608:;
  // 0x46b608: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46b611: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46b612: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b616: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46b619: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b61b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b61c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46b620: je 0x46b627
  if ((fr==0)) goto L_0046b627;
  // 0x46b622: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b625: jne 0x46b655
  if ((fa!=fb)) goto L_0046b655;
L_0046b627:;
  // 0x46b627: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46b629: call 0x4a8950
  esp-=4; W32(esp,0x46b62eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b62e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b631: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b633: mov dword ptr [0x7129140], 0
  W32((uint32_t)(0x7129140u),0x0u);
  // 0x46b63d: mov dword ptr [0x7129144], ebx
  W32((uint32_t)(0x7129144u),ebx);
  // 0x46b643: je 0x46b64b
  if ((fr==0)) goto L_0046b64b;
  // 0x46b645: mov dword ptr [0x7129148], ebx
  W32((uint32_t)(0x7129148u),ebx);
L_0046b64b:;
  // 0x46b64b: mov dword ptr [0x712912c], 0
  W32((uint32_t)(0x712912cu),0x0u);
L_0046b655:;
  // 0x46b655: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b658: je 0x46b65f
  if ((fa==fb)) goto L_0046b65f;
  // 0x46b65a: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b65d: jne 0x46b68d
  if ((fa!=fb)) goto L_0046b68d;
L_0046b65f:;
  // 0x46b65f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46b661: call 0x4a8950
  esp-=4; W32(esp,0x46b666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b666: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b669: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b66b: mov dword ptr [0x7129178], 0
  W32((uint32_t)(0x7129178u),0x0u);
  // 0x46b675: mov dword ptr [0x712917c], ebx
  W32((uint32_t)(0x712917cu),ebx);
  // 0x46b67b: je 0x46b683
  if ((fr==0)) goto L_0046b683;
  // 0x46b67d: mov dword ptr [0x7129180], ebx
  W32((uint32_t)(0x7129180u),ebx);
L_0046b683:;
  // 0x46b683: mov dword ptr [0x712913c], 0
  W32((uint32_t)(0x712913cu),0x0u);
L_0046b68d:;
  // 0x46b68d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b68e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46b68f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46b690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b6a0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b6a4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b6a6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b6aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46b6ab: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46b6af: je 0x46b6b6
  if ((fr==0)) goto L_0046b6b6;
  // 0x46b6b1: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6b4: jne 0x46b6e7
  if ((fa!=fb)) goto L_0046b6e7;
L_0046b6b6:;
  // 0x46b6b6: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46b6bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b6bd: jle 0x46b6e7
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b6e7;
  // 0x46b6bf: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6c2: jle 0x46b6c9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b6c9;
  // 0x46b6c4: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6c7: jne 0x46b6e7
  if ((fa!=fb)) goto L_0046b6e7;
L_0046b6c9:;
  // 0x46b6c9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b6cb: mov dword ptr [0x7129140], 4
  W32((uint32_t)(0x7129140u),0x4u);
  // 0x46b6d5: je 0x46b6e1
  if ((fr==0)) goto L_0046b6e1;
  // 0x46b6d7: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
L_0046b6e1:;
  // 0x46b6e1: mov dword ptr [0x7129154], edi
  W32((uint32_t)(0x7129154u),edi);
L_0046b6e7:;
  // 0x46b6e7: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6ea: je 0x46b6f1
  if ((fa==fb)) goto L_0046b6f1;
  // 0x46b6ec: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6ef: jne 0x46b722
  if ((fa!=fb)) goto L_0046b722;
L_0046b6f1:;
  // 0x46b6f1: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46b6f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b6f8: jle 0x46b722
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b722;
  // 0x46b6fa: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b6fd: jle 0x46b704
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b704;
  // 0x46b6ff: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b702: jne 0x46b722
  if ((fa!=fb)) goto L_0046b722;
L_0046b704:;
  // 0x46b704: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b706: mov dword ptr [0x7129178], 4
  W32((uint32_t)(0x7129178u),0x4u);
  // 0x46b710: je 0x46b71c
  if ((fr==0)) goto L_0046b71c;
  // 0x46b712: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
L_0046b71c:;
  // 0x46b71c: mov dword ptr [0x712918c], edi
  W32((uint32_t)(0x712918cu),edi);
L_0046b722:;
  // 0x46b722: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46b723: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b730: call 0x60c590
  esp-=4; W32(esp,0x46b735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b735: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x46b738: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b739: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b73c: ja 0x46b7b3
  if ((fa>fb)) goto L_0046b7b3;
  // 0x46b73e: movzx eax, byte ptr [eax + 0x46b7dc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46b7dcu)));
  // 0x46b745: jmp dword ptr [eax*4 + 0x46b7b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46b7b8u)); switch (t) { case 0x46b74cu: goto L_0046b74c; case 0x46b757u: goto L_0046b757; case 0x46b767u: goto L_0046b767; case 0x46b772u: goto L_0046b772; case 0x46b77du: goto L_0046b77d; case 0x46b793u: goto L_0046b793; case 0x46b79eu: goto L_0046b79e; case 0x46b7a9u: goto L_0046b7a9; case 0x46b7b3u: goto L_0046b7b3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046b74c:;
  // 0x46b74c: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b74f: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b751: mov eax, 0x272a
  eax=(uint32_t)(0x272au);
  // 0x46b756: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b757:;
  // 0x46b757: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b75a: je 0x46b761
  if ((fa==fb)) goto L_0046b761;
  // 0x46b75c: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b75f: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
L_0046b761:;
  // 0x46b761: mov eax, 0x2714
  eax=(uint32_t)(0x2714u);
  // 0x46b766: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b767:;
  // 0x46b767: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b76a: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b76c: mov eax, 0x272c
  eax=(uint32_t)(0x272cu);
  // 0x46b771: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b772:;
  // 0x46b772: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b775: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b777: mov eax, 0x2738
  eax=(uint32_t)(0x2738u);
  // 0x46b77c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b77d:;
  // 0x46b77d: cmp esi, 0xd
  { uint32_t a=esi, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b780: jne 0x46b788
  if ((fa!=fb)) goto L_0046b788;
  // 0x46b782: mov eax, 0x2732
  eax=(uint32_t)(0x2732u);
  // 0x46b787: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b788:;
  // 0x46b788: cmp esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b78b: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b78d: mov eax, 0x271e
  eax=(uint32_t)(0x271eu);
  // 0x46b792: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b793:;
  // 0x46b793: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b796: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b798: mov eax, 0x2729
  eax=(uint32_t)(0x2729u);
  // 0x46b79d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b79e:;
  // 0x46b79e: cmp esi, 0x11
  { uint32_t a=esi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b7a1: jne 0x46b7b3
  if ((fa!=fb)) goto L_0046b7b3;
  // 0x46b7a3: mov eax, 0x4e31
  eax=(uint32_t)(0x4e31u);
  // 0x46b7a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b7a9:;
  // 0x46b7a9: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b7ac: mov eax, 0x2734
  eax=(uint32_t)(0x2734u);
  // 0x46b7b1: je 0x46b7b5
  if ((fa==fb)) goto L_0046b7b5;
L_0046b7b3:;
  // 0x46b7b3: mov eax, esi
  eax=(uint32_t)(esi);
L_0046b7b5:;
  // 0x46b7b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b7fb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b7fb: or byte ptr [edi], al
  { uint32_t r=R8((uint32_t)(edi))|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x46b7fd: nop 
  // 0x46b7fe: nop 
  // 0x46b7ff: nop 
  // 0x46b800: jmp 0x4a8280
  goto L_004a8280;
L_004a8280:;
  // 0x4a8280: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b830(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b830: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46b835: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b840: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b844: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46b847: mov dl, byte ptr [ecx + 0x6b7bb8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x6b7bb8u)))&0xffu);
  // 0x46b84d: cmp dl, 0x73
  { uint32_t a=(edx&0xffu), b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b850: lea eax, [ecx + 0x6b7bb8]
  eax=(uint32_t)((uint32_t)(ecx+0x6b7bb8u));
  // 0x46b856: jne 0x46b86a
  if ((fa!=fb)) goto L_0046b86a;
  // 0x46b858: cmp byte ptr [ecx + 0x6b7bb9], 0x68
  { uint32_t a=R8((uint32_t)(ecx+0x6b7bb9u)), b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b85f: jne 0x46b86a
  if ((fa!=fb)) goto L_0046b86a;
  // 0x46b861: cmp byte ptr [ecx + 0x6b7bba], 0x33
  { uint32_t a=R8((uint32_t)(ecx+0x6b7bbau)), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b868: je 0x46b87c
  if ((fa==fb)) goto L_0046b87c;
L_0046b86a:;
  // 0x46b86a: push 0x69012c
  { uint32_t v=0x69012cu; esp-=4; W32(esp,v); }
  // 0x46b86f: call 0x41b6a0
  esp-=4; W32(esp,0x46b874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b874: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b877: mov eax, 0x6b7bb8
  eax=(uint32_t)(0x6b7bb8u);
L_0046b87c:;
  // 0x46b87c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b880: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b884: add eax, 0xffff3cb0
  { uint32_t a=eax, b=0xffff3cb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b889: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b88c: jl 0x46b8a6
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b8a6;
  // 0x46b88e: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b891: jl 0x46b897
  if (((int32_t)fa<(int32_t)fb)) goto L_0046b897;
  // 0x46b893: add eax, -0x5a
  { uint32_t a=eax, b=0xffffffa6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b896: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b897:;
  // 0x46b897: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46b89c: call 0x41b6a0
  esp-=4; W32(esp,0x46b8a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b8a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46b8a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046b8a6:;
  // 0x46b8a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b8b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b8b0: mov eax, dword ptr [0x7128ee8]
  eax=(uint32_t)(R32((uint32_t)(0x7128ee8u)));
  // 0x46b8b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b8b7: jne 0x46b8db
  if ((fr!=0)) goto L_0046b8db;
  // 0x46b8b9: mov eax, dword ptr [0x7128ef8]
  eax=(uint32_t)(R32((uint32_t)(0x7128ef8u)));
  // 0x46b8be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b8c0: jne 0x46b8db
  if ((fr!=0)) goto L_0046b8db;
  // 0x46b8c2: mov eax, dword ptr [0x7128efc]
  eax=(uint32_t)(R32((uint32_t)(0x7128efcu)));
  // 0x46b8c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b8c9: jne 0x46b8db
  if ((fr!=0)) goto L_0046b8db;
  // 0x46b8cb: call 0x4670b0
  esp-=4; W32(esp,0x46b8d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004670b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46b8d0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b8d3: je 0x46b8db
  if ((fa==fb)) goto L_0046b8db;
  // 0x46b8d5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46b8da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b8db:;
  // 0x46b8db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b8dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b8e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b8e4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b8e6: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46b8ea: je 0x46b8f1
  if ((fr==0)) goto L_0046b8f1;
  // 0x46b8ec: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b8ef: jne 0x46b91e
  if ((fa!=fb)) goto L_0046b91e;
L_0046b8f1:;
  // 0x46b8f1: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46b8f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b8f8: jle 0x46b91e
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b91e;
  // 0x46b8fa: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b8fd: jle 0x46b904
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b904;
  // 0x46b8ff: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b902: jne 0x46b91e
  if ((fa!=fb)) goto L_0046b91e;
L_0046b904:;
  // 0x46b904: mov dword ptr [0x7129140], 4
  W32((uint32_t)(0x7129140u),0x4u);
  // 0x46b90e: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46b918: mov dword ptr [0x7129154], edx
  W32((uint32_t)(0x7129154u),edx);
L_0046b91e:;
  // 0x46b91e: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b921: je 0x46b928
  if ((fa==fb)) goto L_0046b928;
  // 0x46b923: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b926: jne 0x46b955
  if ((fa!=fb)) goto L_0046b955;
L_0046b928:;
  // 0x46b928: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46b92d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b92f: jle 0x46b955
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b955;
  // 0x46b931: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b934: jle 0x46b93b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b93b;
  // 0x46b936: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b939: jne 0x46b955
  if ((fa!=fb)) goto L_0046b955;
L_0046b93b:;
  // 0x46b93b: mov dword ptr [0x7129178], 4
  W32((uint32_t)(0x7129178u),0x4u);
  // 0x46b945: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46b94f: mov dword ptr [0x712918c], edx
  W32((uint32_t)(0x712918cu),edx);
L_0046b955:;
  // 0x46b955: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b958: jne 0x46b987
  if ((fa!=fb)) goto L_0046b987;
  // 0x46b95a: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46b95f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b961: jle 0x46b987
  if (((fr==0||((fr>>31)&1u)))) goto L_0046b987;
  // 0x46b963: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b966: jle 0x46b96d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046b96d;
  // 0x46b968: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b96b: jne 0x46b987
  if ((fa!=fb)) goto L_0046b987;
L_0046b96d:;
  // 0x46b96d: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46b977: mov dword ptr [0x71291b8], 0xffffffff
  W32((uint32_t)(0x71291b8u),0xffffffffu);
  // 0x46b981: mov dword ptr [0x71291c8], edx
  W32((uint32_t)(0x71291c8u),edx);
L_0046b987:;
  // 0x46b987: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b990: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b994: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46b996: jne 0x46b99e
  if ((fr!=0)) goto L_0046b99e;
  // 0x46b998: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x46b99d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b99e:;
  // 0x46b99e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46b9a1: jne 0x46b9a9
  if ((fa!=fb)) goto L_0046b9a9;
  // 0x46b9a3: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x46b9a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b9a9:;
  // 0x46b9a9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b9ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046b9e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46b9e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46b9e4: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46b9e7: je 0x46ba1e
  if ((fa==fb)) goto L_0046ba1e;
  // 0x46b9e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b9ea: je 0x46ba0f
  if (zf) goto L_0046ba0f;
  // 0x46b9ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46b9ed: je 0x46b9f5
  if (zf) goto L_0046b9f5;
L_0046b9ef:;
  // 0x46b9ef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46b9f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046b9f5:;
  // 0x46b9f5: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46b9fb: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x46ba00: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ba02: je 0x46ba0c
  if ((fa==fb)) goto L_0046ba0c;
  // 0x46ba04: cmp dword ptr [0x7129178], eax
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ba0a: jne 0x46b9ef
  if ((fa!=fb)) goto L_0046b9ef;
L_0046ba0c:;
  // 0x46ba0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ba0f:;
  // 0x46ba0f: mov ecx, dword ptr [0x7129178]
  ecx=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46ba15: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba17: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ba1a: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46ba1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ba1e:;
  // 0x46ba1e: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46ba24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba26: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ba29: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46ba2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046ba30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ba30: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46ba34: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46ba37: je 0x46ba68
  if ((fa==fb)) goto L_0046ba68;
  // 0x46ba39: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba3a: je 0x46ba5a
  if (zf) goto L_0046ba5a;
  // 0x46ba3c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba3d: je 0x46ba45
  if (zf) goto L_0046ba45;
L_0046ba3f:;
  // 0x46ba3f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ba44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ba45:;
  // 0x46ba45: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46ba4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ba4c: jne 0x46ba57
  if ((fr!=0)) goto L_0046ba57;
  // 0x46ba4e: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46ba53: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ba55: je 0x46ba3f
  if ((fr==0)) goto L_0046ba3f;
L_0046ba57:;
  // 0x46ba57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ba5a:;
  // 0x46ba5a: mov ecx, dword ptr [0x7129178]
  ecx=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46ba60: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba62: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ba64: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x46ba67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ba68:;
  // 0x46ba68: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46ba6e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ba70: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ba72: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x46ba75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046baa0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46baa0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46baa4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46baa6: mov eax, dword ptr [0x7128f0c]
  eax=(uint32_t)(R32((uint32_t)(0x7128f0cu)));
  // 0x46baab: je 0x46bad9
  if ((fr==0)) goto L_0046bad9;
  // 0x46baad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46baaf: jne 0x46bb05
  if ((fr!=0)) goto L_0046bb05;
  // 0x46bab1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46bab3: call 0x4a8970
  esp-=4; W32(esp,0x46bab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bab8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46baba: call 0x4a85a0
  esp-=4; W32(esp,0x46babfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a85a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46babf: mov dword ptr [0x7128f0c], 1
  W32((uint32_t)(0x7128f0cu),0x1u);
  // 0x46bac9: mov dword ptr [esp + 0xc], 0x69016c
  W32((uint32_t)(esp+0xcu),0x69016cu);
  // 0x46bad1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46bad4: jmp 0x41b6a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); return;
L_0046bad9:;
  // 0x46bad9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46badb: je 0x46bb05
  if ((fr==0)) goto L_0046bb05;
  // 0x46badd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46badf: call 0x4a8970
  esp-=4; W32(esp,0x46bae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bae4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46bae6: call 0x4a85a0
  esp-=4; W32(esp,0x46baebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a85a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46baeb: mov dword ptr [0x7128f0c], 0
  W32((uint32_t)(0x7128f0cu),0x0u);
  // 0x46baf5: mov dword ptr [esp + 0xc], 0x690160
  W32((uint32_t)(esp+0xcu),0x690160u);
  // 0x46bafd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46bb00: jmp 0x41b6a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); return;
L_0046bb05:;
  // 0x46bb05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046bb40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bb40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046bb50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bb50: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46bb56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0046bb60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bb60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046bb90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bb90: mov dword ptr [0x7128ee0], 0
  W32((uint32_t)(0x7128ee0u),0x0u);
  // 0x46bb9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046bba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bba0: cmp eax, 0x4e25
  { uint32_t a=eax, b=0x4e25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bba5: jg 0x46be0e
  if (((int32_t)fa>(int32_t)fb)) goto L_0046be0e;
  // 0x46bbab: je 0x46bc6f
  if ((fa==fb)) goto L_0046bc6f;
  // 0x46bbb1: cmp eax, 0x2745
  { uint32_t a=eax, b=0x2745u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bbb6: jg 0x46bd06
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bd06;
  // 0x46bbbc: je 0x46bcf4
  if ((fa==fb)) goto L_0046bcf4;
  // 0x46bbc2: cmp eax, 0x272a
  { uint32_t a=eax, b=0x272au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bbc7: jg 0x46bc75
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bc75;
  // 0x46bbcd: je 0x46bc3a
  if ((fa==fb)) goto L_0046bc3a;
  // 0x46bbcf: cmp eax, 0x2718
  { uint32_t a=eax, b=0x2718u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bbd4: jg 0x46bc40
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bc40;
  // 0x46bbd6: je 0x46bc3a
  if ((fa==fb)) goto L_0046bc3a;
  // 0x46bbd8: cmp eax, 0x2712
  { uint32_t a=eax, b=0x2712u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bbdd: jg 0x46bc08
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bc08;
  // 0x46bbdf: je 0x46beb1
  if ((fa==fb)) goto L_0046beb1;
  // 0x46bbe5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46bbe7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46bbe8: je 0x46bc02
  if (zf) goto L_0046bc02;
  // 0x46bbea: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46bbeb: je 0x46bbfc
  if (zf) goto L_0046bbfc;
  // 0x46bbed: sub ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46bbf0: jne 0x46bed8
  if ((fa!=fb)) goto L_0046bed8;
L_0046bbf6:;
  // 0x46bbf6: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x46bbfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bbfc:;
  // 0x46bbfc: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x46bc01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc02:;
  // 0x46bc02: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46bc07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc08:;
  // 0x46bc08: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46bc0a: sub ecx, 0x2714
  { uint32_t a=ecx, b=0x2714u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46bc10: je 0x46bec3
  if ((fa==fb)) goto L_0046bec3;
  // 0x46bc16: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46bc17: je 0x46bc28
  if (zf) goto L_0046bc28;
  // 0x46bc19: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46bc1c: jne 0x46bed8
  if ((fa!=fb)) goto L_0046bed8;
L_0046bc22:;
  // 0x46bc22: mov eax, 6
  eax=(uint32_t)(0x6u);
  // 0x46bc27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc28:;
  // 0x46bc28: call 0x60c590
  esp-=4; W32(esp,0x46bc2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bc2d: sub al, 0x21
  { uint32_t a=(eax&0xffu), b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bc2f: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bc31: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bc33: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bc36: add eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bc39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc3a:;
  // 0x46bc3a: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x46bc3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc40:;
  // 0x46bc40: lea ecx, [eax - 0x271b]
  ecx=(uint32_t)((uint32_t)(eax+0xffffd8e5u));
  // 0x46bc46: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bc49: ja 0x46bed8
  if ((fa>fb)) goto L_0046bed8;
  // 0x46bc4f: movzx ecx, byte ptr [ecx + 0x46bf08]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x46bf08u)));
  // 0x46bc56: jmp dword ptr [ecx*4 + 0x46beec]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x46beecu)); switch (t) { case 0x46bbf6u: goto L_0046bbf6; case 0x46bc22u: goto L_0046bc22; case 0x46bc5du: goto L_0046bc5d; case 0x46bc6fu: goto L_0046bc6f; case 0x46bdbbu: goto L_0046bdbb; case 0x46be08u: goto L_0046be08; case 0x46bed8u: goto L_0046bed8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046bc5d:;
  // 0x46bc5d: call 0x60c590
  esp-=4; W32(esp,0x46bc62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bc62: sub al, 0xb
  { uint32_t a=(eax&0xffu), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bc64: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bc66: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bc68: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bc6b: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bc6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc6f:;
  // 0x46bc6f: mov eax, 0x12
  eax=(uint32_t)(0x12u);
  // 0x46bc74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc75:;
  // 0x46bc75: lea ecx, [eax - 0x272c]
  ecx=(uint32_t)((uint32_t)(eax+0xffffd8d4u));
  // 0x46bc7b: cmp ecx, 0x17
  { uint32_t a=ecx, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bc7e: ja 0x46bed8
  if ((fa>fb)) goto L_0046bed8;
  // 0x46bc84: movzx edx, byte ptr [ecx + 0x46bf48]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x46bf48u)));
  // 0x46bc8b: jmp dword ptr [edx*4 + 0x46bf18]
  { uint32_t t=R32((uint32_t)(edx*4u+0x46bf18u)); switch (t) { case 0x46bbf6u: goto L_0046bbf6; case 0x46bc22u: goto L_0046bc22; case 0x46bc92u: goto L_0046bc92; case 0x46bc98u: goto L_0046bc98; case 0x46bcaau: goto L_0046bcaa; case 0x46bccau: goto L_0046bcca; case 0x46bcdcu: goto L_0046bcdc; case 0x46bceeu: goto L_0046bcee; case 0x46bda3u: goto L_0046bda3; case 0x46bde4u: goto L_0046bde4; case 0x46beb1u: goto L_0046beb1; case 0x46bed8u: goto L_0046bed8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046bc92:;
  // 0x46bc92: mov eax, 0x10
  eax=(uint32_t)(0x10u);
  // 0x46bc97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bc98:;
  // 0x46bc98: call 0x60c590
  esp-=4; W32(esp,0x46bc9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bc9d: sub al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bc9f: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bca1: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bca3: and eax, 0xe
  { uint32_t r=eax&0xeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bca6: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bca9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bcaa:;
  // 0x46bcaa: call 0x60c590
  esp-=4; W32(esp,0x46bcafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bcaf: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bcb1: je 0x46be88
  if ((fa==fb)) goto L_0046be88;
  // 0x46bcb7: call 0x60c590
  esp-=4; W32(esp,0x46bcbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bcbc: cmp al, 6
  { uint32_t a=(eax&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bcbe: je 0x46be88
  if ((fa==fb)) goto L_0046be88;
  // 0x46bcc4: mov eax, 0x16
  eax=(uint32_t)(0x16u);
  // 0x46bcc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bcca:;
  // 0x46bcca: call 0x60c590
  esp-=4; W32(esp,0x46bccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bccf: sub al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bcd1: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bcd3: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bcd5: and eax, 6
  { uint32_t r=eax&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bcd8: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bcdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bcdc:;
  // 0x46bcdc: call 0x60c590
  esp-=4; W32(esp,0x46bce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bce1: sub al, 0x26
  { uint32_t a=(eax&0xffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bce3: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bce5: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bce7: and eax, 0xfffffffa
  { uint32_t r=eax&0xfffffffau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bcea: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bced: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bcee:;
  // 0x46bcee: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x46bcf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bcf4:;
  // 0x46bcf4: call 0x60c590
  esp-=4; W32(esp,0x46bcf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bcf9: sub al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bcfb: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bcfd: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bcff: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bd02: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd06:;
  // 0x46bd06: cmp eax, 0x2761
  { uint32_t a=eax, b=0x2761u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd0b: jg 0x46bdc1
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bdc1;
  // 0x46bd11: je 0x46bdbb
  if ((fa==fb)) goto L_0046bdbb;
  // 0x46bd17: lea ecx, [eax - 0x2748]
  ecx=(uint32_t)((uint32_t)(eax+0xffffd8b8u));
  // 0x46bd1d: cmp ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd20: ja 0x46bed8
  if ((fa>fb)) goto L_0046bed8;
  // 0x46bd26: movzx ecx, byte ptr [ecx + 0x46bf94]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x46bf94u)));
  // 0x46bd2d: jmp dword ptr [ecx*4 + 0x46bf60]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x46bf60u)); switch (t) { case 0x46bc3au: goto L_0046bc3a; case 0x46bd34u: goto L_0046bd34; case 0x46bd3du: goto L_0046bd3d; case 0x46bd55u: goto L_0046bd55; case 0x46bd67u: goto L_0046bd67; case 0x46bd79u: goto L_0046bd79; case 0x46bd82u: goto L_0046bd82; case 0x46bd9au: goto L_0046bd9a; case 0x46beb7u: goto L_0046beb7; case 0x46bec3u: goto L_0046bec3; case 0x46bec9u: goto L_0046bec9; case 0x46bed8u: goto L_0046bed8; case 0x46bee6u: goto L_0046bee6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046bd34:;
  // 0x46bd34: call 0x60c590
  esp-=4; W32(esp,0x46bd39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd39: cmp al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd3b: jne 0x46bd43
  if ((fa!=fb)) goto L_0046bd43;
L_0046bd3d:;
  // 0x46bd3d: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x46bd42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd43:;
  // 0x46bd43: call 0x60c590
  esp-=4; W32(esp,0x46bd48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd48: sub al, 0x26
  { uint32_t a=(eax&0xffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd4a: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd4c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd4e: and eax, 0xfffffff9
  { uint32_t r=eax&0xfffffff9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bd51: add eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd55:;
  // 0x46bd55: call 0x60c590
  esp-=4; W32(esp,0x46bd5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd5a: sub al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd5c: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd5e: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd60: and eax, 0x11
  { uint32_t r=eax&0x11u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bd63: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd67:;
  // 0x46bd67: call 0x60c590
  esp-=4; W32(esp,0x46bd6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd6c: sub al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd6e: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd70: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd72: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bd75: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bd78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd79:;
  // 0x46bd79: call 0x60c590
  esp-=4; W32(esp,0x46bd7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd7e: cmp al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd80: jne 0x46bd88
  if ((fa!=fb)) goto L_0046bd88;
L_0046bd82:;
  // 0x46bd82: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x46bd87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd88:;
  // 0x46bd88: call 0x60c590
  esp-=4; W32(esp,0x46bd8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd8d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46bd8f: cmp al, 0xe
  { uint32_t a=(eax&0xffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd91: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46bd94: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46bd97: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46bd99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd9a:;
  // 0x46bd9a: call 0x60c590
  esp-=4; W32(esp,0x46bd9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd9f: cmp al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bda1: jne 0x46bda9
  if ((fa!=fb)) goto L_0046bda9;
L_0046bda3:;
  // 0x46bda3: mov eax, 0xf
  eax=(uint32_t)(0xfu);
  // 0x46bda8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bda9:;
  // 0x46bda9: call 0x60c590
  esp-=4; W32(esp,0x46bdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bdae: sub al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bdb0: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bdb2: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bdb4: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bdb7: add eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46bdba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bdbb:;
  // 0x46bdbb: mov eax, 0xe
  eax=(uint32_t)(0xeu);
  // 0x46bdc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bdc1:;
  // 0x46bdc1: cmp eax, 0x4e21
  { uint32_t a=eax, b=0x4e21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bdc6: jg 0x46bdf0
  if (((int32_t)fa>(int32_t)fb)) goto L_0046bdf0;
  // 0x46bdc8: je 0x46beb7
  if ((fa==fb)) goto L_0046beb7;
  // 0x46bdce: lea ecx, [eax - 0x2764]
  ecx=(uint32_t)((uint32_t)(eax+0xffffd89cu));
  // 0x46bdd4: cmp ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bdd7: ja 0x46bed8
  if ((fa>fb)) goto L_0046bed8;
  // 0x46bddd: jmp dword ptr [ecx*4 + 0x46bfb0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x46bfb0u)); switch (t) { case 0x46bc3au: goto L_0046bc3a; case 0x46bd82u: goto L_0046bd82; case 0x46bda3u: goto L_0046bda3; case 0x46bde4u: goto L_0046bde4; case 0x46bdeau: goto L_0046bdea; case 0x46bec3u: goto L_0046bec3; case 0x46becfu: goto L_0046becf; case 0x46bed8u: goto L_0046bed8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046bde4:;
  // 0x46bde4: mov eax, 0x17
  eax=(uint32_t)(0x17u);
  // 0x46bde9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bdea:;
  // 0x46bdea: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
  // 0x46bdef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bdf0:;
  // 0x46bdf0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46bdf2: sub ecx, 0x4e22
  { uint32_t a=ecx, b=0x4e22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46bdf8: je 0x46bdbb
  if ((fa==fb)) goto L_0046bdbb;
  // 0x46bdfa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46bdfb: je 0x46be88
  if (zf) goto L_0046be88;
  // 0x46be01: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46be02: jne 0x46bed8
  if (!zf) goto L_0046bed8;
L_0046be08:;
  // 0x46be08: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x46be0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be0e:;
  // 0x46be0e: lea ecx, [eax - 0x4e27]
  ecx=(uint32_t)((uint32_t)(eax+0xffffb1d9u));
  // 0x46be14: cmp ecx, 0x85
  { uint32_t a=ecx, b=0x85u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46be1a: ja 0x46bed8
  if ((fa>fb)) goto L_0046bed8;
  // 0x46be20: movzx ecx, byte ptr [ecx + 0x46c058]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x46c058u)));
  // 0x46be27: jmp dword ptr [ecx*4 + 0x46bfe4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x46bfe4u)); switch (t) { case 0x46bbf6u: goto L_0046bbf6; case 0x46bc22u: goto L_0046bc22; case 0x46bc3au: goto L_0046bc3a; case 0x46bc6fu: goto L_0046bc6f; case 0x46bc92u: goto L_0046bc92; case 0x46bceeu: goto L_0046bcee; case 0x46bd82u: goto L_0046bd82; case 0x46bda3u: goto L_0046bda3; case 0x46bdbbu: goto L_0046bdbb; case 0x46bdeau: goto L_0046bdea; case 0x46be2eu: goto L_0046be2e; case 0x46be34u: goto L_0046be34; case 0x46be3au: goto L_0046be3a; case 0x46be4cu: goto L_0046be4c; case 0x46be5eu: goto L_0046be5e; case 0x46be70u: goto L_0046be70; case 0x46be82u: goto L_0046be82; case 0x46be88u: goto L_0046be88; case 0x46be8eu: goto L_0046be8e; case 0x46bea0u: goto L_0046bea0; case 0x46beabu: goto L_0046beab; case 0x46beb1u: goto L_0046beb1; case 0x46beb7u: goto L_0046beb7; case 0x46bebdu: goto L_0046bebd; case 0x46bec3u: goto L_0046bec3; case 0x46bec9u: goto L_0046bec9; case 0x46becfu: goto L_0046becf; case 0x46bed5u: goto L_0046bed5; case 0x46bed8u: goto L_0046bed8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046be2e:;
  // 0x46be2e: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x46be33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be34:;
  // 0x46be34: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x46be39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be3a:;
  // 0x46be3a: call 0x60c590
  esp-=4; W32(esp,0x46be3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46be3f: sub al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be41: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be43: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be45: and eax, 0xd
  { uint32_t r=eax&0xdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46be48: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be4c:;
  // 0x46be4c: call 0x60c590
  esp-=4; W32(esp,0x46be51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46be51: sub al, 0x12
  { uint32_t a=(eax&0xffu), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be53: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be55: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be57: and eax, 0x17
  { uint32_t r=eax&0x17u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46be5a: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be5e:;
  // 0x46be5e: call 0x60c590
  esp-=4; W32(esp,0x46be63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46be63: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46be65: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46be67: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46be6a: add edx, 0xe
  { uint32_t a=edx, b=0xeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46be6d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46be6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be70:;
  // 0x46be70: call 0x60c590
  esp-=4; W32(esp,0x46be75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46be75: sub al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be77: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be79: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be7b: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46be7e: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be82:;
  // 0x46be82: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x46be87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be88:;
  // 0x46be88: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x46be8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046be8e:;
  // 0x46be8e: call 0x60c590
  esp-=4; W32(esp,0x46be93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46be93: sub al, 0xa
  { uint32_t a=(eax&0xffu), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be95: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46be97: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be99: and eax, 0xfffffff6
  { uint32_t r=eax&0xfffffff6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46be9c: add eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46be9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bea0:;
  // 0x46bea0: call 0x60c590
  esp-=4; W32(esp,0x46bea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bea5: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x46beaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046beab:;
  // 0x46beab: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x46beb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046beb1:;
  // 0x46beb1: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x46beb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046beb7:;
  // 0x46beb7: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x46bebc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bebd:;
  // 0x46bebd: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x46bec2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bec3:;
  // 0x46bec3: mov eax, 0xd
  eax=(uint32_t)(0xdu);
  // 0x46bec8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bec9:;
  // 0x46bec9: mov eax, 0x15
  eax=(uint32_t)(0x15u);
  // 0x46bece: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046becf:;
  // 0x46becf: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x46bed4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bed5:;
  // 0x46bed5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46bed7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bed8:;
  // 0x46bed8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46bed9: push 0x690178
  { uint32_t v=0x690178u; esp-=4; W32(esp,v); }
  // 0x46bede: call 0x41b6a0
  esp-=4; W32(esp,0x46bee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bee3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046bee6:;
  // 0x46bee6: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x46beeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046bd74(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46bd74: inc byte ptr [ebx - 0x173cf540]
  { uint32_t r=(R8((uint32_t)(ebx+0xe8c30ac0u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0xe8c30ac0u),r); }
  // 0x46bd7a: adc cl, byte ptr [eax]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd7c: sbb al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46bd7e: cmp al, 9
  { uint32_t a=(eax&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd80: jne 0x46bd88
  if ((fa!=fb)) goto L_0046bd88;
  // 0x46bd82: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x46bd87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046bd88:;
  // 0x46bd88: call 0x60c590
  esp-=4; W32(esp,0x46bd8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46bd8d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46bd8f: cmp al, 0xe
  { uint32_t a=(eax&0xffu), b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46bd91: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46bd94: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46bd97: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46bd99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046c234(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c234: nop 
  // 0x46c235: nop 
  // 0x46c236: nop 
  // 0x46c237: nop 
  // 0x46c238: nop 
  // 0x46c239: nop 
  // 0x46c23a: nop 
  // 0x46c23b: nop 
  // 0x46c23c: nop 
  // 0x46c23d: nop 
  // 0x46c23e: nop 
  // 0x46c23f: nop 
  // 0x46c240: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c241: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46c242: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46c243: call 0x62ade0
  esp-=4; W32(esp,0x46c248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c248: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046c2d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c2d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46c2d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46c2d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c2d3: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c2d7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46c2d9: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c2dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46c2dd: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x46c2e2: jne 0x46c30f
  if ((fa!=fb)) goto L_0046c30f;
  // 0x46c2e4: cmp dword ptr [0x7129140], ebx
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c2ea: jne 0x46c2f0
  if ((fa!=fb)) goto L_0046c2f0;
  // 0x46c2ec: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46c2ee: jmp 0x46c30f
  goto L_0046c30f;
L_0046c2f0:;
  // 0x46c2f0: cmp dword ptr [0x7129178], ebx
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c2f6: jne 0x46c2fc
  if ((fa!=fb)) goto L_0046c2fc;
  // 0x46c2f8: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x46c2fa: jmp 0x46c30f
  goto L_0046c30f;
L_0046c2fc:;
  // 0x46c2fc: mov ecx, dword ptr [0x712917c]
  ecx=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x46c302: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c304: cmp ecx, 0x4e20
  { uint32_t a=ecx, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c30a: setge al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x46c30d: mov esi, eax
  esi=(uint32_t)(eax);
L_0046c30f:;
  // 0x46c30f: cmp dword ptr [0x7128ee4], ebx
  { uint32_t a=R32((uint32_t)(0x7128ee4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c315: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c319: mov dword ptr [0x715d040], ebp
  W32((uint32_t)(0x715d040u),ebp);
  // 0x46c31f: mov dword ptr [0x715d044], ebx
  W32((uint32_t)(0x715d044u),ebx);
  // 0x46c325: mov dword ptr [0x715d048], esi
  W32((uint32_t)(0x715d048u),esi);
  // 0x46c32b: mov dword ptr [0x715d04c], ebx
  W32((uint32_t)(0x715d04cu),ebx);
  // 0x46c331: jne 0x46c38a
  if ((fa!=fb)) goto L_0046c38a;
  // 0x46c333: call 0x60c590
  esp-=4; W32(esp,0x46c338u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c338: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c33a: jne 0x46c345
  if ((fa!=fb)) goto L_0046c345;
  // 0x46c33c: cmp edi, 0xb
  { uint32_t a=edi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c33f: jne 0x46c345
  if ((fa!=fb)) goto L_0046c345;
  // 0x46c341: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c343: jmp 0x46c368
  goto L_0046c368;
L_0046c345:;
  // 0x46c345: fld dword ptr [0x89e3bc]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3bcu))));
  // 0x46c34b: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c351: call 0x662c40
  esp-=4; W32(esp,0x46c356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c356: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c358: jge 0x46c35e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c35e;
  // 0x46c35a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c35c: jmp 0x46c368
  goto L_0046c368;
L_0046c35e:;
  // 0x46c35e: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c361: jle 0x46c368
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c368;
  // 0x46c363: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c368:;
  // 0x46c368: mov ecx, dword ptr [eax*4 + 0x6b79b8]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x6b79b8u)));
  // 0x46c36f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46c370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c371: call 0x4a88a0
  esp-=4; W32(esp,0x46c376u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c376: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46c377: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c378: call 0x4a8930
  esp-=4; W32(esp,0x46c37du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c37d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46c37e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46c37f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c380: call 0x4a88c0
  esp-=4; W32(esp,0x46c385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c385: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c388: jmp 0x46c390
  goto L_0046c390;
L_0046c38a:;
  // 0x46c38a: mov dword ptr [0x715d04c], ebp
  W32((uint32_t)(0x715d04cu),ebp);
L_0046c390:;
  // 0x46c390: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c392: jne 0x46c3cf
  if ((fa!=fb)) goto L_0046c3cf;
  // 0x46c394: mov dword ptr [0x7129144], edi
  W32((uint32_t)(0x7129144u),edi);
  // 0x46c39a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c39b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c39c: mov dword ptr [0x7129140], ebp
  W32((uint32_t)(0x7129140u),ebp);
  // 0x46c3a2: mov dword ptr [0x712914c], ebp
  W32((uint32_t)(0x712914cu),ebp);
  // 0x46c3a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46c3a9: mov dword ptr [0x7129158], ebx
  W32((uint32_t)(0x7129158u),ebx);
  // 0x46c3af: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46c3b9: mov dword ptr [0x7129154], 2
  W32((uint32_t)(0x7129154u),0x2u);
  // 0x46c3c3: mov dword ptr [0x712912c], 0x3f800000
  W32((uint32_t)(0x712912cu),0x3f800000u);
  // 0x46c3cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46c3ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046c3cf:;
  // 0x46c3cf: mov dword ptr [0x712917c], edi
  W32((uint32_t)(0x712917cu),edi);
  // 0x46c3d5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c3d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c3d7: mov dword ptr [0x7129178], ebp
  W32((uint32_t)(0x7129178u),ebp);
  // 0x46c3dd: mov dword ptr [0x7129184], ebp
  W32((uint32_t)(0x7129184u),ebp);
  // 0x46c3e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46c3e4: mov dword ptr [0x7129190], ebx
  W32((uint32_t)(0x7129190u),ebx);
  // 0x46c3ea: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46c3f4: mov dword ptr [0x712918c], 2
  W32((uint32_t)(0x712918cu),0x2u);
  // 0x46c3fe: mov dword ptr [0x712913c], 0x3f800000
  W32((uint32_t)(0x712913cu),0x3f800000u);
  // 0x46c408: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46c409: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046c410(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c410: mov eax, dword ptr [0x715d04c]
  eax=(uint32_t)(R32((uint32_t)(0x715d04cu)));
  // 0x46c415: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c417: je 0x46c4ac
  if ((fr==0)) goto L_0046c4ac;
  // 0x46c41d: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46c422: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c424: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c425: mov esi, dword ptr [0x7129144]
  esi=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x46c42b: je 0x46c433
  if ((fr==0)) goto L_0046c433;
  // 0x46c42d: mov esi, dword ptr [0x712917c]
  esi=(uint32_t)(R32((uint32_t)(0x712917cu)));
L_0046c433:;
  // 0x46c433: call 0x60c590
  esp-=4; W32(esp,0x46c438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c438: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c43a: jne 0x46c445
  if ((fa!=fb)) goto L_0046c445;
  // 0x46c43c: cmp esi, 0xb
  { uint32_t a=esi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c43f: jne 0x46c445
  if ((fa!=fb)) goto L_0046c445;
L_0046c441:;
  // 0x46c441: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c443: jmp 0x46c464
  goto L_0046c464;
L_0046c445:;
  // 0x46c445: fld dword ptr [0x89e3bc]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3bcu))));
  // 0x46c44b: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c451: call 0x662c40
  esp-=4; W32(esp,0x46c456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c456: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c458: jl 0x46c441
  if ((((fr>>31)&1u))) goto L_0046c441;
  // 0x46c45a: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c45d: jle 0x46c464
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c464;
  // 0x46c45f: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c464:;
  // 0x46c464: mov eax, dword ptr [eax*4 + 0x6b79b8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b79b8u)));
  // 0x46c46b: mov ecx, dword ptr [0x715d048]
  ecx=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46c471: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c472: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46c473: call 0x4a88a0
  esp-=4; W32(esp,0x46c478u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c478: mov edx, dword ptr [0x715d048]
  edx=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46c47e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46c480: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46c481: call 0x4a8930
  esp-=4; W32(esp,0x46c486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c486: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46c48b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c48c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46c48e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c48f: call 0x4a88c0
  esp-=4; W32(esp,0x46c494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c494: push 0x6901a8
  { uint32_t v=0x6901a8u; esp-=4; W32(esp,v); }
  // 0x46c499: mov dword ptr [0x715d04c], 0
  W32((uint32_t)(0x715d04cu),0x0u);
  // 0x46c4a3: call 0x41b6a0
  esp-=4; W32(esp,0x46c4a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c4a8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c4ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0046c4ac:;
  // 0x46c4ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046c47b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c47b: rcl byte ptr [0x52016a07]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x46c47bu, "rcl");
  // 0x46c481: call 0x4a8930
  esp-=4; W32(esp,0x46c486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c486: mov eax, dword ptr [0x715d048]
  eax=(uint32_t)(R32((uint32_t)(0x715d048u)));
  // 0x46c48b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c48c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46c48e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c48f: call 0x4a88c0
  esp-=4; W32(esp,0x46c494u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a88c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c494: push 0x6901a8
  { uint32_t v=0x6901a8u; esp-=4; W32(esp,v); }
  // 0x46c499: mov dword ptr [0x715d04c], 0
  W32((uint32_t)(0x715d04cu),0x0u);
  // 0x46c4a3: call 0x41b6a0
  esp-=4; W32(esp,0x46c4a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c4a8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c4ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c4ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046c4b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c4b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c4b1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46c4b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46c4b6: lea eax, [esi - 0xc350]
  eax=(uint32_t)((uint32_t)(esi+0xffff3cb0u));
  // 0x46c4bc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46c4be: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c4c1: jl 0x46c4dc
  if (((int32_t)fa<(int32_t)fb)) goto L_0046c4dc;
  // 0x46c4c3: cmp eax, 0x64
  { uint32_t a=eax, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c4c6: jl 0x46c4cd
  if (((int32_t)fa<(int32_t)fb)) goto L_0046c4cd;
  // 0x46c4c8: add eax, -0x5a
  { uint32_t a=eax, b=0xffffffa6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46c4cb: jmp 0x46c4dc
  goto L_0046c4dc;
L_0046c4cd:;
  // 0x46c4cd: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46c4d2: call 0x41b6a0
  esp-=4; W32(esp,0x46c4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c4d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c4da: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046c4dc:;
  // 0x46c4dc: cmp dword ptr [0x71291c4], eax
  { uint32_t a=R32((uint32_t)(0x71291c4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c4e2: je 0x46c4f4
  if ((fa==fb)) goto L_0046c4f4;
  // 0x46c4e4: push 0x6901d8
  { uint32_t v=0x6901d8u; esp-=4; W32(esp,v); }
  // 0x46c4e9: call 0x41b6a0
  esp-=4; W32(esp,0x46c4eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c4ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c4f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c4f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c4f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046c4f4:;
  // 0x46c4f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46c4f5: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c4f9: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c4fb: jne 0x46c505
  if ((fa!=fb)) goto L_0046c505;
  // 0x46c4fd: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_0046c505:;
  // 0x46c505: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46c50b: fmul dword ptr [0x89e3b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3b4u))); y1=y1*v; }
  // 0x46c511: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x46c515: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c51b: call 0x662c40
  esp-=4; W32(esp,0x46c520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c520: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c522: jge 0x46c528
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c528;
  // 0x46c524: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c526: jmp 0x46c532
  goto L_0046c532;
L_0046c528:;
  // 0x46c528: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c52b: jle 0x46c532
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c532;
  // 0x46c52d: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c532:;
  // 0x46c532: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c533: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c534: call 0x4a83d0
  esp-=4; W32(esp,0x46c539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a83d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c539: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c53a: push 0x6901c4
  { uint32_t v=0x6901c4u; esp-=4; W32(esp,v); }
  // 0x46c53f: call 0x41b6a0
  esp-=4; W32(esp,0x46c544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c544: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c547: mov dword ptr [0x71291bc], ebx
  W32((uint32_t)(0x71291bcu),ebx);
  // 0x46c54d: mov dword ptr [0x71291b0], 2
  W32((uint32_t)(0x71291b0u),0x2u);
  // 0x46c557: mov dword ptr [0x71291b4], esi
  W32((uint32_t)(0x71291b4u),esi);
  // 0x46c55d: mov dword ptr [0x71291b8], 0xffffffff
  W32((uint32_t)(0x71291b8u),0xffffffffu);
  // 0x46c567: mov dword ptr [0x71291c0], edi
  W32((uint32_t)(0x71291c0u),edi);
  // 0x46c56d: mov eax, 0x71290c4
  eax=(uint32_t)(0x71290c4u);
  // 0x46c572: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0046c573:;
  // 0x46c573: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c577: mov dword ptr [eax - 4], edi
  W32((uint32_t)(eax+0xfffffffcu),edi);
  // 0x46c57a: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x46c57c: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x46c57f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x46c582: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46c585: cmp eax, 0x7129124
  { uint32_t a=eax, b=0x7129124u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c58a: jl 0x46c573
  if (((int32_t)fa<(int32_t)fb)) goto L_0046c573;
  // 0x46c58c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c58d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c58e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046c590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c590: mov eax, dword ptr [0x7128ef8]
  eax=(uint32_t)(R32((uint32_t)(0x7128ef8u)));
  // 0x46c595: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c598: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c59a: jne 0x46c619
  if ((fr!=0)) goto L_0046c619;
  // 0x46c59c: mov eax, dword ptr [0x7128efc]
  eax=(uint32_t)(R32((uint32_t)(0x7128efcu)));
  // 0x46c5a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c5a3: jne 0x46c619
  if ((fr!=0)) goto L_0046c619;
  // 0x46c5a5: mov eax, dword ptr [0x690204]
  eax=(uint32_t)(R32((uint32_t)(0x690204u)));
  // 0x46c5aa: mov ecx, dword ptr [0x690208]
  ecx=(uint32_t)(R32((uint32_t)(0x690208u)));
  // 0x46c5b0: mov edx, dword ptr [0x69020c]
  edx=(uint32_t)(R32((uint32_t)(0x69020cu)));
  // 0x46c5b6: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x46c5ba: mov eax, dword ptr [0x71291c4]
  eax=(uint32_t)(R32((uint32_t)(0x71291c4u)));
  // 0x46c5bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c5c0: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46c5c4: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x46c5c8: call 0x46b840
  esp-=4; W32(esp,0x46c5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c5cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c5d0: mov edx, eax
  edx=(uint32_t)(eax);
L_0046c5d2:;
  // 0x46c5d2: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x46c5d4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c5d5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46c5d7: jne 0x46c5d2
  if ((fr!=0)) goto L_0046c5d2;
  // 0x46c5d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c5da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46c5db: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x46c5df: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46c5e1: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0046c5e2:;
  // 0x46c5e2: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x46c5e5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46c5e6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46c5e8: jne 0x46c5e2
  if ((fr!=0)) goto L_0046c5e2;
  // 0x46c5ea: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46c5ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46c5ef: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x46c5f1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46c5f3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x46c5f5: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46c5f8: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x46c5fa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46c5ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c600: mov dword ptr [0x71291b0], eax
  W32((uint32_t)(0x71291b0u),eax);
  // 0x46c605: mov dword ptr [0x71291b4], 0xffffffff
  W32((uint32_t)(0x71291b4u),0xffffffffu);
  // 0x46c60f: mov dword ptr [0x7128ee8], eax
  W32((uint32_t)(0x7128ee8u),eax);
  // 0x46c614: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c615: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c618: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046c619:;
  // 0x46c619: call 0x4a8490
  esp-=4; W32(esp,0x46c61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c61e: push 0x69011c
  { uint32_t v=0x69011cu; esp-=4; W32(esp,v); }
  // 0x46c623: call 0x41b6a0
  esp-=4; W32(esp,0x46c628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46c628: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c62b: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c62e: mov dword ptr [0x71291b0], 0
  W32((uint32_t)(0x71291b0u),0x0u);
  // 0x46c638: mov dword ptr [0x71291b4], eax
  W32((uint32_t)(0x71291b4u),eax);
  // 0x46c63d: mov dword ptr [0x71291b8], eax
  W32((uint32_t)(0x71291b8u),eax);
  // 0x46c642: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c645: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046c650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c650: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46c651: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c652: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46c653: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46c657: cmp edi, 0x4e20
  { uint32_t a=edi, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c65d: jge 0x46c667
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c667;
  // 0x46c65f: fld dword ptr [0x89e3b4]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b4u))));
  // 0x46c665: jmp 0x46c66d
  goto L_0046c66d;
L_0046c667:;
  // 0x46c667: fld dword ptr [0x89e3b8]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
L_0046c66d:;
  // 0x46c66d: fmul dword ptr [0x89e3c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3c0u))); y1=y1*v; }
  // 0x46c673: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x46c677: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c67d: call 0x662c40
  esp-=4; W32(esp,0x46c682u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c682: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c684: jge 0x46c68a
  if ((!((fr>>31)&1u))) goto L_0046c68a;
  // 0x46c686: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c688: jmp 0x46c694
  goto L_0046c694;
L_0046c68a:;
  // 0x46c68a: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c68d: jle 0x46c694
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c694;
  // 0x46c68f: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c694:;
  // 0x46c694: mov eax, dword ptr [eax*4 + 0x6b79b8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b79b8u)));
  // 0x46c69b: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c69f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c6a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c6a1: call 0x4a88a0
  esp-=4; W32(esp,0x46c6a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c6a6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x46c6a8: call 0x46bba0
  esp-=4; W32(esp,0x46c6adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c6ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c6ae: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x46c6b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46c6b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c6b5: call 0x4a88c0
  esp-=4; W32(esp,0x46c6bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c6ba: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x46c6be: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x46c6c2: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46c6c6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c6c9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c6cb: jne 0x46c708
  if ((fr!=0)) goto L_0046c708;
  // 0x46c6cd: mov dword ptr [0x7129144], edi
  W32((uint32_t)(0x7129144u),edi);
  // 0x46c6d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c6d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c6d5: mov dword ptr [0x7129140], ebx
  W32((uint32_t)(0x7129140u),ebx);
  // 0x46c6db: mov dword ptr [0x7129150], ebx
  W32((uint32_t)(0x7129150u),ebx);
  // 0x46c6e1: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46c6eb: mov dword ptr [0x712914c], ecx
  W32((uint32_t)(0x712914cu),ecx);
  // 0x46c6f1: mov dword ptr [0x7129154], 2
  W32((uint32_t)(0x7129154u),0x2u);
  // 0x46c6fb: mov dword ptr [0x7129158], edx
  W32((uint32_t)(0x7129158u),edx);
  // 0x46c701: mov dword ptr [0x712912c], eax
  W32((uint32_t)(0x712912cu),eax);
  // 0x46c706: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46c707: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046c708:;
  // 0x46c708: mov dword ptr [0x712917c], edi
  W32((uint32_t)(0x712917cu),edi);
  // 0x46c70e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46c70f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c710: mov dword ptr [0x7129178], ebx
  W32((uint32_t)(0x7129178u),ebx);
  // 0x46c716: mov dword ptr [0x7129188], ebx
  W32((uint32_t)(0x7129188u),ebx);
  // 0x46c71c: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46c726: mov dword ptr [0x7129184], ecx
  W32((uint32_t)(0x7129184u),ecx);
  // 0x46c72c: mov dword ptr [0x712918c], 2
  W32((uint32_t)(0x712918cu),0x2u);
  // 0x46c736: mov dword ptr [0x7129190], edx
  W32((uint32_t)(0x7129190u),edx);
  // 0x46c73c: mov dword ptr [0x712913c], eax
  W32((uint32_t)(0x712913cu),eax);
  // 0x46c741: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46c742: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046c750(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c750: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46c756: fmul dword ptr [0x89e3b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3b4u))); y1=y1*v; }
  // 0x46c75c: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x46c760: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c766: call 0x662c40
  esp-=4; W32(esp,0x46c76bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c76b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c76d: jge 0x46c77a
  if ((!((fr>>31)&1u))) goto L_0046c77a;
  // 0x46c76f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c771: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x46c775: jmp 0x4a84f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a84f0(c); return;
L_0046c77a:;
  // 0x46c77a: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c77d: jle 0x46c784
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c784;
  // 0x46c77f: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c784:;
  // 0x46c784: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x46c788: jmp 0x4a84f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a84f0(c); return;
}

void F_0046c790(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c790: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46c794: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c796: jne 0x46c820
  if ((fr!=0)) goto L_0046c820;
  // 0x46c79c: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x46c7a1: cmp eax, 0x2710
  { uint32_t a=eax, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c7a6: jge 0x46c7cc
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c7cc;
  // 0x46c7a8: call 0x60c590
  esp-=4; W32(esp,0x46c7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c7ad: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c7af: jne 0x46c7be
  if ((fa!=fb)) goto L_0046c7be;
  // 0x46c7b1: cmp dword ptr [0x7129144], 0xb
  { uint32_t a=R32((uint32_t)(0x7129144u)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c7b8: jne 0x46c7be
  if ((fa!=fb)) goto L_0046c7be;
  // 0x46c7ba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c7bc: jmp 0x46c808
  goto L_0046c808;
L_0046c7be:;
  // 0x46c7be: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46c7c4: fmul dword ptr [0x89e3bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3bcu))); y1=y1*v; }
  // 0x46c7ca: jmp 0x46c7e7
  goto L_0046c7e7;
L_0046c7cc:;
  // 0x46c7cc: cmp eax, 0x4e20
  { uint32_t a=eax, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c7d1: jge 0x46c7db
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c7db;
  // 0x46c7d3: fld dword ptr [0x89e3b4]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b4u))));
  // 0x46c7d9: jmp 0x46c7e1
  goto L_0046c7e1;
L_0046c7db:;
  // 0x46c7db: fld dword ptr [0x89e3b8]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
L_0046c7e1:;
  // 0x46c7e1: fmul dword ptr [0x89e3c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3c0u))); y1=y1*v; }
L_0046c7e7:;
  // 0x46c7e7: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x46c7eb: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c7f1: call 0x662c40
  esp-=4; W32(esp,0x46c7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c7f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c7f8: jge 0x46c7fe
  if ((!((fr>>31)&1u))) goto L_0046c7fe;
  // 0x46c7fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c7fc: jmp 0x46c808
  goto L_0046c808;
L_0046c7fe:;
  // 0x46c7fe: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c801: jle 0x46c808
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c808;
  // 0x46c803: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c808:;
  // 0x46c808: mov eax, dword ptr [eax*4 + 0x6b79b8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b79b8u)));
  // 0x46c80f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x46c813: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x46c81b: jmp 0x4a88a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88a0(c); return;
L_0046c820:;
  // 0x46c820: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x46c825: cmp eax, 0x2710
  { uint32_t a=eax, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c82a: jge 0x46c850
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c850;
  // 0x46c82c: call 0x60c590
  esp-=4; W32(esp,0x46c831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c831: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c833: jne 0x46c842
  if ((fa!=fb)) goto L_0046c842;
  // 0x46c835: cmp dword ptr [0x7129144], 0xb
  { uint32_t a=R32((uint32_t)(0x7129144u)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c83c: jne 0x46c842
  if ((fa!=fb)) goto L_0046c842;
  // 0x46c83e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c840: jmp 0x46c88c
  goto L_0046c88c;
L_0046c842:;
  // 0x46c842: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46c848: fmul dword ptr [0x89e3bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3bcu))); y1=y1*v; }
  // 0x46c84e: jmp 0x46c86b
  goto L_0046c86b;
L_0046c850:;
  // 0x46c850: cmp eax, 0x4e20
  { uint32_t a=eax, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c855: jge 0x46c85f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046c85f;
  // 0x46c857: fld dword ptr [0x89e3b4]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b4u))));
  // 0x46c85d: jmp 0x46c865
  goto L_0046c865;
L_0046c85f:;
  // 0x46c85f: fld dword ptr [0x89e3b8]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
L_0046c865:;
  // 0x46c865: fmul dword ptr [0x89e3c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3c0u))); y1=y1*v; }
L_0046c86b:;
  // 0x46c86b: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x46c86f: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46c875: call 0x662c40
  esp-=4; W32(esp,0x46c87au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c87a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c87c: jge 0x46c882
  if ((!((fr>>31)&1u))) goto L_0046c882;
  // 0x46c87e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c880: jmp 0x46c88c
  goto L_0046c88c;
L_0046c882:;
  // 0x46c882: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c885: jle 0x46c88c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046c88c;
  // 0x46c887: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046c88c:;
  // 0x46c88c: mov ecx, dword ptr [eax*4 + 0x6b79b8]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x6b79b8u)));
  // 0x46c893: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46c897: mov dword ptr [esp + 4], 1
  W32((uint32_t)(esp+0x4u),0x1u);
  // 0x46c89f: jmp 0x4a88a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a88a0(c); return;
}

void F_0046c8b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c8b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c8b1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46c8b3: mov eax, 0x89e334
  eax=(uint32_t)(0x89e334u);
  // 0x46c8b8: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46c8bb: mov edx, 1
  edx=(uint32_t)(0x1u);
L_0046c8c0:;
  // 0x46c8c0: mov dword ptr [eax - 0x34], ecx
  W32((uint32_t)(eax+0xffffffccu),ecx);
  // 0x46c8c3: mov dword ptr [eax - 0x30], esi
  W32((uint32_t)(eax+0xffffffd0u),esi);
  // 0x46c8c6: mov dword ptr [eax - 0x2c], esi
  W32((uint32_t)(eax+0xffffffd4u),esi);
  // 0x46c8c9: mov dword ptr [eax - 0x28], edx
  W32((uint32_t)(eax+0xffffffd8u),edx);
  // 0x46c8cc: mov dword ptr [eax - 0x24], edx
  W32((uint32_t)(eax+0xffffffdcu),edx);
  // 0x46c8cf: mov dword ptr [eax - 0x20], ecx
  W32((uint32_t)(eax+0xffffffe0u),ecx);
  // 0x46c8d2: mov dword ptr [eax - 0x1c], ecx
  W32((uint32_t)(eax+0xffffffe4u),ecx);
  // 0x46c8d5: mov dword ptr [eax - 0x18], 2
  W32((uint32_t)(eax+0xffffffe8u),0x2u);
  // 0x46c8dc: mov dword ptr [eax - 0x14], ecx
  W32((uint32_t)(eax+0xffffffecu),ecx);
  // 0x46c8df: mov dword ptr [eax - 0x10], ecx
  W32((uint32_t)(eax+0xfffffff0u),ecx);
  // 0x46c8e2: mov dword ptr [eax - 0xc], 0x461c4000
  W32((uint32_t)(eax+0xfffffff4u),0x461c4000u);
  // 0x46c8e9: mov dword ptr [eax - 8], ecx
  W32((uint32_t)(eax+0xfffffff8u),ecx);
  // 0x46c8ec: mov dword ptr [eax - 4], ecx
  W32((uint32_t)(eax+0xfffffffcu),ecx);
  // 0x46c8ef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x46c8f1: mov dword ptr [eax + 4], 0x3f800000
  W32((uint32_t)(eax+0x4u),0x3f800000u);
  // 0x46c8f8: add eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46c8fb: cmp eax, 0x89e3e8
  { uint32_t a=eax, b=0x89e3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c900: jl 0x46c8c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0046c8c0;
  // 0x46c902: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c903: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046c910(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c910: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46c914: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c916: jne 0x46c928
  if ((fr!=0)) goto L_0046c928;
  // 0x46c918: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46c91e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46c920: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x46c924: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46c926: jmp 0x46c944
  goto L_0046c944;
L_0046c928:;
  // 0x46c928: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46c92b: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x46c930: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46c932: je 0x46c940
  if ((fa==fb)) goto L_0046c940;
  // 0x46c934: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46c93a: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x46c93e: jmp 0x46c944
  goto L_0046c944;
L_0046c940:;
  // 0x46c940: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0046c944:;
  // 0x46c944: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c945: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46c949: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46c94b: jne 0x46c965
  if ((fr!=0)) goto L_0046c965;
  // 0x46c94d: fstp dword ptr [0x712912c]
  W32((uint32_t)(0x712912cu), rt_u32f((float)y1)); (void)0;
  // 0x46c953: mov dword ptr [0x7129120], ecx
  W32((uint32_t)(0x7129120u),ecx);
  // 0x46c959: mov dword ptr [0x7129124], eax
  W32((uint32_t)(0x7129124u),eax);
  // 0x46c95e: mov dword ptr [0x7129128], eax
  W32((uint32_t)(0x7129128u),eax);
  // 0x46c963: jmp 0x46c97b
  goto L_0046c97b;
L_0046c965:;
  // 0x46c965: fstp dword ptr [0x712913c]
  W32((uint32_t)(0x712913cu), rt_u32f((float)y1)); (void)0;
  // 0x46c96b: mov dword ptr [0x7129130], ecx
  W32((uint32_t)(0x7129130u),ecx);
  // 0x46c971: mov dword ptr [0x7129134], eax
  W32((uint32_t)(0x7129134u),eax);
  // 0x46c976: mov dword ptr [0x7129138], eax
  W32((uint32_t)(0x7129138u),eax);
L_0046c97b:;
  // 0x46c97b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46c97f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46c984: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46c985: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46c986: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46c98a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46c98b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46c98c: call 0x46c650
  esp-=4; W32(esp,0x46c991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46c991: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46c994: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46c995: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046c9a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46c9a0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46c9a4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46c9aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46c9ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46c9af: jp 0x46c9bc
  if (pf) goto L_0046c9bc;
  // 0x46c9b1: mov dword ptr [0x89e3b8], 0
  W32((uint32_t)(0x89e3b8u),0x0u);
  // 0x46c9bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046c9bc:;
  // 0x46c9bc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46c9c0: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46c9c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46c9c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46c9cb: jne 0x46c9d8
  if ((fr!=0)) goto L_0046c9d8;
  // 0x46c9cd: mov dword ptr [0x89e3b8], 0x3f800000
  W32((uint32_t)(0x89e3b8u),0x3f800000u);
  // 0x46c9d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046c9d8:;
  // 0x46c9d8: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46c9dc: mov dword ptr [0x89e3b8], eax
  W32((uint32_t)(0x89e3b8u),eax);
  // 0x46c9e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046ca40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ca40: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46ca44: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ca4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ca4c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ca4f: jp 0x46ca5c
  if (pf) goto L_0046ca5c;
  // 0x46ca51: mov dword ptr [0x89e3c0], 0x3f000000
  W32((uint32_t)(0x89e3c0u),0x3f000000u);
  // 0x46ca5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046ca5c:;
  // 0x46ca5c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46ca60: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ca66: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ca68: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ca6b: jne 0x46ca78
  if ((fr!=0)) goto L_0046ca78;
  // 0x46ca6d: mov dword ptr [0x89e3c0], 0x3f800000
  W32((uint32_t)(0x89e3c0u),0x3f800000u);
  // 0x46ca77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046ca78:;
  // 0x46ca78: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46ca7c: mov dword ptr [0x89e3c0], eax
  W32((uint32_t)(0x89e3c0u),eax);
  // 0x46ca81: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046ca90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ca90: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46ca94: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46ca9a: call 0x662c40
  esp-=4; W32(esp,0x46ca9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ca9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46caa1: jge 0x46caae
  if ((!((fr>>31)&1u))) goto L_0046caae;
  // 0x46caa3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46caa5: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x46caa9: jmp 0x4a85b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a85b0(c); return;
L_0046caae:;
  // 0x46caae: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cab1: jle 0x46cab8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cab8;
  // 0x46cab3: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046cab8:;
  // 0x46cab8: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x46cabc: jmp 0x4a85b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a85b0(c); return;
}

void F_0046cb10(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cb10: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cb13: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46cb19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46cb1b: fdiv dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1/v; }
  // 0x46cb1f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46cb22: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46cb25: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46cb29: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x46cb2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cb2e: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x46cb32: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x46cb36: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x46cb3a: call 0x472fe0
  esp-=4; W32(esp,0x46cb3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cb3f: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x46cb43: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46cb44: call 0x471800
  esp-=4; W32(esp,0x46cb49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cb49: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x46cb4d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cb50: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46cb53: je 0x46cbd4
  if ((fa==fb)) goto L_0046cbd4;
  // 0x46cb55: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cb56: je 0x46cb68
  if (zf) goto L_0046cb68;
  // 0x46cb58: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cb59: je 0x46cb72
  if (zf) goto L_0046cb72;
  // 0x46cb5b: push 0x690210
  { uint32_t v=0x690210u; esp-=4; W32(esp,v); }
  // 0x46cb60: call 0x41b6a0
  esp-=4; W32(esp,0x46cb65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cb65: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046cb68:;
  // 0x46cb68: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46cb6e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cb71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0046cb72:;
  // 0x46cb72: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x46cb76: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x46cb7a: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x46cb7e: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2-v; }
  // 0x46cb82: fld st(0)
  { double v=y2; y3=(v); }
  // 0x46cb84: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x46cb86: fld st(2)
  { double v=y1; y4=(v); }
  // 0x46cb88: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x46cb8a: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x46cb8c: fsqrt 
  y3=sqrt(y3);
  // 0x46cb8e: fstp st(2)
  y1=y3; (void)0;
  // 0x46cb90: fstp st(0)
  y2=y2; (void)0;
  // 0x46cb92: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x46cb96: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x46cb9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46cb9e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46cba1: jp 0x46cbb5
  if (pf) goto L_0046cbb5;
  // 0x46cba3: fstp st(0)
  y1=y1; (void)0;
  // 0x46cba5: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46cbab: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x46cbb1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cbb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0046cbb5:;
  // 0x46cbb5: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x46cbbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46cbbd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46cbc0: jne 0x46cbca
  if ((fr!=0)) goto L_0046cbca;
  // 0x46cbc2: fstp st(0)
  y1=y1; (void)0;
  // 0x46cbc4: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_0046cbca:;
  // 0x46cbca: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x46cbd0: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cbd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0046cbd4:;
  // 0x46cbd4: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x46cbd8: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1-v; }
  // 0x46cbdc: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x46cbe0: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2-v; }
  // 0x46cbe4: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x46cbe8: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3-v; }
  // 0x46cbec: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46cbee: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46cbf0: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46cbf2: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46cbf4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46cbf6: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46cbf8: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46cbfa: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46cbfc: fsqrt 
  y4=sqrt(y4);
  // 0x46cbfe: fstp st(3)
  y1=y4; (void)0;
  // 0x46cc00: fstp st(0)
  y3=y3; (void)0;
  // 0x46cc02: fstp st(0)
  y2=y2; (void)0;
  // 0x46cc04: fsub dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1-v; }
  // 0x46cc0a: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1*v; }
  // 0x46cc0e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x46cc14: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46cc16: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46cc19: jp 0x46cc25
  if (pf) goto L_0046cc25;
  // 0x46cc1b: fstp st(0)
  y1=y1; (void)0;
  // 0x46cc1d: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46cc23: jmp 0x46cc3a
  goto L_0046cc3a;
L_0046cc25:;
  // 0x46cc25: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x46cc2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46cc2d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46cc30: jne 0x46cc3a
  if ((fr!=0)) goto L_0046cc3a;
  // 0x46cc32: fstp st(0)
  y1=y1; (void)0;
  // 0x46cc34: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_0046cc3a:;
  // 0x46cc3a: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x46cc40: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x46cc44: fsub dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2-v; }
  // 0x46cc48: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x46cc4c: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3-v; }
  // 0x46cc50: fld dword ptr [esp + 0x18]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x46cc54: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y4=y4-v; }
  // 0x46cc58: fld st(0)
  { double v=y4; y5=(v); }
  // 0x46cc5a: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x46cc5c: fld st(3)
  { double v=y2; y6=(v); }
  // 0x46cc5e: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x46cc60: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x46cc62: fld st(2)
  { double v=y3; y6=(v); }
  // 0x46cc64: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x46cc66: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x46cc68: fsqrt 
  y5=sqrt(y5);
  // 0x46cc6a: fstp st(3)
  y2=y5; (void)0;
  // 0x46cc6c: fstp st(0)
  y4=y4; (void)0;
  // 0x46cc6e: fstp st(0)
  y3=y3; (void)0;
  // 0x46cc70: fsub dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y2=y2-v; }
  // 0x46cc76: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x46cc7a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x46cc80: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x46cc82: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46cc85: jp 0x46cc9f
  if (pf) goto L_0046cc9f;
  // 0x46cc87: fstp st(0)
  y2=y2; (void)0;
  // 0x46cc89: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46cc8f: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46cc95: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x46cc97: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x46cc99: fstp st(0)
  y2=y2; (void)0;
  // 0x46cc9b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cc9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0046cc9f:;
  // 0x46cc9f: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v);  }
  // 0x46cca5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x46cca7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ccaa: jne 0x46ccb4
  if ((fr!=0)) goto L_0046ccb4;
  // 0x46ccac: fstp st(0)
  y2=y2; (void)0;
  // 0x46ccae: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_0046ccb4:;
  // 0x46ccb4: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x46ccba: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x46ccbc: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x46ccbe: fstp st(0)
  y2=y2; (void)0;
  // 0x46ccc0: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ccc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}
