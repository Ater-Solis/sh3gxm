#include "x86rt.h"
#include "x86_funcs.h"

void F_0066d627(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d627: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66d628: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66d62a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d62b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d62c: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66d62f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d630: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d631: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66d634: call 0x666076
  esp-=4; W32(esp,0x66d639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00666076(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66d639: test al, 0x90
  { uint32_t r=(eax&0xffu)&0x90u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d63b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d63c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d63d: jne 0x66d68d
  if ((fr!=0)) goto L_0066d68d;
  // 0x66d63f: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66d642: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d643: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d644: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66d647: call 0x6741ad
  esp-=4; W32(esp,0x66d64cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006741ad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66d64c: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x66d64f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d650: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d653: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d654: fcomp qword ptr [ebp + 8]
  { double v=rt_f64(R64((uint32_t)(ebp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d657: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d659: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d65c: jp 0x66d68d
  if (pf) goto L_0066d68d;
  // 0x66d65e: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66d661: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d662: fdiv qword ptr [0x68a860]
  { double v=rt_f64(R64((uint32_t)(0x68a860u))); y1=y1/v; }
  // 0x66d668: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d669: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x66d66c: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d66f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66d672: call 0x6741ad
  esp-=4; W32(esp,0x66d677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006741ad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66d677: fcomp qword ptr [ebp - 8]
  { double v=rt_f64(R64((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d67a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d67b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d67c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d67e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d681: jp 0x66d688
  if (pf) goto L_0066d688;
  // 0x66d683: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66d685: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66d686: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66d687: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0066d688:;
  // 0x66d688: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d68a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d68b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66d68c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0066d68d:;
  // 0x66d68d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d68f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66d690: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066d691(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d691: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66d692: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66d694: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d695: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d696: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66d699: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d69a: fcom qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v);  }
  // 0x66d6a0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d6a2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66d6a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x66d6a6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d6a9: jp 0x66d6ad
  if (pf) goto L_0066d6ad;
  // 0x66d6ab: fchs 
  y1=-y1;
L_0066d6ad:;
  // 0x66d6ad: mov eax, 0x7ff00000
  eax=(uint32_t)(0x7ff00000u);
  // 0x66d6b2: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x66d6b5: cmp dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d6b8: mov ecx, 0xfff00000
  ecx=(uint32_t)(0xfff00000u);
  // 0x66d6bd: jne 0x66d6fd
  if ((fa!=fb)) goto L_0066d6fd;
  // 0x66d6bf: cmp dword ptr [ebp + 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d6c2: jne 0x66d73c
  if ((fa!=fb)) goto L_0066d73c;
  // 0x66d6c4: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d6c7: fcomp qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d6cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d6cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d6d2: je 0x66d75a
  if ((fr==0)) goto L_0066d75a;
  // 0x66d6d8: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d6db: fcomp qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d6e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d6e3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d6e6: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66d6e9: jnp 0x66d778
  if (!pf) goto L_0066d778;
L_0066d6ef:;
  // 0x66d6ef: fld qword ptr [0x72a050]
  y1=(rt_f64(R64((uint32_t)(0x72a050u))));
  // 0x66d6f5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66d6f7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66d6f8: jmp 0x66d7ec
  goto L_0066d7ec;
L_0066d6fd:;
  // 0x66d6fd: cmp dword ptr [ebp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d700: jne 0x66d73c
  if ((fa!=fb)) goto L_0066d73c;
  // 0x66d702: cmp dword ptr [ebp + 0x10], edx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d705: jne 0x66d73c
  if ((fa!=fb)) goto L_0066d73c;
  // 0x66d707: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d70a: fcomp qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d710: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d712: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d715: jne 0x66d71e
  if ((fr!=0)) goto L_0066d71e;
  // 0x66d717: fldz 
  y1=(0.0);
  // 0x66d719: jmp 0x66d7e9
  goto L_0066d7e9;
L_0066d71e:;
  // 0x66d71e: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66d721: fcomp qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d727: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d729: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d72c: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66d72f: jp 0x66d6ef
  if (pf) goto L_0066d6ef;
  // 0x66d731: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x66d737: jmp 0x66d7ec
  goto L_0066d7ec;
L_0066d73c:;
  // 0x66d73c: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d73f: jne 0x66d780
  if ((fa!=fb)) goto L_0066d780;
  // 0x66d741: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d744: jne 0x66d7ee
  if ((fa!=fb)) goto L_0066d7ee;
  // 0x66d74a: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d74d: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d753: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d755: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d758: jne 0x66d765
  if ((fr!=0)) goto L_0066d765;
L_0066d75a:;
  // 0x66d75a: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x66d760: jmp 0x66d7e9
  goto L_0066d7e9;
L_0066d765:;
  // 0x66d765: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d768: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d76e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d770: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d773: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66d776: jp 0x66d77c
  if (pf) goto L_0066d77c;
L_0066d778:;
  // 0x66d778: fldz 
  y1=(0.0);
  // 0x66d77a: jmp 0x66d7ec
  goto L_0066d7ec;
L_0066d77c:;
  // 0x66d77c: fld1 
  y1=(1.0);
  // 0x66d77e: jmp 0x66d7ec
  goto L_0066d7ec;
L_0066d780:;
  // 0x66d780: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d783: jne 0x66d7ee
  if ((fa!=fb)) goto L_0066d7ee;
  // 0x66d785: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d788: jne 0x66d7ee
  if ((fa!=fb)) goto L_0066d7ee;
  // 0x66d78a: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d78d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d78e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d78f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66d792: call 0x66d627
  esp-=4; W32(esp,0x66d797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066d627(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66d797: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d79a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d79b: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d7a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d7a2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66d7a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d7a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d7a9: jne 0x66d7c0
  if ((fr!=0)) goto L_0066d7c0;
  // 0x66d7ab: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d7ae: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x66d7b4: jne 0x66d7b8
  if ((fa!=fb)) goto L_0066d7b8;
  // 0x66d7b6: fchs 
  y1=-y1;
L_0066d7b8:;
  // 0x66d7b8: fstp qword ptr [ebp + 0x10]
  W64((uint32_t)(ebp+0x10u), rt_u64f(y1)); (void)0;
  // 0x66d7bb: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d7be: jmp 0x66d7e9
  goto L_0066d7e9;
L_0066d7c0:;
  // 0x66d7c0: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d7c3: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66d7c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66d7cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d7ce: jp 0x66d7e7
  if (pf) goto L_0066d7e7;
  // 0x66d7d0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d7d3: jne 0x66d7dd
  if ((fa!=fb)) goto L_0066d7dd;
  // 0x66d7d5: fld qword ptr [0x72a068]
  y1=(rt_f64(R64((uint32_t)(0x72a068u))));
  // 0x66d7db: jmp 0x66d7df
  goto L_0066d7df;
L_0066d7dd:;
  // 0x66d7dd: fldz 
  y1=(0.0);
L_0066d7df:;
  // 0x66d7df: fstp qword ptr [ebp + 0x10]
  W64((uint32_t)(ebp+0x10u), rt_u64f(y1)); (void)0;
  // 0x66d7e2: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x66d7e5: jmp 0x66d7e9
  goto L_0066d7e9;
L_0066d7e7:;
  // 0x66d7e7: fld1 
  y1=(1.0);
L_0066d7e9:;
  // 0x66d7e9: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
L_0066d7ec:;
  // 0x66d7ec: fstp qword ptr [eax]
  W64((uint32_t)(eax), rt_u64f(y1)); (void)0;
L_0066d7ee:;
  // 0x66d7ee: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66d7f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d7f1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66d7f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066d7f3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d7f3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66d7f4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66d7f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d7f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d7f8: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66d7fb: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66d7fe: test al, 0x82
  { uint32_t r=(eax&0xffu)&0x82u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d800: mov ebx, dword ptr [esi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x66d803: je 0x66d8ff
  if ((fr==0)) goto L_0066d8ff;
  // 0x66d809: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d80b: jne 0x66d8ff
  if ((fr!=0)) goto L_0066d8ff;
  // 0x66d811: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d813: je 0x66d82c
  if ((fr==0)) goto L_0066d82c;
  // 0x66d815: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x66d819: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d81b: je 0x66d8ff
  if ((fr==0)) goto L_0066d8ff;
  // 0x66d821: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66d824: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d827: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x66d829: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0066d82c:;
  // 0x66d82c: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66d82f: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x66d833: and dword ptr [ebp + 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66d837: and eax, 0xffffffef
  { uint32_t r=eax&0xffffffefu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d83a: or eax, 2
  { uint32_t r=eax|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d83d: test ax, 0x10c
  { uint32_t r=(eax&0xffffu)&0x10cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66d841: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x66d844: jne 0x66d868
  if ((fr!=0)) goto L_0066d868;
  // 0x66d846: cmp esi, 0x729b70
  { uint32_t a=esi, b=0x729b70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d84c: je 0x66d856
  if ((fa==fb)) goto L_0066d856;
  // 0x66d84e: cmp esi, 0x729b90
  { uint32_t a=esi, b=0x729b90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d854: jne 0x66d861
  if ((fa!=fb)) goto L_0066d861;
L_0066d856:;
  // 0x66d856: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d857: call 0x674204
  esp-=4; W32(esp,0x66d85cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674204(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d85c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66d85e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d85f: jne 0x66d868
  if ((fr!=0)) goto L_0066d868;
L_0066d861:;
  // 0x66d861: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d862: call 0x6741c0
  esp-=4; W32(esp,0x66d867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006741c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d867: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066d868:;
  // 0x66d868: test word ptr [esi + 0xc], 0x108
  { uint32_t r=R16((uint32_t)(esi+0xcu))&0x108u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66d86e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d86f: je 0x66d8d5
  if ((fr==0)) goto L_0066d8d5;
  // 0x66d871: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66d874: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66d876: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x66d879: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x66d87b: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x66d87e: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66d880: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66d881: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66d883: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x66d886: jle 0x66d895
  if (((fr==0||((fr>>31)&1u)))) goto L_0066d895;
  // 0x66d888: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66d88a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d88b: call 0x66ffc1
  esp-=4; W32(esp,0x66d890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ffc1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d890: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x66d893: jmp 0x66d8c8
  goto L_0066d8c8;
L_0066d895:;
  // 0x66d895: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d898: je 0x66d8b3
  if ((fa==fb)) goto L_0066d8b3;
  // 0x66d89a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66d89c: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66d89f: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x66d8a6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66d8a8: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d8ab: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66d8ae: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x66d8b1: jmp 0x66d8b8
  goto L_0066d8b8;
L_0066d8b3:;
  // 0x66d8b3: mov eax, 0x729918
  eax=(uint32_t)(0x729918u);
L_0066d8b8:;
  // 0x66d8b8: test byte ptr [eax + 4], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d8bc: je 0x66d8cb
  if ((fr==0)) goto L_0066d8cb;
  // 0x66d8be: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66d8c0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66d8c2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d8c3: call 0x66fd71
  esp-=4; W32(esp,0x66d8c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066fd71(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066d8c8:;
  // 0x66d8c8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066d8cb:;
  // 0x66d8cb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66d8ce: mov cl, byte ptr [ebp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x66d8d1: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x66d8d3: jmp 0x66d8e9
  goto L_0066d8e9;
L_0066d8d5:;
  // 0x66d8d5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66d8d7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66d8d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d8d9: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x66d8dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66d8dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d8de: call 0x66ffc1
  esp-=4; W32(esp,0x66d8e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ffc1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d8e3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d8e6: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
L_0066d8e9:;
  // 0x66d8e9: cmp dword ptr [ebp + 0xc], edi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d8ec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66d8ed: je 0x66d8f5
  if ((fa==fb)) goto L_0066d8f5;
  // 0x66d8ef: or dword ptr [esi + 0xc], 0x20
  { uint32_t r=R32((uint32_t)(esi+0xcu))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
  // 0x66d8f3: jmp 0x66d905
  goto L_0066d905;
L_0066d8f5:;
  // 0x66d8f5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66d8f8: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d8fd: jmp 0x66d908
  goto L_0066d908;
L_0066d8ff:;
  // 0x66d8ff: or eax, 0x20
  { uint32_t r=eax|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d902: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
L_0066d905:;
  // 0x66d905: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066d908:;
  // 0x66d908: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d909: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66d90a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66d90b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066d90c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d90c: test byte ptr [ecx + 0xc], 0x40
  { uint32_t r=R8((uint32_t)(ecx+0xcu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d910: je 0x66d918
  if ((fr==0)) goto L_0066d918;
  // 0x66d912: cmp dword ptr [ecx + 8], 0
  { uint32_t a=R32((uint32_t)(ecx+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d916: je 0x66d93c
  if ((fa==fb)) goto L_0066d93c;
L_0066d918:;
  // 0x66d918: dec dword ptr [ecx + 4]
  { uint32_t a=R32((uint32_t)(ecx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x66d91b: js 0x66d928
  if (sf) goto L_0066d928;
  // 0x66d91d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x66d91f: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x66d921: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x66d923: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x66d926: jmp 0x66d934
  goto L_0066d934;
L_0066d928:;
  // 0x66d928: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66d92b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66d92c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66d92d: call 0x66d7f3
  esp-=4; W32(esp,0x66d932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d7f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d932: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66d933: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066d934:;
  // 0x66d934: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d937: jne 0x66d93c
  if ((fa!=fb)) goto L_0066d93c;
  // 0x66d939: or dword ptr [esi], eax
  { uint32_t r=R32((uint32_t)(esi))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66d93b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066d93c:;
  // 0x66d93c: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66d93e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066d93f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d93f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66d940: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66d942: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d943: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66d945: jmp 0x66d95a
  goto L_0066d95a;
L_0066d947:;
  // 0x66d947: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66d94a: mov al, byte ptr [ebp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x66d94d: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66d950: call 0x66d90c
  esp-=4; W32(esp,0x66d955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d90c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d955: cmp dword ptr [esi], -1
  { uint32_t a=R32((uint32_t)(esi)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d958: je 0x66d960
  if ((fa==fb)) goto L_0066d960;
L_0066d95a:;
  // 0x66d95a: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d95e: jg 0x66d947
  if (((int32_t)fa>(int32_t)fb)) goto L_0066d947;
L_0066d960:;
  // 0x66d960: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d961: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66d962: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066d963(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d963: test byte ptr [edi + 0xc], 0x40
  { uint32_t r=R8((uint32_t)(edi+0xcu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d967: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d968: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d969: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66d96b: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x66d96d: je 0x66d990
  if ((fr==0)) goto L_0066d990;
  // 0x66d96f: cmp dword ptr [edi + 8], 0
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d973: jne 0x66d990
  if ((fa!=fb)) goto L_0066d990;
  // 0x66d975: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x66d979: add dword ptr [esi], eax
  { uint32_t a=R32((uint32_t)(esi)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x66d97b: jmp 0x66d997
  goto L_0066d997;
L_0066d97d:;
  // 0x66d97d: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x66d97f: dec dword ptr [esp + 0xc]
  { uint32_t a=R32((uint32_t)(esp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0xcu),r); }
  // 0x66d983: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x66d985: call 0x66d90c
  esp-=4; W32(esp,0x66d98au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d90c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66d98a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66d98b: cmp dword ptr [esi], -1
  { uint32_t a=R32((uint32_t)(esi)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d98e: je 0x66d997
  if ((fa==fb)) goto L_0066d997;
L_0066d990:;
  // 0x66d990: cmp dword ptr [esp + 0xc], 0
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d995: jg 0x66d97d
  if (((int32_t)fa>(int32_t)fb)) goto L_0066d97d;
L_0066d997:;
  // 0x66d997: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d998: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66d999: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066d9b9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66d9b9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66d9ba: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66d9bc: sub esp, 0x254
  { uint32_t a=esp, b=0x254u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d9c2: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66d9c7: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d9ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66d9cb: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66d9ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d9d0: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x66d9d3: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x66d9d6: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x66d9d9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66d9dc: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66d9de: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66d9e0: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66d9e2: je 0x66e11d
  if ((fr==0)) goto L_0066e11d;
  // 0x66d9e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d9e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d9ea: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66d9ec: jmp 0x66d9f1
  goto L_0066d9f1;
L_0066d9ee:;
  // 0x66d9ee: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
L_0066d9f1:;
  // 0x66d9f1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66d9f2: cmp dword ptr [ebp - 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d9f6: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x66d9f9: jl 0x66e11b
  if (((int32_t)fa<(int32_t)fb)) goto L_0066e11b;
  // 0x66d9ff: cmp bl, 0x20
  { uint32_t a=(ebx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66da02: jl 0x66da18
  if (((int8_t)fa<(int8_t)fb)) goto L_0066da18;
  // 0x66da04: cmp bl, 0x78
  { uint32_t a=(ebx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66da07: jg 0x66da18
  if (((int8_t)fa>(int8_t)fb)) goto L_0066da18;
  // 0x66da09: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66da0c: movsx eax, byte ptr [eax + 0x6a8a00]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x6a8a00u)));
  // 0x66da13: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66da16: jmp 0x66da1a
  goto L_0066da1a;
L_0066da18:;
  // 0x66da18: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066da1a:;
  // 0x66da1a: movsx eax, byte ptr [ecx + eax*8 + 0x6a8a20]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+eax*8u+0x6a8a20u)));
  // 0x66da22: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x66da24: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66da27: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66da28: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66da2a: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x66da2d: ja 0x66e10e
  if ((fa>fb)) goto L_0066e10e;
  // 0x66da33: jmp dword ptr [eax*4 + 0x66e12e]
  { uint32_t t=R32((uint32_t)(eax*4u+0x66e12eu)); switch (t) { case 0x66da3au: goto L_0066da3a; case 0x66da57u: goto L_0066da57; case 0x66daa3u: goto L_0066daa3; case 0x66dadeu: goto L_0066dade; case 0x66dae7u: goto L_0066dae7; case 0x66db1fu: goto L_0066db1f; case 0x66dbb8u: goto L_0066dbb8; case 0x66dbf1u: goto L_0066dbf1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0066da3a:;
  // 0x66da3a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66da3c: or dword ptr [ebp - 0xc], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x66da40: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x66da43: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x66da46: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66da49: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x66da4c: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x66da4f: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x66da52: jmp 0x66e10e
  goto L_0066e10e;
L_0066da57:;
  // 0x66da57: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66da5a: sub eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66da5d: je 0x66da9a
  if ((fa==fb)) goto L_0066da9a;
  // 0x66da5f: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66da62: je 0x66da91
  if ((fa==fb)) goto L_0066da91;
  // 0x66da64: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66da67: je 0x66da88
  if ((fa==fb)) goto L_0066da88;
  // 0x66da69: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66da6a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66da6b: je 0x66da7f
  if (zf) goto L_0066da7f;
  // 0x66da6d: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66da70: jne 0x66e10e
  if ((fa!=fb)) goto L_0066e10e;
  // 0x66da76: or dword ptr [ebp - 8], 8
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66da7a: jmp 0x66e10e
  goto L_0066e10e;
L_0066da7f:;
  // 0x66da7f: or dword ptr [ebp - 8], 4
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66da83: jmp 0x66e10e
  goto L_0066e10e;
L_0066da88:;
  // 0x66da88: or dword ptr [ebp - 8], 1
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66da8c: jmp 0x66e10e
  goto L_0066e10e;
L_0066da91:;
  // 0x66da91: or byte ptr [ebp - 8], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66da95: jmp 0x66e10e
  goto L_0066e10e;
L_0066da9a:;
  // 0x66da9a: or dword ptr [ebp - 8], 2
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66da9e: jmp 0x66e10e
  goto L_0066e10e;
L_0066daa3:;
  // 0x66daa3: cmp bl, 0x2a
  { uint32_t a=(ebx&0xffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66daa6: jne 0x66dac9
  if ((fa!=fb)) goto L_0066dac9;
  // 0x66daa8: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66daac: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66daaf: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66dab2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dab4: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66dab7: jge 0x66e10e
  if ((!((fr>>31)&1u))) goto L_0066e10e;
  // 0x66dabd: or dword ptr [ebp - 8], 4
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66dac1: neg dword ptr [ebp - 0x24]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x66dac4: jmp 0x66e10e
  goto L_0066e10e;
L_0066dac9:;
  // 0x66dac9: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x66dacc: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66dacf: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x66dad2: lea eax, [ecx + eax*2 - 0x30]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u+0xffffffd0u));
  // 0x66dad6: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66dad9: jmp 0x66e10e
  goto L_0066e10e;
L_0066dade:;
  // 0x66dade: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x66dae2: jmp 0x66e10e
  goto L_0066e10e;
L_0066dae7:;
  // 0x66dae7: cmp bl, 0x2a
  { uint32_t a=(ebx&0xffu), b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66daea: jne 0x66db0a
  if ((fa!=fb)) goto L_0066db0a;
  // 0x66daec: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66daf0: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66daf3: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66daf6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66daf8: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x66dafb: jge 0x66e10e
  if ((!((fr>>31)&1u))) goto L_0066e10e;
  // 0x66db01: or dword ptr [ebp - 0xc], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x66db05: jmp 0x66e10e
  goto L_0066e10e;
L_0066db0a:;
  // 0x66db0a: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66db0d: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66db10: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x66db13: lea eax, [ecx + eax*2 - 0x30]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u+0xffffffd0u));
  // 0x66db17: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x66db1a: jmp 0x66e10e
  goto L_0066e10e;
L_0066db1f:;
  // 0x66db1f: cmp bl, 0x49
  { uint32_t a=(ebx&0xffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db22: je 0x66db52
  if ((fa==fb)) goto L_0066db52;
  // 0x66db24: cmp bl, 0x68
  { uint32_t a=(ebx&0xffu), b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db27: je 0x66db49
  if ((fa==fb)) goto L_0066db49;
  // 0x66db29: cmp bl, 0x6c
  { uint32_t a=(ebx&0xffu), b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db2c: je 0x66db40
  if ((fa==fb)) goto L_0066db40;
  // 0x66db2e: cmp bl, 0x77
  { uint32_t a=(ebx&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db31: jne 0x66e10e
  if ((fa!=fb)) goto L_0066e10e;
  // 0x66db37: or byte ptr [ebp - 7], 8
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
  // 0x66db3b: jmp 0x66e10e
  goto L_0066e10e;
L_0066db40:;
  // 0x66db40: or dword ptr [ebp - 8], 0x10
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66db44: jmp 0x66e10e
  goto L_0066e10e;
L_0066db49:;
  // 0x66db49: or dword ptr [ebp - 8], 0x20
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66db4d: jmp 0x66e10e
  goto L_0066e10e;
L_0066db52:;
  // 0x66db52: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66db54: cmp al, 0x36
  { uint32_t a=(eax&0xffu), b=0x36u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db56: jne 0x66db6c
  if ((fa!=fb)) goto L_0066db6c;
  // 0x66db58: cmp byte ptr [edi + 1], 0x34
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db5c: jne 0x66db6c
  if ((fa!=fb)) goto L_0066db6c;
  // 0x66db5e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66db5f: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66db60: or byte ptr [ebp - 7], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
  // 0x66db64: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x66db67: jmp 0x66e10e
  goto L_0066e10e;
L_0066db6c:;
  // 0x66db6c: cmp al, 0x33
  { uint32_t a=(eax&0xffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db6e: jne 0x66db84
  if ((fa!=fb)) goto L_0066db84;
  // 0x66db70: cmp byte ptr [edi + 1], 0x32
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db74: jne 0x66db84
  if ((fa!=fb)) goto L_0066db84;
  // 0x66db76: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66db77: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66db78: and byte ptr [ebp - 7], 0x7f
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
  // 0x66db7c: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x66db7f: jmp 0x66e10e
  goto L_0066e10e;
L_0066db84:;
  // 0x66db84: cmp al, 0x64
  { uint32_t a=(eax&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db86: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66db8c: cmp al, 0x69
  { uint32_t a=(eax&0xffu), b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db8e: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66db94: cmp al, 0x6f
  { uint32_t a=(eax&0xffu), b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db96: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66db9c: cmp al, 0x75
  { uint32_t a=(eax&0xffu), b=0x75u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66db9e: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66dba4: cmp al, 0x78
  { uint32_t a=(eax&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dba6: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66dbac: cmp al, 0x58
  { uint32_t a=(eax&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dbae: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66dbb4: and dword ptr [ebp - 0x38], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
L_0066dbb8:;
  // 0x66dbb8: mov ecx, dword ptr [0x72a040]
  ecx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x66dbbe: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x66dbc2: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x66dbc5: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66dbca: je 0x66dbdf
  if ((fr==0)) goto L_0066dbdf;
  // 0x66dbcc: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66dbcf: lea esi, [ebp - 0x18]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66dbd2: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x66dbd4: call 0x66d90c
  esp-=4; W32(esp,0x66dbd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d90c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66dbd9: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66dbdb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66dbdc: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
L_0066dbdf:;
  // 0x66dbdf: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66dbe2: lea esi, [ebp - 0x18]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66dbe5: mov al, bl
  eax=(eax&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x66dbe7: call 0x66d90c
  esp-=4; W32(esp,0x66dbecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d90c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66dbec: jmp 0x66e10e
  goto L_0066e10e;
L_0066dbf1:;
  // 0x66dbf1: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66dbf4: cmp eax, 0x67
  { uint32_t a=eax, b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dbf7: jg 0x66de43
  if (((int32_t)fa>(int32_t)fb)) goto L_0066de43;
  // 0x66dbfd: cmp eax, 0x65
  { uint32_t a=eax, b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dc00: jge 0x66dc86
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066dc86;
  // 0x66dc06: cmp eax, 0x58
  { uint32_t a=eax, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dc09: jg 0x66dce7
  if (((int32_t)fa>(int32_t)fb)) goto L_0066dce7;
  // 0x66dc0f: je 0x66dec4
  if ((fa==fb)) goto L_0066dec4;
  // 0x66dc15: sub eax, 0x43
  { uint32_t a=eax, b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dc18: je 0x66dca9
  if ((fa==fb)) goto L_0066dca9;
  // 0x66dc1e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dc1f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dc20: je 0x66dc7c
  if (zf) goto L_0066dc7c;
  // 0x66dc22: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dc23: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dc24: je 0x66dc7c
  if (zf) goto L_0066dc7c;
  // 0x66dc26: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dc29: jne 0x66e00c
  if ((fa!=fb)) goto L_0066e00c;
  // 0x66dc2f: test word ptr [ebp - 8], 0x830
  { uint32_t r=R16((uint32_t)(ebp+0xfffffff8u))&0x830u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66dc35: jne 0x66dc3b
  if ((fr!=0)) goto L_0066dc3b;
  // 0x66dc37: or byte ptr [ebp - 7], 8
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
L_0066dc3b:;
  // 0x66dc3b: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66dc3e: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dc41: jne 0x66dc48
  if ((fa!=fb)) goto L_0066dc48;
  // 0x66dc43: mov ecx, 0x7fffffff
  ecx=(uint32_t)(0x7fffffffu);
L_0066dc48:;
  // 0x66dc48: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66dc4c: test word ptr [ebp - 8], 0x810
  { uint32_t r=R16((uint32_t)(ebp+0xfffffff8u))&0x810u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66dc52: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66dc55: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66dc58: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66dc5b: je 0x66de99
  if ((fr==0)) goto L_0066de99;
  // 0x66dc61: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dc63: jne 0x66dc6d
  if ((fr!=0)) goto L_0066dc6d;
  // 0x66dc65: mov eax, dword ptr [0x729b40]
  eax=(uint32_t)(R32((uint32_t)(0x729b40u)));
  // 0x66dc6a: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0066dc6d:;
  // 0x66dc6d: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66dc70: mov dword ptr [ebp - 0x28], 1
  W32((uint32_t)(ebp+0xffffffd8u),0x1u);
  // 0x66dc77: jmp 0x66de8b
  goto L_0066de8b;
L_0066dc7c:;
  // 0x66dc7c: mov dword ptr [ebp - 0x3c], 1
  W32((uint32_t)(ebp+0xffffffc4u),0x1u);
  // 0x66dc83: add bl, 0x20
  { uint32_t a=(ebx&0xffu), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0066dc86:;
  // 0x66dc86: or dword ptr [ebp - 8], 0x40
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66dc8a: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dc8e: lea esi, [ebp - 0x254]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffdacu));
  // 0x66dc94: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x66dc97: jge 0x66dd8d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066dd8d;
  // 0x66dc9d: mov dword ptr [ebp - 0xc], 6
  W32((uint32_t)(ebp+0xfffffff4u),0x6u);
  // 0x66dca4: jmp 0x66ddd4
  goto L_0066ddd4;
L_0066dca9:;
  // 0x66dca9: test word ptr [ebp - 8], 0x830
  { uint32_t r=R16((uint32_t)(ebp+0xfffffff8u))&0x830u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66dcaf: jne 0x66dcb5
  if ((fr!=0)) goto L_0066dcb5;
  // 0x66dcb1: or byte ptr [ebp - 7], 8
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
L_0066dcb5:;
  // 0x66dcb5: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66dcb9: test word ptr [ebp - 8], 0x810
  { uint32_t r=R16((uint32_t)(ebp+0xfffffff8u))&0x810u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66dcbf: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66dcc2: je 0x66dd26
  if ((fr==0)) goto L_0066dd26;
  // 0x66dcc4: movsx eax, word ptr [eax - 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
  // 0x66dcc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66dcc9: lea eax, [ebp - 0x254]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffdacu));
  // 0x66dccf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66dcd0: call 0x67428e
  esp-=4; W32(esp,0x66dcd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067428e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66dcd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dcd7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66dcd8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66dcd9: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x66dcdc: jge 0x66dd36
  if ((!((fr>>31)&1u))) goto L_0066dd36;
  // 0x66dcde: mov dword ptr [ebp - 0x34], 1
  W32((uint32_t)(ebp+0xffffffccu),0x1u);
  // 0x66dce5: jmp 0x66dd36
  goto L_0066dd36;
L_0066dce7:;
  // 0x66dce7: sub eax, 0x5a
  { uint32_t a=eax, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dcea: je 0x66dd44
  if ((fa==fb)) goto L_0066dd44;
  // 0x66dcec: sub eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dcef: je 0x66dcb5
  if ((fa==fb)) goto L_0066dcb5;
  // 0x66dcf1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dcf2: jne 0x66e00c
  if (!zf) goto L_0066e00c;
L_0066dcf8:;
  // 0x66dcf8: or dword ptr [ebp - 8], 0x40
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_0066dcfc:;
  // 0x66dcfc: mov dword ptr [ebp - 0x14], 0xa
  W32((uint32_t)(ebp+0xffffffecu),0xau);
L_0066dd03:;
  // 0x66dd03: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66dd06: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x66dd0b: test esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dd0d: je 0x66df34
  if ((fr==0)) goto L_0066df34;
  // 0x66dd13: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66dd16: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x66dd18: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x66dd1b: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66dd1e: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x66dd21: jmp 0x66df5c
  goto L_0066df5c;
L_0066dd26:;
  // 0x66dd26: mov al, byte ptr [eax - 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xfffffffcu)))&0xffu);
  // 0x66dd29: mov byte ptr [ebp - 0x254], al
  W8((uint32_t)(ebp+0xfffffdacu),(eax&0xffu));
  // 0x66dd2f: mov dword ptr [ebp - 0x14], 1
  W32((uint32_t)(ebp+0xffffffecu),0x1u);
L_0066dd36:;
  // 0x66dd36: lea eax, [ebp - 0x254]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffdacu));
  // 0x66dd3c: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66dd3f: jmp 0x66e00c
  goto L_0066e00c;
L_0066dd44:;
  // 0x66dd44: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66dd48: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66dd4b: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66dd4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dd50: je 0x66dd7f
  if ((fr==0)) goto L_0066dd7f;
  // 0x66dd52: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x66dd55: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dd57: je 0x66dd7f
  if ((fr==0)) goto L_0066dd7f;
  // 0x66dd59: test byte ptr [ebp - 7], 8
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66dd5d: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x66dd60: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x66dd63: je 0x66dd76
  if ((fr==0)) goto L_0066dd76;
  // 0x66dd65: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66dd66: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dd68: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66dd6a: mov dword ptr [ebp - 0x28], 1
  W32((uint32_t)(ebp+0xffffffd8u),0x1u);
  // 0x66dd71: jmp 0x66e009
  goto L_0066e009;
L_0066dd76:;
  // 0x66dd76: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x66dd7a: jmp 0x66e009
  goto L_0066e009;
L_0066dd7f:;
  // 0x66dd7f: mov eax, dword ptr [0x729b3c]
  eax=(uint32_t)(R32((uint32_t)(0x729b3cu)));
  // 0x66dd84: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66dd87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66dd88: jmp 0x66de38
  goto L_0066de38;
L_0066dd8d:;
  // 0x66dd8d: jne 0x66dd9d
  if (!zf) goto L_0066dd9d;
  // 0x66dd8f: cmp bl, 0x67
  { uint32_t a=(ebx&0xffu), b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dd92: jne 0x66ddd4
  if ((fa!=fb)) goto L_0066ddd4;
  // 0x66dd94: mov dword ptr [ebp - 0xc], 1
  W32((uint32_t)(ebp+0xfffffff4u),0x1u);
  // 0x66dd9b: jmp 0x66ddd4
  goto L_0066ddd4;
L_0066dd9d:;
  // 0x66dd9d: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x66dda2: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dda5: jle 0x66ddaa
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066ddaa;
  // 0x66dda7: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0066ddaa:;
  // 0x66ddaa: mov edi, 0xa3
  edi=(uint32_t)(0xa3u);
  // 0x66ddaf: cmp dword ptr [ebp - 0xc], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ddb2: jle 0x66ddd4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066ddd4;
  // 0x66ddb4: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66ddb7: add eax, 0x15d
  { uint32_t a=eax, b=0x15du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ddbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ddbd: call 0x662f9b
  esp-=4; W32(esp,0x66ddc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ddc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ddc4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ddc5: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x66ddc8: je 0x66ddd1
  if ((fr==0)) goto L_0066ddd1;
  // 0x66ddca: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66ddcd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66ddcf: jmp 0x66ddd4
  goto L_0066ddd4;
L_0066ddd1:;
  // 0x66ddd1: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
L_0066ddd4:;
  // 0x66ddd4: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66ddd7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66ddd9: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x66dddc: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dddf: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x66dde2: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x66dde5: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66dde8: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x66ddeb: movsx eax, bl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x66ddee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ddef: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x66ddf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ddf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ddf4: mov dword ptr [ebp - 0x4c], ecx
  W32((uint32_t)(ebp+0xffffffb4u),ecx);
  // 0x66ddf7: call dword ptr [0x7297e0]
  { uint32_t t=R32((uint32_t)(0x7297e0u)); esp-=4; W32(esp,0x66ddfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66ddfd: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66de00: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66de03: and edi, 0x80
  { uint32_t r=edi&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66de09: je 0x66de19
  if ((fr==0)) goto L_0066de19;
  // 0x66de0b: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66de0f: jne 0x66de19
  if ((fa!=fb)) goto L_0066de19;
  // 0x66de11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66de12: call dword ptr [0x7297ec]
  { uint32_t t=R32((uint32_t)(0x7297ecu)); esp-=4; W32(esp,0x66de18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66de18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066de19:;
  // 0x66de19: cmp bl, 0x67
  { uint32_t a=(ebx&0xffu), b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66de1c: jne 0x66de2a
  if ((fa!=fb)) goto L_0066de2a;
  // 0x66de1e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66de20: jne 0x66de2a
  if ((fr!=0)) goto L_0066de2a;
  // 0x66de22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66de23: call dword ptr [0x7297e4]
  { uint32_t t=R32((uint32_t)(0x7297e4u)); esp-=4; W32(esp,0x66de29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66de29: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066de2a:;
  // 0x66de2a: cmp byte ptr [esi], 0x2d
  { uint32_t a=R8((uint32_t)(esi)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66de2d: jne 0x66de37
  if ((fa!=fb)) goto L_0066de37;
  // 0x66de2f: or byte ptr [ebp - 7], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
  // 0x66de33: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66de34: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
L_0066de37:;
  // 0x66de37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0066de38:;
  // 0x66de38: call 0x667e30
  esp-=4; W32(esp,0x66de3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66de3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66de3e: jmp 0x66e009
  goto L_0066e009;
L_0066de43:;
  // 0x66de43: sub eax, 0x69
  { uint32_t a=eax, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66de46: je 0x66dcf8
  if ((fa==fb)) goto L_0066dcf8;
  // 0x66de4c: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66de4f: je 0x66df0a
  if ((fa==fb)) goto L_0066df0a;
  // 0x66de55: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66de56: je 0x66def0
  if (zf) goto L_0066def0;
  // 0x66de5c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66de5d: je 0x66debd
  if (zf) goto L_0066debd;
  // 0x66de5f: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66de62: je 0x66dc3b
  if ((fa==fb)) goto L_0066dc3b;
  // 0x66de68: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66de69: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66de6a: je 0x66dcfc
  if (zf) goto L_0066dcfc;
  // 0x66de70: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66de73: jne 0x66e00c
  if ((fa!=fb)) goto L_0066e00c;
  // 0x66de79: mov dword ptr [ebp - 0x30], 0x27
  W32((uint32_t)(ebp+0xffffffd0u),0x27u);
  // 0x66de80: jmp 0x66dec7
  goto L_0066dec7;
L_0066de82:;
  // 0x66de82: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66de83: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66de87: je 0x66de8f
  if ((fa==fb)) goto L_0066de8f;
  // 0x66de89: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66de8a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066de8b:;
  // 0x66de8b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66de8d: jne 0x66de82
  if ((fr!=0)) goto L_0066de82;
L_0066de8f:;
  // 0x66de8f: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66de92: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66de94: jmp 0x66e009
  goto L_0066e009;
L_0066de99:;
  // 0x66de99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66de9b: jne 0x66dea5
  if ((fr!=0)) goto L_0066dea5;
  // 0x66de9d: mov eax, dword ptr [0x729b3c]
  eax=(uint32_t)(R32((uint32_t)(0x729b3cu)));
  // 0x66dea2: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0066dea5:;
  // 0x66dea5: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66dea8: jmp 0x66deb1
  goto L_0066deb1;
L_0066deaa:;
  // 0x66deaa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66deab: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66deae: je 0x66deb5
  if ((fa==fb)) goto L_0066deb5;
  // 0x66deb0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066deb1:;
  // 0x66deb1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66deb3: jne 0x66deaa
  if ((fr!=0)) goto L_0066deaa;
L_0066deb5:;
  // 0x66deb5: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66deb8: jmp 0x66e009
  goto L_0066e009;
L_0066debd:;
  // 0x66debd: mov dword ptr [ebp - 0xc], 8
  W32((uint32_t)(ebp+0xfffffff4u),0x8u);
L_0066dec4:;
  // 0x66dec4: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
L_0066dec7:;
  // 0x66dec7: test byte ptr [ebp - 8], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66decb: mov dword ptr [ebp - 0x14], 0x10
  W32((uint32_t)(ebp+0xffffffecu),0x10u);
  // 0x66ded2: je 0x66dd03
  if ((fr==0)) goto L_0066dd03;
  // 0x66ded8: mov al, byte ptr [ebp - 0x30]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffd0u)))&0xffu);
  // 0x66dedb: add al, 0x51
  { uint32_t a=(eax&0xffu), b=0x51u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66dedd: mov byte ptr [ebp - 0x1c], 0x30
  W8((uint32_t)(ebp+0xffffffe4u),0x30u);
  // 0x66dee1: mov byte ptr [ebp - 0x1b], al
  W8((uint32_t)(ebp+0xffffffe5u),(eax&0xffu));
  // 0x66dee4: mov dword ptr [ebp - 0x20], 2
  W32((uint32_t)(ebp+0xffffffe0u),0x2u);
  // 0x66deeb: jmp 0x66dd03
  goto L_0066dd03;
L_0066def0:;
  // 0x66def0: test byte ptr [ebp - 8], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66def4: mov dword ptr [ebp - 0x14], 8
  W32((uint32_t)(ebp+0xffffffecu),0x8u);
  // 0x66defb: je 0x66dd03
  if ((fr==0)) goto L_0066dd03;
  // 0x66df01: or byte ptr [ebp - 7], 2
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
  // 0x66df05: jmp 0x66dd03
  goto L_0066dd03;
L_0066df0a:;
  // 0x66df0a: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66df0e: test byte ptr [ebp - 8], 0x20
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66df12: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66df15: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66df18: je 0x66df23
  if ((fr==0)) goto L_0066df23;
  // 0x66df1a: mov cx, word ptr [ebp - 0x18]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffffe8u)))&0xffffu);
  // 0x66df1e: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x66df21: jmp 0x66df28
  goto L_0066df28;
L_0066df23:;
  // 0x66df23: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66df26: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0066df28:;
  // 0x66df28: mov dword ptr [ebp - 0x34], 1
  W32((uint32_t)(ebp+0xffffffccu),0x1u);
  // 0x66df2f: jmp 0x66e0fb
  goto L_0066e0fb;
L_0066df34:;
  // 0x66df34: add dword ptr [ebp + 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x66df38: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66df3b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66df3e: je 0x66df52
  if ((fr==0)) goto L_0066df52;
  // 0x66df40: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66df43: je 0x66df4c
  if ((fr==0)) goto L_0066df4c;
  // 0x66df45: movsx eax, word ptr [eax - 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffcu)));
L_0066df49:;
  // 0x66df49: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66df4a: jmp 0x66df5c
  goto L_0066df5c;
L_0066df4c:;
  // 0x66df4c: movzx eax, word ptr [eax - 4]
  eax=(uint32_t)(R16((uint32_t)(eax+0xfffffffcu)));
  // 0x66df50: jmp 0x66df49
  goto L_0066df49;
L_0066df52:;
  // 0x66df52: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66df55: mov eax, dword ptr [eax - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66df58: jne 0x66df49
  if ((fr!=0)) goto L_0066df49;
  // 0x66df5a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0066df5c:;
  // 0x66df5c: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66df5f: je 0x66df76
  if ((fr==0)) goto L_0066df76;
  // 0x66df61: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66df63: jg 0x66df76
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0066df76;
  // 0x66df65: jl 0x66df6b
  if ((((fr>>31)&1u))) goto L_0066df6b;
  // 0x66df67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66df69: jae 0x66df76
  if ((1)) goto L_0066df76;
L_0066df6b:;
  // 0x66df6b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66df6d: adc edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66df70: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66df72: or byte ptr [ebp - 7], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffff9u),r); }
L_0066df76:;
  // 0x66df76: test dword ptr [ebp - 8], esi
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66df79: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66df7b: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x66df7d: jne 0x66df81
  if ((fr!=0)) goto L_0066df81;
  // 0x66df7f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066df81:;
  // 0x66df81: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66df85: jge 0x66df90
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066df90;
  // 0x66df87: mov dword ptr [ebp - 0xc], 1
  W32((uint32_t)(ebp+0xfffffff4u),0x1u);
  // 0x66df8e: jmp 0x66dfa1
  goto L_0066dfa1;
L_0066df90:;
  // 0x66df90: and dword ptr [ebp - 8], 0xfffffff7
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66df94: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x66df99: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66df9c: jle 0x66dfa1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066dfa1;
  // 0x66df9e: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0066dfa1:;
  // 0x66dfa1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66dfa3: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dfa5: jne 0x66dfab
  if ((fr!=0)) goto L_0066dfab;
  // 0x66dfa7: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
L_0066dfab:;
  // 0x66dfab: lea esi, [ebp - 0x55]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffabu));
L_0066dfae:;
  // 0x66dfae: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66dfb1: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x66dfb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dfb6: jg 0x66dfbe
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0066dfbe;
  // 0x66dfb8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66dfba: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66dfbc: je 0x66dfe2
  if ((fr==0)) goto L_0066dfe2;
L_0066dfbe:;
  // 0x66dfbe: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x66dfc1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66dfc2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66dfc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66dfc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66dfc5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66dfc6: call 0x662db0
  esp-=4; W32(esp,0x66dfcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66dfcb: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66dfce: cmp ecx, 0x39
  { uint32_t a=ecx, b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dfd1: mov dword ptr [ebp - 0x40], ebx
  W32((uint32_t)(ebp+0xffffffc0u),ebx);
  // 0x66dfd4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66dfd6: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x66dfd8: jle 0x66dfdd
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066dfdd;
  // 0x66dfda: add ecx, dword ptr [ebp - 0x30]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0066dfdd:;
  // 0x66dfdd: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x66dfdf: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66dfe0: jmp 0x66dfae
  goto L_0066dfae;
L_0066dfe2:;
  // 0x66dfe2: lea eax, [ebp - 0x55]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffabu));
  // 0x66dfe5: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66dfe7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66dfe8: test byte ptr [ebp - 7], 2
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff9u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66dfec: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x66dfef: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x66dff2: je 0x66e00c
  if ((fr==0)) goto L_0066e00c;
  // 0x66dff4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x66dff6: cmp byte ptr [ecx], 0x30
  { uint32_t a=R8((uint32_t)(ecx)), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66dff9: jne 0x66dfff
  if ((fa!=fb)) goto L_0066dfff;
  // 0x66dffb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66dffd: jne 0x66e00c
  if ((fr!=0)) goto L_0066e00c;
L_0066dfff:;
  // 0x66dfff: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x66e002: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66e005: mov byte ptr [ecx], 0x30
  W8((uint32_t)(ecx),0x30u);
  // 0x66e008: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066e009:;
  // 0x66e009: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0066e00c:;
  // 0x66e00c: cmp dword ptr [ebp - 0x34], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e010: jne 0x66e0fb
  if ((fa!=fb)) goto L_0066e0fb;
  // 0x66e016: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66e019: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e01c: je 0x66e044
  if ((fr==0)) goto L_0066e044;
  // 0x66e01e: test bh, 1
  { uint32_t r=((ebx>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e021: je 0x66e029
  if ((fr==0)) goto L_0066e029;
  // 0x66e023: mov byte ptr [ebp - 0x1c], 0x2d
  W8((uint32_t)(ebp+0xffffffe4u),0x2du);
  // 0x66e027: jmp 0x66e03d
  goto L_0066e03d;
L_0066e029:;
  // 0x66e029: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e02c: je 0x66e034
  if ((fr==0)) goto L_0066e034;
  // 0x66e02e: mov byte ptr [ebp - 0x1c], 0x2b
  W8((uint32_t)(ebp+0xffffffe4u),0x2bu);
  // 0x66e032: jmp 0x66e03d
  goto L_0066e03d;
L_0066e034:;
  // 0x66e034: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e037: je 0x66e044
  if ((fr==0)) goto L_0066e044;
  // 0x66e039: mov byte ptr [ebp - 0x1c], 0x20
  W8((uint32_t)(ebp+0xffffffe4u),0x20u);
L_0066e03d:;
  // 0x66e03d: mov dword ptr [ebp - 0x20], 1
  W32((uint32_t)(ebp+0xffffffe0u),0x1u);
L_0066e044:;
  // 0x66e044: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x66e047: sub esi, dword ptr [ebp - 0x20]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66e04a: sub esi, dword ptr [ebp - 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66e04d: test bl, 0xc
  { uint32_t r=(ebx&0xffu)&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e050: jne 0x66e063
  if ((fr!=0)) goto L_0066e063;
  // 0x66e052: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66e055: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e058: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e059: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x66e05b: call 0x66d93f
  esp-=4; W32(esp,0x66e060u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d93f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e060: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066e063:;
  // 0x66e063: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x66e066: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66e069: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e06c: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66e06f: call 0x66d963
  esp-=4; W32(esp,0x66e074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d963(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e074: test bl, 8
  { uint32_t r=(ebx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e077: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e078: je 0x66e08e
  if ((fr==0)) goto L_0066e08e;
  // 0x66e07a: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e07d: jne 0x66e08e
  if ((fr!=0)) goto L_0066e08e;
  // 0x66e07f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e080: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e081: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x66e083: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e086: call 0x66d93f
  esp-=4; W32(esp,0x66e08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d93f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e08b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066e08e:;
  // 0x66e08e: cmp dword ptr [ebp - 0x28], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e092: je 0x66e0d5
  if ((fa==fb)) goto L_0066e0d5;
  // 0x66e094: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e098: jle 0x66e0d5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066e0d5;
  // 0x66e09a: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x66e09d: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66e0a0: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_0066e0a3:;
  // 0x66e0a3: dec dword ptr [ebp - 0x40]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x66e0a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e0a8: mov ax, word ptr [ebx]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x66e0ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e0ac: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x66e0af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e0b0: call 0x67428e
  esp-=4; W32(esp,0x66e0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067428e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e0b5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66e0b6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e0b7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66e0b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e0ba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e0bb: jle 0x66e0e4
  if (((fr==0||((fr>>31)&1u)))) goto L_0066e0e4;
  // 0x66e0bd: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66e0c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e0c1: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e0c4: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x66e0c7: call 0x66d963
  esp-=4; W32(esp,0x66e0ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d963(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e0cc: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e0d0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e0d1: jne 0x66e0a3
  if ((fa!=fb)) goto L_0066e0a3;
  // 0x66e0d3: jmp 0x66e0e4
  goto L_0066e0e4;
L_0066e0d5:;
  // 0x66e0d5: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x66e0d8: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66e0db: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e0de: call 0x66d963
  esp-=4; W32(esp,0x66e0e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d963(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e0e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066e0e4:;
  // 0x66e0e4: test byte ptr [ebp - 8], 4
  { uint32_t r=R8((uint32_t)(ebp+0xfffffff8u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e0e8: je 0x66e0fb
  if ((fr==0)) goto L_0066e0fb;
  // 0x66e0ea: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66e0ed: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66e0f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e0f1: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x66e0f3: call 0x66d93f
  esp-=4; W32(esp,0x66e0f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d93f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e0f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066e0fb:;
  // 0x66e0fb: cmp dword ptr [ebp - 0x2c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e0ff: je 0x66e10e
  if ((fa==fb)) goto L_0066e10e;
  // 0x66e101: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x66e104: call 0x662832
  esp-=4; W32(esp,0x66e109u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e109: and dword ptr [ebp - 0x2c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x66e10d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066e10e:;
  // 0x66e10e: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66e111: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66e113: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e115: jne 0x66d9ee
  if ((fr!=0)) goto L_0066d9ee;
L_0066e11b:;
  // 0x66e11b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e11c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0066e11d:;
  // 0x66e11d: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66e120: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e123: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66e126: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66e127: call 0x662ce6
  esp-=4; W32(esp,0x66e12cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e12c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66e12d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e150: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x66e154: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e158: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e15a: je 0x66e1ab
  if ((fr==0)) goto L_0066e1ab;
  // 0x66e15c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e15e: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x66e162: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e163: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x66e165: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e168: jb 0x66e19b
  if ((fa<fb)) goto L_0066e19b;
  // 0x66e16a: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e16c: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e16f: je 0x66e17d
  if ((fr==0)) goto L_0066e17d;
  // 0x66e171: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0066e173:;
  // 0x66e173: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66e175: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66e178: sub ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66e17b: jne 0x66e173
  if ((fa!=fb)) goto L_0066e173;
L_0066e17d:;
  // 0x66e17d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66e17f: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e182: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e184: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66e186: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e189: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e18b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x66e18d: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e190: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66e193: je 0x66e19b
  if (zf) goto L_0066e19b;
  // 0x66e195: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x66e197: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e199: je 0x66e1a5
  if ((fr==0)) goto L_0066e1a5;
L_0066e19b:;
  // 0x66e19b: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x66e19d: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66e1a0: sub edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66e1a3: jne 0x66e19b
  if ((fa!=fb)) goto L_0066e19b;
L_0066e1a5:;
  // 0x66e1a5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e1a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e1aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e1ab:;
  // 0x66e1ab: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e1af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e1b6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e1b6: mov eax, dword ptr [0x7179b40]
  eax=(uint32_t)(R32((uint32_t)(0x7179b40u)));
  // 0x66e1bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e1bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e1be: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x66e1c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e1c1: jne 0x66e1ca
  if ((fr!=0)) goto L_0066e1ca;
  // 0x66e1c3: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x66e1c8: jmp 0x66e1d0
  goto L_0066e1d0;
L_0066e1ca:;
  // 0x66e1ca: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e1cc: jge 0x66e1d5
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066e1d5;
  // 0x66e1ce: mov eax, esi
  eax=(uint32_t)(esi);
L_0066e1d0:;
  // 0x66e1d0: mov dword ptr [0x7179b40], eax
  W32((uint32_t)(0x7179b40u),eax);
L_0066e1d5:;
  // 0x66e1d5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66e1d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e1d8: call 0x663daf
  esp-=4; W32(esp,0x66e1ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e1dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e1df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e1e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e1e1: mov dword ptr [0x7178b20], eax
  W32((uint32_t)(0x7178b20u),eax);
  // 0x66e1e6: jne 0x66e206
  if ((fr!=0)) goto L_0066e206;
  // 0x66e1e8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66e1ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e1eb: mov dword ptr [0x7179b40], esi
  W32((uint32_t)(0x7179b40u),esi);
  // 0x66e1f1: call 0x663daf
  esp-=4; W32(esp,0x66e1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e1f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e1f8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e1f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e1fa: mov dword ptr [0x7178b20], eax
  W32((uint32_t)(0x7178b20u),eax);
  // 0x66e1ff: jne 0x66e206
  if ((fr!=0)) goto L_0066e206;
  // 0x66e201: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x66e203: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66e204: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e205: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e206:;
  // 0x66e206: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e208: mov ecx, 0x729b50
  ecx=(uint32_t)(0x729b50u);
  // 0x66e20d: jmp 0x66e214
  goto L_0066e214;
L_0066e20f:;
  // 0x66e20f: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
L_0066e214:;
  // 0x66e214: mov dword ptr [edx + eax], ecx
  W32((uint32_t)(edx+eax),ecx);
  // 0x66e217: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66e21a: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66e21d: cmp ecx, 0x729dd0
  { uint32_t a=ecx, b=0x729dd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e223: jl 0x66e20f
  if (((int32_t)fa<(int32_t)fb)) goto L_0066e20f;
  // 0x66e225: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e227: mov edx, 0x729b60
  edx=(uint32_t)(0x729b60u);
L_0066e22c:;
  // 0x66e22c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x66e22e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66e230: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e233: sar esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66e236: mov esi, dword ptr [esi*4 + 0x7179b60]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x7179b60u)));
  // 0x66e23d: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66e240: mov eax, dword ptr [esi + eax*4]
  eax=(uint32_t)(R32((uint32_t)(esi+eax*4u)));
  // 0x66e243: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e246: je 0x66e24c
  if ((fa==fb)) goto L_0066e24c;
  // 0x66e248: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e24a: jne 0x66e24f
  if ((fr!=0)) goto L_0066e24f;
L_0066e24c:;
  // 0x66e24c: or dword ptr [edx], 0xffffffff
  { uint32_t r=R32((uint32_t)(edx))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
L_0066e24f:;
  // 0x66e24f: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66e252: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e253: cmp edx, 0x729bc0
  { uint32_t a=edx, b=0x729bc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e259: jl 0x66e22c
  if (((int32_t)fa<(int32_t)fb)) goto L_0066e22c;
  // 0x66e25b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e25d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e25e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e25f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e25f: call 0x66e8dc
  esp-=4; W32(esp,0x66e264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e8dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e264: cmp byte ptr [0x70e97bc], 0
  { uint32_t a=R8((uint32_t)(0x70e97bcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e26b: je 0x66e272
  if ((fa==fb)) goto L_0066e272;
  // 0x66e26d: jmp 0x6742b5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006742b5(c); return;
L_0066e272:;
  // 0x66e272: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e273(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e273: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e277: mov ecx, 0x729b50
  ecx=(uint32_t)(0x729b50u);
  // 0x66e27c: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e27e: jb 0x66e297
  if ((fa<fb)) goto L_0066e297;
  // 0x66e280: cmp eax, 0x729db0
  { uint32_t a=eax, b=0x729db0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e285: ja 0x66e297
  if ((fa>fb)) goto L_0066e297;
  // 0x66e287: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e289: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e28c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e28f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e290: call 0x668005
  esp-=4; W32(esp,0x66e295u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e295: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e296: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e297:;
  // 0x66e297: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e29a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e29b: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x66e2a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e2a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e2a2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e2a2: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e2a6: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e2a9: jge 0x66e2b6
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066e2b6;
  // 0x66e2ab: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e2af: call 0x668005
  esp-=4; W32(esp,0x66e2b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e2b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e2b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e2b6:;
  // 0x66e2b6: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e2ba: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e2bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e2be: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x66e2c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e2c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e2c5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e2c5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e2c9: mov ecx, 0x729b50
  ecx=(uint32_t)(0x729b50u);
  // 0x66e2ce: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e2d0: jb 0x66e2e9
  if ((fa<fb)) goto L_0066e2e9;
  // 0x66e2d2: cmp eax, 0x729db0
  { uint32_t a=eax, b=0x729db0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e2d7: ja 0x66e2e9
  if ((fa>fb)) goto L_0066e2e9;
  // 0x66e2d9: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e2db: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e2de: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e2e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e2e2: call 0x667f59
  esp-=4; W32(esp,0x66e2e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e2e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e2e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e2e9:;
  // 0x66e2e9: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e2ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e2ed: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x66e2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e2f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e2f4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e2f4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66e2f8: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e2fb: jge 0x66e308
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066e308;
  // 0x66e2fd: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e300: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e301: call 0x667f59
  esp-=4; W32(esp,0x66e306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e306: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e307: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e308:;
  // 0x66e308: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e30c: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e30f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e310: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x66e316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e316: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e317(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e317: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e318: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e31c: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x66e31f: call 0x674204
  esp-=4; W32(esp,0x66e324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674204(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e324: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e326: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e327: je 0x66e39b
  if ((fr==0)) goto L_0066e39b;
  // 0x66e329: cmp esi, 0x729b70
  { uint32_t a=esi, b=0x729b70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e32f: jne 0x66e335
  if ((fa!=fb)) goto L_0066e335;
  // 0x66e331: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e333: jmp 0x66e340
  goto L_0066e340;
L_0066e335:;
  // 0x66e335: cmp esi, 0x729b90
  { uint32_t a=esi, b=0x729b90u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e33b: jne 0x66e39b
  if ((fa!=fb)) goto L_0066e39b;
  // 0x66e33d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e33f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066e340:;
  // 0x66e340: inc dword ptr [0x70e9a40]
  { uint32_t r=(R32((uint32_t)(0x70e9a40u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a40u),r); }
  // 0x66e346: test word ptr [esi + 0xc], 0x10c
  { uint32_t r=R16((uint32_t)(esi+0xcu))&0x10cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66e34c: jne 0x66e39b
  if ((fr!=0)) goto L_0066e39b;
  // 0x66e34e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e34f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e350: lea edi, [eax*4 + 0x70e9a44]
  edi=(uint32_t)((uint32_t)(eax*4u+0x70e9a44u));
  // 0x66e357: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e35a: mov ebx, 0x1000
  ebx=(uint32_t)(0x1000u);
  // 0x66e35f: jne 0x66e381
  if ((fa!=fb)) goto L_0066e381;
  // 0x66e361: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e362: call 0x662f9b
  esp-=4; W32(esp,0x66e367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e367: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e369: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e36a: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x66e36c: jne 0x66e381
  if ((fr!=0)) goto L_0066e381;
  // 0x66e36e: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x66e371: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66e373: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x66e376: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x66e378: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66e379: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x66e37c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x66e37f: jmp 0x66e38e
  goto L_0066e38e;
L_0066e381:;
  // 0x66e381: mov edi, dword ptr [edi]
  edi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66e383: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x66e386: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x66e388: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x66e38b: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
L_0066e38e:;
  // 0x66e38e: or word ptr [esi + 0xc], 0x1102
  { uint32_t r=R16((uint32_t)(esi+0xcu))|0x1102u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xcu),r); }
  // 0x66e394: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e395: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e397: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66e398: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e399: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e39a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e39b:;
  // 0x66e39b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e39d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e39e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e39f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e39f: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e3a4: je 0x66e3c8
  if ((fa==fb)) goto L_0066e3c8;
  // 0x66e3a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e3a7: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x66e3ab: test byte ptr [esi + 0xd], 0x10
  { uint32_t r=R8((uint32_t)(esi+0xdu))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e3af: je 0x66e3c7
  if ((fr==0)) goto L_0066e3c7;
  // 0x66e3b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e3b2: call 0x66e72c
  esp-=4; W32(esp,0x66e3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e72c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e3b7: and byte ptr [esi + 0xd], 0xee
  { uint32_t r=R8((uint32_t)(esi+0xdu))&0xeeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0xdu),r); }
  // 0x66e3bb: and dword ptr [esi + 0x18], 0
  { uint32_t r=R32((uint32_t)(esi+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x18u),r); }
  // 0x66e3bf: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66e3c2: and dword ptr [esi + 8], 0
  { uint32_t r=R32((uint32_t)(esi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x66e3c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066e3c7:;
  // 0x66e3c7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0066e3c8:;
  // 0x66e3c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e3c9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e3c9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66e3ca: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66e3cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66e3cd: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66e3d0: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x66e3d3: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e3d9: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66e3dc: ja 0x66e3e7
  if ((fa>fb)) goto L_0066e3e7;
  // 0x66e3de: mov ecx, dword ptr [ecx + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
  // 0x66e3e1: movzx eax, word ptr [ecx + eax*2]
  eax=(uint32_t)(R16((uint32_t)(ecx+eax*2u)));
  // 0x66e3e5: jmp 0x66e43b
  goto L_0066e43b;
L_0066e3e7:;
  // 0x66e3e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e3e8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x66e3ea: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x66e3ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e3ee: mov edi, dword ptr [ecx + 0x48]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
  // 0x66e3f1: movzx esi, dl
  esi=(uint32_t)((edx&0xffu));
  // 0x66e3f4: test byte ptr [edi + esi*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edi+esi*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e3f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e3fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e3fb: je 0x66e40c
  if ((fr==0)) goto L_0066e40c;
  // 0x66e3fd: and byte ptr [ebp - 2], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffeu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffeu),r); }
  // 0x66e401: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66e403: mov byte ptr [ebp - 3], al
  W8((uint32_t)(ebp+0xfffffffdu),(eax&0xffu));
  // 0x66e406: mov byte ptr [ebp - 4], dl
  W8((uint32_t)(ebp+0xfffffffcu),(edx&0xffu));
  // 0x66e409: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66e40a: jmp 0x66e416
  goto L_0066e416;
L_0066e40c:;
  // 0x66e40c: and byte ptr [ebp - 3], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffdu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffdu),r); }
  // 0x66e410: mov byte ptr [ebp - 4], al
  W8((uint32_t)(ebp+0xfffffffcu),(eax&0xffu));
  // 0x66e413: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e415: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066e416:;
  // 0x66e416: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e418: push dword ptr [ecx + 0x14]
  { uint32_t v=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,v); }
  // 0x66e41b: push dword ptr [ecx + 4]
  { uint32_t v=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,v); }
  // 0x66e41e: lea ecx, [ebp + 0xe]
  ecx=(uint32_t)((uint32_t)(ebp+0xeu));
  // 0x66e421: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66e422: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e423: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66e426: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e427: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e429: call 0x672f48
  esp-=4; W32(esp,0x66e42eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672f48(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e42e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66e431: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e433: jne 0x66e437
  if ((fr!=0)) goto L_0066e437;
  // 0x66e435: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66e436: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e437:;
  // 0x66e437: movzx eax, word ptr [ebp + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebp+0xeu)));
L_0066e43b:;
  // 0x66e43b: and eax, dword ptr [ebp + 0x10]
  { uint32_t r=eax&R32((uint32_t)(ebp+0x10u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e43e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66e43f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e467(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e467: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66e468: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66e46a: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66e46d: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66e472: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e475: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e476: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e477: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e478: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e47a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e47b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e47c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e47d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e47e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66e481: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66e484: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66e487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e488: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66e48b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e48c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66e48e: call 0x674350
  esp-=4; W32(esp,0x66e493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e493: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66e495: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66e498: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e49b: je 0x66e4aa
  if ((fr==0)) goto L_0066e4aa;
  // 0x66e49d: mov edi, 0x200
  edi=(uint32_t)(0x200u);
  // 0x66e4a2: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x66e4a5: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x66e4a8: jmp 0x66e4d8
  goto L_0066e4d8;
L_0066e4aa:;
  // 0x66e4aa: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x66e4ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e4ae: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66e4b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e4b2: call 0x673649
  esp-=4; W32(esp,0x66e4b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673649(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e4b7: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e4ba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e4bb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e4bc: jne 0x66e4c3
  if ((fr!=0)) goto L_0066e4c3;
  // 0x66e4be: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e4c1: jne 0x66e4c8
  if ((fa!=fb)) goto L_0066e4c8;
L_0066e4c3:;
  // 0x66e4c3: mov edi, 0x80
  edi=(uint32_t)(0x80u);
L_0066e4c8:;
  // 0x66e4c8: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e4cb: jne 0x66e4d2
  if ((fr!=0)) goto L_0066e4d2;
  // 0x66e4cd: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e4d0: jne 0x66e4d8
  if ((fa!=fb)) goto L_0066e4d8;
L_0066e4d2:;
  // 0x66e4d2: or edi, 0x100
  { uint32_t r=edi|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066e4d8:;
  // 0x66e4d8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66e4db: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66e4de: sub ecx, dword ptr [ebp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66e4e1: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x66e4e3: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x66e4e6: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x66e4e9: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x66e4ec: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66e4ef: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x66e4f2: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66e4f5: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e4f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e4f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e4fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66e4fb: call 0x662ce6
  esp-=4; W32(esp,0x66e500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e500: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66e501: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e502(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e502: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e503: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e507: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e50a: test al, 0x83
  { uint32_t r=(eax&0xffu)&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e50c: je 0x66e5de
  if ((fr==0)) goto L_0066e5de;
  // 0x66e512: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e514: jne 0x66e5de
  if ((fr!=0)) goto L_0066e5de;
  // 0x66e51a: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e51c: je 0x66e529
  if ((fr==0)) goto L_0066e529;
  // 0x66e51e: or eax, 0x20
  { uint32_t r=eax|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e521: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x66e524: jmp 0x66e5de
  goto L_0066e5de;
L_0066e529:;
  // 0x66e529: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e52c: test ax, 0x10c
  { uint32_t r=(eax&0xffffu)&0x10cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66e530: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x66e533: jne 0x66e53e
  if ((fr!=0)) goto L_0066e53e;
  // 0x66e535: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e536: call 0x6741c0
  esp-=4; W32(esp,0x66e53bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006741c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e53b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e53c: jmp 0x66e543
  goto L_0066e543;
L_0066e53e:;
  // 0x66e53e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66e541: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_0066e543:;
  // 0x66e543: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x66e546: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x66e549: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x66e54c: call 0x66f907
  esp-=4; W32(esp,0x66e551u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f907(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e551: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66e554: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e556: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x66e559: je 0x66e5cd
  if ((fr==0)) goto L_0066e5cd;
  // 0x66e55b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e55e: je 0x66e5cd
  if ((fa==fb)) goto L_0066e5cd;
  // 0x66e560: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e563: test dl, 0x82
  { uint32_t r=(edx&0xffu)&0x82u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e566: jne 0x66e5a2
  if ((fr!=0)) goto L_0066e5a2;
  // 0x66e568: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x66e56b: cmp ecx, -1
  { uint32_t a=ecx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e56e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e56f: je 0x66e588
  if ((fa==fb)) goto L_0066e588;
  // 0x66e571: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x66e573: sar edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x66e576: mov edi, dword ptr [edi*4 + 0x7179b60]
  edi=(uint32_t)(R32((uint32_t)(edi*4u+0x7179b60u)));
  // 0x66e57d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e580: lea ecx, [ecx + ecx*8]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*8u));
  // 0x66e583: lea edi, [edi + ecx*4]
  edi=(uint32_t)((uint32_t)(edi+ecx*4u));
  // 0x66e586: jmp 0x66e58d
  goto L_0066e58d;
L_0066e588:;
  // 0x66e588: mov edi, 0x729918
  edi=(uint32_t)(0x729918u);
L_0066e58d:;
  // 0x66e58d: mov cl, byte ptr [edi + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x4u)))&0xffu);
  // 0x66e590: and cl, 0x82
  { uint32_t r=(ecx&0xffu)&0x82u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66e593: cmp cl, 0x82
  { uint32_t a=(ecx&0xffu), b=0x82u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e596: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e597: jne 0x66e5a2
  if ((fa!=fb)) goto L_0066e5a2;
  // 0x66e599: or edx, 0x2000
  { uint32_t r=edx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e59f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
L_0066e5a2:;
  // 0x66e5a2: cmp dword ptr [esi + 0x18], 0x200
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e5a9: jne 0x66e5bf
  if ((fa!=fb)) goto L_0066e5bf;
  // 0x66e5ab: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e5ae: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e5b1: je 0x66e5bf
  if ((fr==0)) goto L_0066e5bf;
  // 0x66e5b3: test ch, 4
  { uint32_t r=((ecx>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e5b6: jne 0x66e5bf
  if ((fr!=0)) goto L_0066e5bf;
  // 0x66e5b8: mov dword ptr [esi + 0x18], 0x1000
  W32((uint32_t)(esi+0x18u),0x1000u);
L_0066e5bf:;
  // 0x66e5bf: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66e5c1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e5c2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x66e5c5: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x66e5c8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e5c9: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x66e5cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e5cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e5cd:;
  // 0x66e5cd: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e5cf: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e5d1: and eax, 0x10
  { uint32_t r=eax&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e5d4: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e5d7: or dword ptr [esi + 0xc], eax
  { uint32_t r=R32((uint32_t)(esi+0xcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
  // 0x66e5da: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
L_0066e5de:;
  // 0x66e5de: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e5e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e5e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e5e3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e5e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e5e4: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e5e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e5e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e5ea: call 0x6748d7
  esp-=4; W32(esp,0x66e5efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e5ef: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e5f2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e5f3: je 0x66e631
  if ((fa==fb)) goto L_0066e631;
  // 0x66e5f5: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e5f8: je 0x66e5ff
  if ((fa==fb)) goto L_0066e5ff;
  // 0x66e5fa: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e5fd: jne 0x66e615
  if ((fa!=fb)) goto L_0066e615;
L_0066e5ff:;
  // 0x66e5ff: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66e601: call 0x6748d7
  esp-=4; W32(esp,0x66e606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e606: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e608: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66e60a: call 0x6748d7
  esp-=4; W32(esp,0x66e60fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e60f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e611: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e612: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e613: je 0x66e631
  if ((fa==fb)) goto L_0066e631;
L_0066e615:;
  // 0x66e615: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e616: call 0x6748d7
  esp-=4; W32(esp,0x66e61bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006748d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e61b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e61c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e61d: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x66e623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e623: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e625: jne 0x66e631
  if ((fr!=0)) goto L_0066e631;
  // 0x66e627: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66e62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e62d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66e62f: jmp 0x66e633
  goto L_0066e633;
L_0066e631:;
  // 0x66e631: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066e633:;
  // 0x66e633: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e634: call 0x674858
  esp-=4; W32(esp,0x66e639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674858(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e639: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66e63b: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e63e: mov eax, dword ptr [eax*4 + 0x7179b60]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x7179b60u)));
  // 0x66e645: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e648: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e649: lea ecx, [esi + esi*8]
  ecx=(uint32_t)((uint32_t)(esi+esi*8u));
  // 0x66e64c: and byte ptr [eax + ecx*4 + 4], 0
  { uint32_t r=R8((uint32_t)(eax+ecx*4u+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ecx*4u+0x4u),r); }
  // 0x66e651: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e653: je 0x66e661
  if ((fr==0)) goto L_0066e661;
  // 0x66e655: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e656: call 0x66ea5f
  esp-=4; W32(esp,0x66e65bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea5f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e65b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e65c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e65f: jmp 0x66e663
  goto L_0066e663;
L_0066e661:;
  // 0x66e661: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066e663:;
  // 0x66e663: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66e664: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e665: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e666(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e666: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66e668: push 0x6a8a98
  { uint32_t v=0x6a8a98u; esp-=4; W32(esp,v); }
  // 0x66e66d: call 0x6695c0
  esp-=4; W32(esp,0x66e672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e672: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66e675: cmp ebx, dword ptr [0x7179b4c]
  { uint32_t a=ebx, b=R32((uint32_t)(0x7179b4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e67b: jae 0x66e6e5
  if ((fa>=fb)) goto L_0066e6e5;
  // 0x66e67d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66e67f: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66e682: lea edi, [eax*4 + 0x7179b60]
  edi=(uint32_t)((uint32_t)(eax*4u+0x7179b60u));
  // 0x66e689: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66e68b: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e68e: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66e691: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66e694: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66e696: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e69b: je 0x66e6e5
  if ((fr==0)) goto L_0066e6e5;
  // 0x66e69d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e69e: call 0x674918
  esp-=4; W32(esp,0x66e6a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674918(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e6a4: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66e6a8: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66e6aa: test byte ptr [eax + esi + 4], 1
  { uint32_t r=R8((uint32_t)(eax+esi+0x4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e6af: je 0x66e6bd
  if ((fr==0)) goto L_0066e6bd;
  // 0x66e6b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e6b2: call 0x66e5e3
  esp-=4; W32(esp,0x66e6b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e5e3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e6b8: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66e6bb: jmp 0x66e6cc
  goto L_0066e6cc;
L_0066e6bd:;
  // 0x66e6bd: call 0x66ea4d
  esp-=4; W32(esp,0x66e6c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6c2: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66e6c8: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
L_0066e6cc:;
  // 0x66e6cc: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66e6d0: call 0x66e6dd
  esp-=4; W32(esp,0x66e6d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e6dd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6d5: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66e6d8: jmp 0x66e6fb
  goto L_0066e6fb;
L_0066e6e5:;
  // 0x66e6e5: call 0x66ea4d
  esp-=4; W32(esp,0x66e6eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6ea: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x66e6f0: call 0x66ea56
  esp-=4; W32(esp,0x66e6f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6f5: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66e6f8: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066e6fb:;
  // 0x66e6fb: call 0x6695fb
  esp-=4; W32(esp,0x66e700u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e700: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e6da(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e6da: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e6dd(c); return;
}

void F_0066e6dd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e6dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e6de: call 0x67498b
  esp-=4; W32(esp,0x66e6e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067498b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e6e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e6e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e701(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e701: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e702: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e706: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e709: test al, 0x83
  { uint32_t r=(eax&0xffu)&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e70b: je 0x66e72a
  if ((fr==0)) goto L_0066e72a;
  // 0x66e70d: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e70f: je 0x66e72a
  if ((fr==0)) goto L_0066e72a;
  // 0x66e711: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x66e714: call 0x662832
  esp-=4; W32(esp,0x66e719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e719: and word ptr [esi + 0xc], 0xfbf7
  { uint32_t r=R16((uint32_t)(esi+0xcu))&0xfbf7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xcu),r); }
  // 0x66e71f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e721: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e722: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x66e724: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x66e727: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_0066e72a:;
  // 0x66e72a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e72b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e72c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e72c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e72d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e72e: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x66e732: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e735: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66e737: and cl, 3
  { uint32_t r=(ecx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66e73a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66e73c: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e73f: jne 0x66e77b
  if ((fa!=fb)) goto L_0066e77b;
  // 0x66e741: test ax, 0x108
  { uint32_t r=(eax&0xffffu)&0x108u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66e745: je 0x66e77b
  if ((fr==0)) goto L_0066e77b;
  // 0x66e747: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66e74a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e74b: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66e74d: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66e74f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e751: jle 0x66e77a
  if (((fr==0||((fr>>31)&1u)))) goto L_0066e77a;
  // 0x66e753: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e754: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e755: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x66e758: call 0x66ffc1
  esp-=4; W32(esp,0x66e75du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ffc1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e75d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66e760: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e762: jne 0x66e773
  if ((fa!=fb)) goto L_0066e773;
  // 0x66e764: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x66e767: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e769: jns 0x66e77a
  if ((!((fr>>7)&1u))) goto L_0066e77a;
  // 0x66e76b: and eax, 0xfffffffd
  { uint32_t r=eax&0xfffffffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e76e: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x66e771: jmp 0x66e77a
  goto L_0066e77a;
L_0066e773:;
  // 0x66e773: or dword ptr [esi + 0xc], 0x20
  { uint32_t r=R32((uint32_t)(esi+0xcu))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
  // 0x66e777: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0066e77a:;
  // 0x66e77a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0066e77b:;
  // 0x66e77b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x66e77e: and dword ptr [esi + 4], 0
  { uint32_t r=R32((uint32_t)(esi+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4u),r); }
  // 0x66e782: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x66e784: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e785: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66e787: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66e788: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e789(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e789: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e78a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66e78e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e78f: call 0x66e72c
  esp-=4; W32(esp,0x66e794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e72c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e794: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e796: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e797: je 0x66e79e
  if ((fr==0)) goto L_0066e79e;
  // 0x66e799: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e79c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e79d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e79e:;
  // 0x66e79e: test byte ptr [esi + 0xd], 0x40
  { uint32_t r=R8((uint32_t)(esi+0xdu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e7a2: je 0x66e7b3
  if ((fr==0)) goto L_0066e7b3;
  // 0x66e7a4: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x66e7a7: call 0x674ba3
  esp-=4; W32(esp,0x66e7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674ba3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e7ac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e7ad: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e7af: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e7b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e7b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066e7b3:;
  // 0x66e7b3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e7b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66e7b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e7b7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e7b7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x66e7b9: push 0x6a8aa8
  { uint32_t v=0x6a8aa8u; esp-=4; W32(esp,v); }
  // 0x66e7be: call 0x6695c0
  esp-=4; W32(esp,0x66e7c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e7c3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66e7c5: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x66e7c8: mov dword ptr [ebp - 0x20], edi
  W32((uint32_t)(ebp+0xffffffe0u),edi);
  // 0x66e7cb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e7cd: call 0x668005
  esp-=4; W32(esp,0x66e7d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e7d2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e7d3: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x66e7d6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066e7d8:;
  // 0x66e7d8: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
  // 0x66e7db: cmp esi, dword ptr [0x7179b40]
  { uint32_t a=esi, b=R32((uint32_t)(0x7179b40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e7e1: jge 0x66e868
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066e868;
  // 0x66e7e7: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66e7ec: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x66e7ef: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e7f1: je 0x66e84f
  if ((fa==fb)) goto L_0066e84f;
  // 0x66e7f3: test byte ptr [eax + 0xc], 0x83
  { uint32_t r=R8((uint32_t)(eax+0xcu))&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e7f7: je 0x66e84f
  if ((fr==0)) goto L_0066e84f;
  // 0x66e7f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e7fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e7fb: call 0x66e2a2
  esp-=4; W32(esp,0x66e800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e800: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e801: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e802: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e804: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e805: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x66e808: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66e80d: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x66e810: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x66e813: test cl, 0x83
  { uint32_t r=(ecx&0xffu)&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e816: je 0x66e847
  if ((fr==0)) goto L_0066e847;
  // 0x66e818: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e81b: jne 0x66e82e
  if ((fa!=fb)) goto L_0066e82e;
  // 0x66e81d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e81e: call 0x66e789
  esp-=4; W32(esp,0x66e823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e789(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e823: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e824: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e827: je 0x66e847
  if ((fa==fb)) goto L_0066e847;
  // 0x66e829: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66e82c: jmp 0x66e847
  goto L_0066e847;
L_0066e82e:;
  // 0x66e82e: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e831: jne 0x66e847
  if ((fa!=fb)) goto L_0066e847;
  // 0x66e833: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e836: je 0x66e847
  if ((fr==0)) goto L_0066e847;
  // 0x66e838: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66e839: call 0x66e789
  esp-=4; W32(esp,0x66e83eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e789(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e83e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e83f: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e842: jne 0x66e847
  if ((fa!=fb)) goto L_0066e847;
  // 0x66e844: or dword ptr [ebp - 0x20], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
L_0066e847:;
  // 0x66e847: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x66e84a: call 0x66e857
  esp-=4; W32(esp,0x66e84fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e857(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066e84f:;
  // 0x66e84f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e850: jmp 0x66e7d8
  goto L_0066e7d8;
L_0066e868:;
  // 0x66e868: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66e86c: call 0x66e883
  esp-=4; W32(esp,0x66e871u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e883(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e871: cmp dword ptr [ebp + 8], 1
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e875: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66e878: je 0x66e87d
  if ((fa==fb)) goto L_0066e87d;
  // 0x66e87a: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_0066e87d:;
  // 0x66e87d: call 0x6695fb
  esp-=4; W32(esp,0x66e882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e882: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e852(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e852: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66e854: mov esi, dword ptr [ebp - 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e857(c); return;
}

void F_0066e857(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e857: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66e85c: push dword ptr [eax + esi*4]
  { uint32_t v=R32((uint32_t)(eax+esi*4u)); esp-=4; W32(esp,v); }
  // 0x66e85f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e860: call 0x66e2f4
  esp-=4; W32(esp,0x66e865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2f4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e865: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e866: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e867: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e883(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e883: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e885: call 0x667f59
  esp-=4; W32(esp,0x66e88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e88a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e88b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e8d2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e8d2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66e8d5: call 0x66e2c5
  esp-=4; W32(esp,0x66e8dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2c5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e8da: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e8db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e8dc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e8dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66e8de: call 0x66e7b7
  esp-=4; W32(esp,0x66e8e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e7b7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66e8e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66e8e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066e8e5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66e8e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66e8e6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66e8e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66e8e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66e8ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66e8eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66e8ec: mov esi, dword ptr [0x70e9ae0]
  esi=(uint32_t)(R32((uint32_t)(0x70e9ae0u)));
  // 0x66e8f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66e8f3: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66e8f6: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66e8f8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66e8fa: cmp al, 0x61
  { uint32_t a=(eax&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e8fc: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x66e8ff: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x66e902: je 0x66e91e
  if ((fa==fb)) goto L_0066e91e;
  // 0x66e904: cmp al, 0x72
  { uint32_t a=(eax&0xffu), b=0x72u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e906: je 0x66e917
  if ((fa==fb)) goto L_0066e917;
  // 0x66e908: cmp al, 0x77
  { uint32_t a=(eax&0xffu), b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e90a: jne 0x66ea2a
  if ((fa!=fb)) goto L_0066ea2a;
  // 0x66e910: mov ecx, 0x301
  ecx=(uint32_t)(0x301u);
  // 0x66e915: jmp 0x66e923
  goto L_0066e923;
L_0066e917:;
  // 0x66e917: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e919: or esi, 1
  { uint32_t r=esi|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e91c: jmp 0x66e926
  goto L_0066e926;
L_0066e91e:;
  // 0x66e91e: mov ecx, 0x109
  ecx=(uint32_t)(0x109u);
L_0066e923:;
  // 0x66e923: or esi, 2
  { uint32_t r=esi|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066e926:;
  // 0x66e926: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e928: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e929: jmp 0x66ea05
  goto L_0066ea05;
L_0066e92e:;
  // 0x66e92e: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e930: je 0x66ea10
  if ((fa==fb)) goto L_0066ea10;
  // 0x66e936: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66e939: cmp eax, 0x54
  { uint32_t a=eax, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e93c: jg 0x66e9af
  if (((int32_t)fa>(int32_t)fb)) goto L_0066e9af;
  // 0x66e93e: je 0x66e9a2
  if ((fa==fb)) goto L_0066e9a2;
  // 0x66e940: sub eax, 0x2b
  { uint32_t a=eax, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e943: je 0x66e98c
  if ((fa==fb)) goto L_0066e98c;
  // 0x66e945: sub eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e948: je 0x66e982
  if ((fa==fb)) goto L_0066e982;
  // 0x66e94a: sub eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e94d: je 0x66e96e
  if ((fa==fb)) goto L_0066e96e;
  // 0x66e94f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e950: jne 0x66e9e7
  if (!zf) goto L_0066e9e7;
  // 0x66e956: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e959: jne 0x66e9e7
  if ((fa!=fb)) goto L_0066e9e7;
  // 0x66e95f: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x66e966: or ecx, 0x20
  { uint32_t r=ecx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e969: jmp 0x66ea05
  goto L_0066ea05;
L_0066e96e:;
  // 0x66e96e: cmp dword ptr [ebp - 4], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e971: jne 0x66e9e7
  if ((fa!=fb)) goto L_0066e9e7;
  // 0x66e973: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x66e97a: or ecx, 0x10
  { uint32_t r=ecx|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e97d: jmp 0x66ea05
  goto L_0066ea05;
L_0066e982:;
  // 0x66e982: test cl, 0x40
  { uint32_t r=(ecx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e985: jne 0x66e9e7
  if ((fr!=0)) goto L_0066e9e7;
  // 0x66e987: or ecx, 0x40
  { uint32_t r=ecx|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e98a: jmp 0x66ea05
  goto L_0066ea05;
L_0066e98c:;
  // 0x66e98c: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e98f: jne 0x66e9e7
  if ((fr!=0)) goto L_0066e9e7;
  // 0x66e991: and ecx, 0xfffffffe
  { uint32_t r=ecx&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e994: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e997: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e99a: or esi, 0x80
  { uint32_t r=esi|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e9a0: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9a2:;
  // 0x66e9a2: mov eax, 0x1000
  eax=(uint32_t)(0x1000u);
  // 0x66e9a7: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66e9a9: jne 0x66e9e7
  if ((fr!=0)) goto L_0066e9e7;
  // 0x66e9ab: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e9ad: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9af:;
  // 0x66e9af: sub eax, 0x62
  { uint32_t a=eax, b=0x62u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e9b2: je 0x66e9fa
  if ((fa==fb)) goto L_0066e9fa;
  // 0x66e9b4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66e9b5: je 0x66e9e2
  if (zf) goto L_0066e9e2;
  // 0x66e9b7: sub eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e9ba: je 0x66e9ce
  if ((fa==fb)) goto L_0066e9ce;
  // 0x66e9bc: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66e9bf: jne 0x66e9e7
  if ((fa!=fb)) goto L_0066e9e7;
  // 0x66e9c1: test ch, 0xc0
  { uint32_t r=((ecx>>8)&0xffu)&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e9c4: jne 0x66e9e7
  if ((fr!=0)) goto L_0066e9e7;
  // 0x66e9c6: or ecx, 0x4000
  { uint32_t r=ecx|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66e9cc: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9ce:;
  // 0x66e9ce: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e9d1: jne 0x66e9e7
  if ((fa!=fb)) goto L_0066e9e7;
  // 0x66e9d3: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x66e9da: and esi, 0xffffbfff
  { uint32_t r=esi&0xffffbfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e9e0: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9e2:;
  // 0x66e9e2: cmp dword ptr [ebp - 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66e9e5: je 0x66e9eb
  if ((fa==fb)) goto L_0066e9eb;
L_0066e9e7:;
  // 0x66e9e7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66e9e9: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9eb:;
  // 0x66e9eb: mov dword ptr [ebp - 8], 1
  W32((uint32_t)(ebp+0xfffffff8u),0x1u);
  // 0x66e9f2: or esi, 0x4000
  { uint32_t r=esi|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66e9f8: jmp 0x66ea05
  goto L_0066ea05;
L_0066e9fa:;
  // 0x66e9fa: test ch, 0xc0
  { uint32_t r=((ecx>>8)&0xffu)&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66e9fd: jne 0x66e9e7
  if ((fr!=0)) goto L_0066e9e7;
  // 0x66e9ff: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0066ea05:;
  // 0x66ea05: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66ea06: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x66ea08: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea0a: jne 0x66e92e
  if ((fa!=fb)) goto L_0066e92e;
L_0066ea10:;
  // 0x66ea10: push 0x1a4
  { uint32_t v=0x1a4u; esp-=4; W32(esp,v); }
  // 0x66ea15: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66ea18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66ea19: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66ea1c: call 0x674f9b
  esp-=4; W32(esp,0x66ea21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea21: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66ea23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ea26: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea28: jge 0x66ea2e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066ea2e;
L_0066ea2a:;
  // 0x66ea2a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ea2c: jmp 0x66ea48
  goto L_0066ea48;
L_0066ea2e:;
  // 0x66ea2e: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x66ea31: inc dword ptr [0x70e9a40]
  { uint32_t r=(R32((uint32_t)(0x70e9a40u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a40u),r); }
  // 0x66ea37: mov dword ptr [eax + 0xc], esi
  W32((uint32_t)(eax+0xcu),esi);
  // 0x66ea3a: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x66ea3d: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x66ea3f: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x66ea42: mov dword ptr [eax + 0x1c], ebx
  W32((uint32_t)(eax+0x1cu),ebx);
  // 0x66ea45: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
L_0066ea48:;
  // 0x66ea48: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66ea49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ea4a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66ea4b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66ea4c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ea4d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ea4d: call 0x667a7f
  esp-=4; W32(esp,0x66ea52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea52: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ea55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ea56(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ea56: call 0x667a7f
  esp-=4; W32(esp,0x66ea5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea5b: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ea5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ea5f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ea5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ea60: call 0x667a7f
  esp-=4; W32(esp,0x66ea65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea65: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66ea69: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x66ea6c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066ea6e:;
  // 0x66ea6e: cmp ecx, dword ptr [esi*8 + 0x729dd0]
  { uint32_t a=ecx, b=R32((uint32_t)(esi*8u+0x729dd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea75: je 0x66ea95
  if ((fa==fb)) goto L_0066ea95;
  // 0x66ea77: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ea78: cmp esi, 0x2d
  { uint32_t a=esi, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea7b: jb 0x66ea6e
  if ((fa<fb)) goto L_0066ea6e;
  // 0x66ea7d: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea80: jb 0x66eaa6
  if ((fa<fb)) goto L_0066eaa6;
  // 0x66ea82: cmp ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ea85: ja 0x66eaa6
  if ((fa>fb)) goto L_0066eaa6;
  // 0x66ea87: call 0x667a7f
  esp-=4; W32(esp,0x66ea8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea8c: mov dword ptr [eax + 8], 0xd
  W32((uint32_t)(eax+0x8u),0xdu);
  // 0x66ea93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ea94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066ea95:;
  // 0x66ea95: call 0x667a7f
  esp-=4; W32(esp,0x66ea9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ea9a: mov ecx, dword ptr [esi*8 + 0x729dd4]
  ecx=(uint32_t)(R32((uint32_t)(esi*8u+0x729dd4u)));
  // 0x66eaa1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x66eaa4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66eaa5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066eaa6:;
  // 0x66eaa6: cmp ecx, 0xbc
  { uint32_t a=ecx, b=0xbcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eaac: jb 0x66eac4
  if ((fa<fb)) goto L_0066eac4;
  // 0x66eaae: cmp ecx, 0xca
  { uint32_t a=ecx, b=0xcau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eab4: ja 0x66eac4
  if ((fa>fb)) goto L_0066eac4;
  // 0x66eab6: call 0x667a7f
  esp-=4; W32(esp,0x66eabbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eabb: mov dword ptr [eax + 8], 8
  W32((uint32_t)(eax+0x8u),0x8u);
  // 0x66eac2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66eac3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066eac4:;
  // 0x66eac4: call 0x667a7f
  esp-=4; W32(esp,0x66eac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eac9: mov dword ptr [eax + 8], 0x16
  W32((uint32_t)(eax+0x8u),0x16u);
  // 0x66ead0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ead1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ead2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ead2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x66ead4: push 0x6a8ad0
  { uint32_t v=0x6a8ad0u; esp-=4; W32(esp,v); }
  // 0x66ead9: call 0x6695c0
  esp-=4; W32(esp,0x66eadeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eade: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66eae0: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66eae2: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x66eae5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66eae7: call 0x668005
  esp-=4; W32(esp,0x66eaecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eaec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eaed: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x66eaf0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066eaf2:;
  // 0x66eaf2: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66eaf5: cmp esi, dword ptr [0x7179b40]
  { uint32_t a=esi, b=R32((uint32_t)(0x7179b40u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eafb: jge 0x66ebc1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066ebc1;
  // 0x66eb01: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb06: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x66eb09: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eb0b: je 0x66eb5d
  if ((fa==fb)) goto L_0066eb5d;
  // 0x66eb0d: test byte ptr [eax + 0xc], 0x83
  { uint32_t r=R8((uint32_t)(eax+0xcu))&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66eb11: jne 0x66eb56
  if ((fr!=0)) goto L_0066eb56;
  // 0x66eb13: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eb16: jle 0x66eb2f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066eb2f;
  // 0x66eb18: cmp esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eb1b: jge 0x66eb2f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066eb2f;
  // 0x66eb1d: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x66eb20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66eb21: call 0x667f86
  esp-=4; W32(esp,0x66eb26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f86(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb26: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb27: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66eb29: je 0x66ebc1
  if ((fr==0)) goto L_0066ebc1;
L_0066eb2f:;
  // 0x66eb2f: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb34: push dword ptr [eax + esi*4]
  { uint32_t v=R32((uint32_t)(eax+esi*4u)); esp-=4; W32(esp,v); }
  // 0x66eb37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66eb38: call 0x66e2a2
  esp-=4; W32(esp,0x66eb3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb3e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb3f: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb44: mov eax, dword ptr [eax + esi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+esi*4u)));
  // 0x66eb47: test byte ptr [eax + 0xc], 0x83
  { uint32_t r=R8((uint32_t)(eax+0xcu))&0x83u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66eb4b: je 0x66eb59
  if ((fr==0)) goto L_0066eb59;
  // 0x66eb4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66eb4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66eb4f: call 0x66e2f4
  esp-=4; W32(esp,0x66eb54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e2f4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb54: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066eb56:;
  // 0x66eb56: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66eb57: jmp 0x66eaf2
  goto L_0066eaf2;
L_0066eb59:;
  // 0x66eb59: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66eb5b: jmp 0x66ebbe
  goto L_0066ebbe;
L_0066eb5d:;
  // 0x66eb5d: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66eb60: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x66eb62: call 0x662f9b
  esp-=4; W32(esp,0x66eb67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb67: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb68: mov ecx, dword ptr [0x7178b20]
  ecx=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb6e: mov dword ptr [esi + ecx], eax
  W32((uint32_t)(esi+ecx),eax);
  // 0x66eb71: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb76: mov eax, dword ptr [esi + eax]
  eax=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x66eb79: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eb7b: je 0x66ebc1
  if ((fa==fb)) goto L_0066ebc1;
  // 0x66eb7d: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x66eb82: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66eb85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66eb86: call 0x6731c8
  esp-=4; W32(esp,0x66eb8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb8c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb8d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66eb8f: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eb94: jne 0x66eba9
  if ((fr!=0)) goto L_0066eba9;
  // 0x66eb96: push dword ptr [esi + eax]
  { uint32_t v=R32((uint32_t)(esi+eax)); esp-=4; W32(esp,v); }
  // 0x66eb99: call 0x662832
  esp-=4; W32(esp,0x66eb9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eb9e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eb9f: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66eba4: mov dword ptr [esi + eax], ebx
  W32((uint32_t)(esi+eax),ebx);
  // 0x66eba7: jmp 0x66ebc1
  goto L_0066ebc1;
L_0066eba9:;
  // 0x66eba9: mov eax, dword ptr [esi + eax]
  eax=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x66ebac: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ebaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ebb0: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x66ebb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ebb6: mov eax, dword ptr [0x7178b20]
  eax=(uint32_t)(R32((uint32_t)(0x7178b20u)));
  // 0x66ebbb: mov edi, dword ptr [esi + eax]
  edi=(uint32_t)(R32((uint32_t)(esi+eax)));
L_0066ebbe:;
  // 0x66ebbe: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_0066ebc1:;
  // 0x66ebc1: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ebc3: je 0x66ebd7
  if ((fa==fb)) goto L_0066ebd7;
  // 0x66ebc5: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x66ebc8: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x66ebcb: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x66ebce: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x66ebd0: mov dword ptr [edi + 0x1c], ebx
  W32((uint32_t)(edi+0x1cu),ebx);
  // 0x66ebd3: or dword ptr [edi + 0x10], 0xffffffff
  { uint32_t r=R32((uint32_t)(edi+0x10u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x10u),r); }
L_0066ebd7:;
  // 0x66ebd7: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ebdb: call 0x66ebeb
  esp-=4; W32(esp,0x66ebe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ebeb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ebe0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x66ebe2: call 0x6695fb
  esp-=4; W32(esp,0x66ebe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ebe7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ebe8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ebe8: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ebeb(c); return;
}

void F_0066ebeb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ebeb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66ebed: call 0x667f59
  esp-=4; W32(esp,0x66ebf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ebf2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ebf3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ec3a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ec3a: sub eax, 0x3a4
  { uint32_t a=eax, b=0x3a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ec3f: je 0x66ec63
  if ((fa==fb)) goto L_0066ec63;
  // 0x66ec41: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ec44: je 0x66ec5d
  if ((fa==fb)) goto L_0066ec5d;
  // 0x66ec46: sub eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ec49: je 0x66ec57
  if ((fa==fb)) goto L_0066ec57;
  // 0x66ec4b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ec4c: je 0x66ec51
  if (zf) goto L_0066ec51;
  // 0x66ec4e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ec50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066ec51:;
  // 0x66ec51: mov eax, 0x404
  eax=(uint32_t)(0x404u);
  // 0x66ec56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066ec57:;
  // 0x66ec57: mov eax, 0x412
  eax=(uint32_t)(0x412u);
  // 0x66ec5c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066ec5d:;
  // 0x66ec5d: mov eax, 0x804
  eax=(uint32_t)(0x804u);
  // 0x66ec62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066ec63:;
  // 0x66ec63: mov eax, 0x411
  eax=(uint32_t)(0x411u);
  // 0x66ec68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ec69(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ec69: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ec6a: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x66ec6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ec6e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ec6f: mov edi, 0x7178900
  edi=(uint32_t)(0x7178900u);
  // 0x66ec74: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x66ec76: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x66ec77: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ec79: mov dword ptr [0x7178a04], eax
  W32((uint32_t)(0x7178a04u),eax);
  // 0x66ec7e: mov dword ptr [0x71788f0], eax
  W32((uint32_t)(0x71788f0u),eax);
  // 0x66ec83: mov dword ptr [0x71788e8], eax
  W32((uint32_t)(0x71788e8u),eax);
  // 0x66ec88: mov edi, 0x7178a10
  edi=(uint32_t)(0x7178a10u);
  // 0x66ec8d: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66ec8e: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66ec8f: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66ec90: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66ec91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ec92(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ec92: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66ec93: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66ec95: sub esp, 0x518
  { uint32_t a=esp, b=0x518u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ec9b: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66eca0: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66eca3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66eca4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66eca7: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x66ecaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ecab: push dword ptr [0x7178a04]
  { uint32_t v=R32((uint32_t)(0x7178a04u)); esp-=4; W32(esp,v); }
  // 0x66ecb1: call dword ptr [0x68a0ec]
  esp-=4; W32(esp,0x66ecb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCPInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ecb7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ecba: mov esi, 0x100
  esi=(uint32_t)(0x100u);
  // 0x66ecbf: jne 0x66edd2
  if ((fa!=fb)) goto L_0066edd2;
  // 0x66ecc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066ecc7:;
  // 0x66ecc7: mov byte ptr [ebp + eax - 0x118], al
  W8((uint32_t)(ebp+eax+0xfffffee8u),(eax&0xffu));
  // 0x66ecce: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66eccf: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ecd1: jb 0x66ecc7
  if ((fa<fb)) goto L_0066ecc7;
  // 0x66ecd3: mov al, byte ptr [ebp - 0x12]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffeeu)))&0xffu);
  // 0x66ecd6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ecd8: mov byte ptr [ebp - 0x118], 0x20
  W8((uint32_t)(ebp+0xfffffee8u),0x20u);
  // 0x66ecdf: je 0x66ed17
  if ((fr==0)) goto L_0066ed17;
  // 0x66ece1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66ece2: lea edx, [ebp - 0x11]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffefu));
  // 0x66ece5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0066ece6:;
  // 0x66ece6: movzx ecx, byte ptr [edx]
  ecx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x66ece9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x66ecec: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ecee: ja 0x66ed0d
  if ((fa>fb)) goto L_0066ed0d;
  // 0x66ecf0: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66ecf2: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ecf3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x66ecf5: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66ecf8: lea edi, [ebp + eax - 0x118]
  edi=(uint32_t)((uint32_t)(ebp+eax+0xfffffee8u));
  // 0x66ecff: mov eax, 0x20202020
  eax=(uint32_t)(0x20202020u);
  // 0x66ed04: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x66ed06: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66ed08: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ed0b: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_0066ed0d:;
  // 0x66ed0d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ed0e: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x66ed10: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ed11: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ed13: jne 0x66ece6
  if ((fr!=0)) goto L_0066ece6;
  // 0x66ed15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66ed16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0066ed17:;
  // 0x66ed17: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66ed19: push dword ptr [0x71788e8]
  { uint32_t v=R32((uint32_t)(0x71788e8u)); esp-=4; W32(esp,v); }
  // 0x66ed1f: lea eax, [ebp - 0x518]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffae8u));
  // 0x66ed25: push dword ptr [0x7178a04]
  { uint32_t v=R32((uint32_t)(0x7178a04u)); esp-=4; W32(esp,v); }
  // 0x66ed2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed2d: lea eax, [ebp - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x66ed33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed34: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66ed36: call 0x672f48
  esp-=4; W32(esp,0x66ed3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672f48(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ed3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66ed3d: push dword ptr [0x7178a04]
  { uint32_t v=R32((uint32_t)(0x7178a04u)); esp-=4; W32(esp,v); }
  // 0x66ed43: lea eax, [ebp - 0x218]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffde8u));
  // 0x66ed49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed4a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed4c: lea eax, [ebp - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x66ed52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed54: push dword ptr [0x71788e8]
  { uint32_t v=R32((uint32_t)(0x71788e8u)); esp-=4; W32(esp,v); }
  // 0x66ed5a: call 0x67500c
  esp-=4; W32(esp,0x66ed5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ed5f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66ed61: push dword ptr [0x7178a04]
  { uint32_t v=R32((uint32_t)(0x7178a04u)); esp-=4; W32(esp,v); }
  // 0x66ed67: lea eax, [ebp - 0x318]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffce8u));
  // 0x66ed6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ed70: lea eax, [ebp - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x66ed76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ed77: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x66ed7c: push dword ptr [0x71788e8]
  { uint32_t v=R32((uint32_t)(0x71788e8u)); esp-=4; W32(esp,v); }
  // 0x66ed82: call 0x67500c
  esp-=4; W32(esp,0x66ed87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ed87: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ed8a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066ed8c:;
  // 0x66ed8c: mov cx, word ptr [ebp + eax*2 - 0x518]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+eax*2u+0xfffffae8u)))&0xffffu);
  // 0x66ed94: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ed97: je 0x66edaf
  if ((fr==0)) goto L_0066edaf;
  // 0x66ed99: or byte ptr [eax + 0x7178901], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66eda0: mov cl, byte ptr [ebp + eax - 0x218]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+eax+0xfffffde8u)))&0xffu);
L_0066eda7:;
  // 0x66eda7: mov byte ptr [eax + 0x7178a20], cl
  W8((uint32_t)(eax+0x7178a20u),(ecx&0xffu));
  // 0x66edad: jmp 0x66edcb
  goto L_0066edcb;
L_0066edaf:;
  // 0x66edaf: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66edb2: je 0x66edc4
  if ((fr==0)) goto L_0066edc4;
  // 0x66edb4: or byte ptr [eax + 0x7178901], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66edbb: mov cl, byte ptr [ebp + eax - 0x318]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+eax+0xfffffce8u)))&0xffu);
  // 0x66edc2: jmp 0x66eda7
  goto L_0066eda7;
L_0066edc4:;
  // 0x66edc4: and byte ptr [eax + 0x7178a20], 0
  { uint32_t r=R8((uint32_t)(eax+0x7178a20u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178a20u),r); }
L_0066edcb:;
  // 0x66edcb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66edcc: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66edce: jb 0x66ed8c
  if ((fa<fb)) goto L_0066ed8c;
  // 0x66edd0: jmp 0x66ee16
  goto L_0066ee16;
L_0066edd2:;
  // 0x66edd2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066edd4:;
  // 0x66edd4: cmp eax, 0x41
  { uint32_t a=eax, b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66edd7: jb 0x66edf2
  if ((fa<fb)) goto L_0066edf2;
  // 0x66edd9: cmp eax, 0x5a
  { uint32_t a=eax, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eddc: ja 0x66edf2
  if ((fa>fb)) goto L_0066edf2;
  // 0x66edde: or byte ptr [eax + 0x7178901], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66ede5: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x66ede7: add cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0066edea:;
  // 0x66edea: mov byte ptr [eax + 0x7178a20], cl
  W8((uint32_t)(eax+0x7178a20u),(ecx&0xffu));
  // 0x66edf0: jmp 0x66ee11
  goto L_0066ee11;
L_0066edf2:;
  // 0x66edf2: cmp eax, 0x61
  { uint32_t a=eax, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66edf5: jb 0x66ee0a
  if ((fa<fb)) goto L_0066ee0a;
  // 0x66edf7: cmp eax, 0x7a
  { uint32_t a=eax, b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66edfa: ja 0x66ee0a
  if ((fa>fb)) goto L_0066ee0a;
  // 0x66edfc: or byte ptr [eax + 0x7178901], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66ee03: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x66ee05: sub cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66ee08: jmp 0x66edea
  goto L_0066edea;
L_0066ee0a:;
  // 0x66ee0a: and byte ptr [eax + 0x7178a20], 0
  { uint32_t r=R8((uint32_t)(eax+0x7178a20u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178a20u),r); }
L_0066ee11:;
  // 0x66ee11: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ee12: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ee14: jb 0x66edd4
  if ((fa<fb)) goto L_0066edd4;
L_0066ee16:;
  // 0x66ee16: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66ee19: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ee1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ee1d: call 0x662ce6
  esp-=4; W32(esp,0x66ee22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee22: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66ee23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ee24(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ee24: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x66ee26: push 0x6a8ae0
  { uint32_t v=0x6a8ae0u; esp-=4; W32(esp,v); }
  // 0x66ee2b: call 0x6695c0
  esp-=4; W32(esp,0x66ee30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee30: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x66ee32: call 0x668005
  esp-=4; W32(esp,0x66ee37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee37: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ee38: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ee3c: call 0x667a7f
  esp-=4; W32(esp,0x66ee41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee41: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66ee43: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x66ee46: mov esi, dword ptr [edi + 0x60]
  esi=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x66ee49: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66ee4c: cmp esi, dword ptr [0x71788ec]
  { uint32_t a=esi, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ee52: je 0x66ee76
  if ((fa==fb)) goto L_0066ee76;
  // 0x66ee54: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ee56: je 0x66ee63
  if ((fr==0)) goto L_0066ee63;
  // 0x66ee58: dec dword ptr [esi]
  { uint32_t a=R32((uint32_t)(esi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66ee5a: jne 0x66ee63
  if (!zf) goto L_0066ee63;
  // 0x66ee5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ee5d: call 0x662832
  esp-=4; W32(esp,0x66ee62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee62: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066ee63:;
  // 0x66ee63: mov eax, dword ptr [0x71788ec]
  eax=(uint32_t)(R32((uint32_t)(0x71788ecu)));
  // 0x66ee68: mov dword ptr [edi + 0x60], eax
  W32((uint32_t)(edi+0x60u),eax);
  // 0x66ee6b: mov esi, dword ptr [0x71788ec]
  esi=(uint32_t)(R32((uint32_t)(0x71788ecu)));
  // 0x66ee71: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66ee74: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0066ee76:;
  // 0x66ee76: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ee7a: call 0x66ee8a
  esp-=4; W32(esp,0x66ee7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee8a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee7f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66ee81: call 0x6695fb
  esp-=4; W32(esp,0x66ee86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ee87(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ee87: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee8a(c); return;
}

void F_0066ee8a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ee8a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x66ee8c: call 0x667f59
  esp-=4; W32(esp,0x66ee91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ee91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ee92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ee93(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ee93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66ee94: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66ee96: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ee99: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66ee9e: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66eea1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66eea2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66eea3: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66eea6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66eea8: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eeaa: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66eead: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66eeae: je 0x66f008
  if ((fa==fb)) goto L_0066f008;
  // 0x66eeb4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66eeb6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066eeb8:;
  // 0x66eeb8: cmp dword ptr [eax + 0x729f40], esi
  { uint32_t a=R32((uint32_t)(eax+0x729f40u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eebe: je 0x66ef25
  if ((fa==fb)) goto L_0066ef25;
  // 0x66eec0: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66eec3: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66eec4: cmp eax, 0xf0
  { uint32_t a=eax, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eec9: jb 0x66eeb8
  if ((fa<fb)) goto L_0066eeb8;
  // 0x66eecb: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x66eece: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66eecf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66eed0: call dword ptr [0x68a0ec]
  esp-=4; W32(esp,0x66eed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCPInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66eed6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eed9: jne 0x66f000
  if ((fa!=fb)) goto L_0066f000;
  // 0x66eedf: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x66eee1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66eee3: cmp dword ptr [ebp - 0x1c], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66eee7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66eee8: mov edi, 0x7178900
  edi=(uint32_t)(0x7178900u);
  // 0x66eeed: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x66eeef: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x66eef0: mov dword ptr [0x7178a04], esi
  W32((uint32_t)(0x7178a04u),esi);
  // 0x66eef6: mov dword ptr [0x71788e8], ebx
  W32((uint32_t)(0x71788e8u),ebx);
  // 0x66eefc: jbe 0x66efee
  if ((cf|zf)) goto L_0066efee;
  // 0x66ef02: cmp byte ptr [ebp - 0x16], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffeau)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ef06: je 0x66efc6
  if ((fa==fb)) goto L_0066efc6;
  // 0x66ef0c: lea ecx, [ebp - 0x15]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffebu));
L_0066ef0f:;
  // 0x66ef0f: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x66ef11: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ef13: je 0x66efc6
  if ((fr==0)) goto L_0066efc6;
  // 0x66ef19: movzx eax, byte ptr [ecx - 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0xffffffffu)));
  // 0x66ef1d: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x66ef20: jmp 0x66efb6
  goto L_0066efb6;
L_0066ef25:;
  // 0x66ef25: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x66ef27: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ef29: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ef2a: mov edi, 0x7178900
  edi=(uint32_t)(0x7178900u);
  // 0x66ef2f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x66ef31: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x66ef34: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66ef37: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x66ef3a: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x66ef3b: lea ebx, [ecx + 0x729f50]
  ebx=(uint32_t)((uint32_t)(ecx+0x729f50u));
L_0066ef41:;
  // 0x66ef41: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x66ef43: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x66ef45: jmp 0x66ef70
  goto L_0066ef70;
L_0066ef47:;
  // 0x66ef47: mov dl, byte ptr [esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x66ef4a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ef4c: je 0x66ef74
  if ((fr==0)) goto L_0066ef74;
  // 0x66ef4e: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x66ef51: movzx edi, dl
  edi=(uint32_t)((edx&0xffu));
  // 0x66ef54: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ef56: ja 0x66ef6c
  if ((fa>fb)) goto L_0066ef6c;
  // 0x66ef58: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66ef5b: mov dl, byte ptr [edx + 0x729f38]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x729f38u)))&0xffu);
L_0066ef61:;
  // 0x66ef61: or byte ptr [eax + 0x7178901], dl
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66ef67: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ef68: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ef6a: jbe 0x66ef61
  if ((fa<=fb)) goto L_0066ef61;
L_0066ef6c:;
  // 0x66ef6c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ef6d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ef6e: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
L_0066ef70:;
  // 0x66ef70: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ef72: jne 0x66ef47
  if ((fr!=0)) goto L_0066ef47;
L_0066ef74:;
  // 0x66ef74: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x66ef77: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66ef7a: cmp dword ptr [ebp - 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ef7e: jb 0x66ef41
  if ((fa<fb)) goto L_0066ef41;
  // 0x66ef80: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66ef83: mov dword ptr [0x7178a04], eax
  W32((uint32_t)(0x7178a04u),eax);
  // 0x66ef88: mov dword ptr [0x71788f0], 1
  W32((uint32_t)(0x71788f0u),0x1u);
  // 0x66ef92: call 0x66ec3a
  esp-=4; W32(esp,0x66ef97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ec3a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ef97: lea ecx, [ecx + 0x729f44]
  ecx=(uint32_t)((uint32_t)(ecx+0x729f44u));
  // 0x66ef9d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x66ef9f: mov edi, 0x7178a10
  edi=(uint32_t)(0x7178a10u);
  // 0x66efa4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66efa5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66efa6: mov dword ptr [0x71788e8], eax
  W32((uint32_t)(0x71788e8u),eax);
  // 0x66efab: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66efac: jmp 0x66f00d
  goto L_0066f00d;
L_0066efae:;
  // 0x66efae: or byte ptr [eax + 0x7178901], 4
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66efb5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066efb6:;
  // 0x66efb6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66efb8: jbe 0x66efae
  if ((fa<=fb)) goto L_0066efae;
  // 0x66efba: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66efbb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66efbc: cmp byte ptr [ecx - 1], 0
  { uint32_t a=R8((uint32_t)(ecx+0xffffffffu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66efc0: jne 0x66ef0f
  if ((fa!=fb)) goto L_0066ef0f;
L_0066efc6:;
  // 0x66efc6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66efc8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66efc9: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0066efcb:;
  // 0x66efcb: or byte ptr [eax + 0x7178901], 8
  { uint32_t r=R8((uint32_t)(eax+0x7178901u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x7178901u),r); }
  // 0x66efd2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66efd3: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66efd8: jb 0x66efcb
  if ((fa<fb)) goto L_0066efcb;
  // 0x66efda: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66efdc: call 0x66ec3a
  esp-=4; W32(esp,0x66efe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ec3a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66efe1: mov dword ptr [0x71788e8], eax
  W32((uint32_t)(0x71788e8u),eax);
  // 0x66efe6: mov dword ptr [0x71788f0], ecx
  W32((uint32_t)(0x71788f0u),ecx);
  // 0x66efec: jmp 0x66eff4
  goto L_0066eff4;
L_0066efee:;
  // 0x66efee: mov dword ptr [0x71788f0], ebx
  W32((uint32_t)(0x71788f0u),ebx);
L_0066eff4:;
  // 0x66eff4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66eff6: mov edi, 0x7178a10
  edi=(uint32_t)(0x7178a10u);
  // 0x66effb: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66effc: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66effd: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x66effe: jmp 0x66f00d
  goto L_0066f00d;
L_0066f000:;
  // 0x66f000: cmp dword ptr [0x70e9a4c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a4cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f006: je 0x66f016
  if ((fa==fb)) goto L_0066f016;
L_0066f008:;
  // 0x66f008: call 0x66ec69
  esp-=4; W32(esp,0x66f00du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ec69(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066f00d:;
  // 0x66f00d: call 0x66ec92
  esp-=4; W32(esp,0x66f012u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ec92(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f012: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f014: jmp 0x66f019
  goto L_0066f019;
L_0066f016:;
  // 0x66f016: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f019:;
  // 0x66f019: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66f01c: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f01f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f020: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f021: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f022: call 0x662ce6
  esp-=4; W32(esp,0x66f027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f027: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f028: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f039(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f039: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x66f03b: push 0x6a8af0
  { uint32_t v=0x6a8af0u; esp-=4; W32(esp,v); }
  // 0x66f040: call 0x6695c0
  esp-=4; W32(esp,0x66f045u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f045: or dword ptr [ebp - 0x1c], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66f049: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x66f04b: call 0x668005
  esp-=4; W32(esp,0x66f050u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f050: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f051: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66f053: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x66f056: mov dword ptr [0x70e9a4c], edi
  W32((uint32_t)(0x70e9a4cu),edi);
  // 0x66f05c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f05f: cmp eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f062: jne 0x66f076
  if ((fa!=fb)) goto L_0066f076;
  // 0x66f064: mov dword ptr [0x70e9a4c], 1
  W32((uint32_t)(0x70e9a4cu),0x1u);
  // 0x66f06e: call dword ptr [0x68a0f0]
  esp-=4; W32(esp,0x66f074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetOEMCP(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f074: jmp 0x66f0a1
  goto L_0066f0a1;
L_0066f076:;
  // 0x66f076: cmp eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f079: jne 0x66f08d
  if ((fa!=fb)) goto L_0066f08d;
  // 0x66f07b: mov dword ptr [0x70e9a4c], 1
  W32((uint32_t)(0x70e9a4cu),0x1u);
  // 0x66f085: call dword ptr [0x68a0a4]
  esp-=4; W32(esp,0x66f08bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetACP(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f08b: jmp 0x66f0a1
  goto L_0066f0a1;
L_0066f08d:;
  // 0x66f08d: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f090: jne 0x66f0a1
  if ((fa!=fb)) goto L_0066f0a1;
  // 0x66f092: mov dword ptr [0x70e9a4c], 1
  W32((uint32_t)(0x70e9a4cu),0x1u);
  // 0x66f09c: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
L_0066f0a1:;
  // 0x66f0a1: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x66f0a4: cmp eax, dword ptr [0x7178a04]
  { uint32_t a=eax, b=R32((uint32_t)(0x7178a04u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f0aa: je 0x66f16b
  if ((fa==fb)) goto L_0066f16b;
  // 0x66f0b0: mov esi, dword ptr [0x71788ec]
  esi=(uint32_t)(R32((uint32_t)(0x71788ecu)));
  // 0x66f0b6: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66f0b9: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f0bb: je 0x66f0c1
  if ((fa==fb)) goto L_0066f0c1;
  // 0x66f0bd: cmp dword ptr [esi], edi
  { uint32_t a=R32((uint32_t)(esi)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f0bf: je 0x66f0d1
  if ((fa==fb)) goto L_0066f0d1;
L_0066f0c1:;
  // 0x66f0c1: push 0x220
  { uint32_t v=0x220u; esp-=4; W32(esp,v); }
  // 0x66f0c6: call 0x662f9b
  esp-=4; W32(esp,0x66f0cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f0cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f0cc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66f0ce: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
L_0066f0d1:;
  // 0x66f0d1: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f0d3: je 0x66f154
  if ((fa==fb)) goto L_0066f154;
  // 0x66f0d5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f0d8: call 0x66ee93
  esp-=4; W32(esp,0x66f0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee93(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f0dd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f0de: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66f0e1: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f0e3: jne 0x66f154
  if ((fa!=fb)) goto L_0066f154;
  // 0x66f0e5: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x66f0e7: mov eax, dword ptr [0x7178a04]
  eax=(uint32_t)(R32((uint32_t)(0x7178a04u)));
  // 0x66f0ec: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x66f0ef: mov eax, dword ptr [0x71788f0]
  eax=(uint32_t)(R32((uint32_t)(0x71788f0u)));
  // 0x66f0f4: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x66f0f7: mov eax, dword ptr [0x71788e8]
  eax=(uint32_t)(R32((uint32_t)(0x71788e8u)));
  // 0x66f0fc: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x66f0ff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f101:;
  // 0x66f101: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66f104: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f107: jge 0x66f119
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066f119;
  // 0x66f109: mov cx, word ptr [eax*2 + 0x7178a10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x7178a10u)))&0xffffu);
  // 0x66f111: mov word ptr [esi + eax*2 + 0x10], cx
  W16((uint32_t)(esi+eax*2u+0x10u),(ecx&0xffffu));
  // 0x66f116: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f117: jmp 0x66f101
  goto L_0066f101;
L_0066f119:;
  // 0x66f119: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f11b:;
  // 0x66f11b: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66f11e: cmp eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f123: jge 0x66f132
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066f132;
  // 0x66f125: mov cl, byte ptr [eax + 0x7178900]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7178900u)))&0xffu);
  // 0x66f12b: mov byte ptr [eax + esi + 0x1c], cl
  W8((uint32_t)(eax+esi+0x1cu),(ecx&0xffu));
  // 0x66f12f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f130: jmp 0x66f11b
  goto L_0066f11b;
L_0066f132:;
  // 0x66f132: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f134:;
  // 0x66f134: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66f137: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f13c: jge 0x66f14e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066f14e;
  // 0x66f13e: mov cl, byte ptr [eax + 0x7178a20]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7178a20u)))&0xffu);
  // 0x66f144: mov byte ptr [eax + esi + 0x11d], cl
  W8((uint32_t)(eax+esi+0x11du),(ecx&0xffu));
  // 0x66f14b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f14c: jmp 0x66f134
  goto L_0066f134;
L_0066f14e:;
  // 0x66f14e: mov dword ptr [0x71788ec], esi
  W32((uint32_t)(0x71788ecu),esi);
L_0066f154:;
  // 0x66f154: cmp dword ptr [ebp - 0x1c], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f158: jne 0x66f16e
  if ((fa!=fb)) goto L_0066f16e;
  // 0x66f15a: cmp esi, dword ptr [0x71788ec]
  { uint32_t a=esi, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f160: je 0x66f16e
  if ((fa==fb)) goto L_0066f16e;
  // 0x66f162: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f163: call 0x662832
  esp-=4; W32(esp,0x66f168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f168: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f169: jmp 0x66f16e
  goto L_0066f16e;
L_0066f16b:;
  // 0x66f16b: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_0066f16e:;
  // 0x66f16e: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66f172: call 0x66f180
  esp-=4; W32(esp,0x66f177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f177: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66f17a: call 0x6695fb
  esp-=4; W32(esp,0x66f17fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f17f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f180: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x66f182: call 0x667f59
  esp-=4; W32(esp,0x66f187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f187: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f188: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f189(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f189: cmp dword ptr [0x7179c94], 0
  { uint32_t a=R32((uint32_t)(0x7179c94u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f190: jne 0x66f1a4
  if ((fa!=fb)) goto L_0066f1a4;
  // 0x66f192: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x66f194: call 0x66f039
  esp-=4; W32(esp,0x66f199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f039(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f199: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f19a: mov dword ptr [0x7179c94], 1
  W32((uint32_t)(0x7179c94u),0x1u);
L_0066f1a4:;
  // 0x66f1a4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f1a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f1a7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f1a7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f1a8: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f1aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f1ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f1ac: call 0x667a7f
  esp-=4; W32(esp,0x66f1b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f1b1: mov esi, dword ptr [eax + 0x60]
  esi=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x66f1b4: cmp esi, dword ptr [0x71788ec]
  { uint32_t a=esi, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f1ba: je 0x66f1c3
  if ((fa==fb)) goto L_0066f1c3;
  // 0x66f1bc: call 0x66ee24
  esp-=4; W32(esp,0x66f1c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f1c1: mov esi, eax
  esi=(uint32_t)(eax);
L_0066f1c3:;
  // 0x66f1c3: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f1c7: jne 0x66f1db
  if ((fa!=fb)) goto L_0066f1db;
  // 0x66f1c9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f1cc: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66f1cf: call 0x6753c8
  esp-=4; W32(esp,0x66f1d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f1d4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f1d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f1d6: jmp 0x66f2e0
  goto L_0066f2e0;
L_0066f1db:;
  // 0x66f1db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f1dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f1dd: mov ebx, 0x200
  ebx=(uint32_t)(0x200u);
L_0066f1e2:;
  // 0x66f1e2: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f1e5: movzx ax, byte ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x66f1e9: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x66f1ec: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f1ed: test byte ptr [edx + esi + 0x1d], 4
  { uint32_t r=R8((uint32_t)(edx+esi+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f1f2: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x66f1f5: je 0x66f244
  if ((fr==0)) goto L_0066f244;
  // 0x66f1f7: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f1fa: jne 0x66f200
  if ((fa!=fb)) goto L_0066f200;
  // 0x66f1fc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66f1fe: jmp 0x66f25c
  goto L_0066f25c;
L_0066f200:;
  // 0x66f200: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66f202: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x66f205: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66f208: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f20a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f20b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f20d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f20e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f20f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f210: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f213: call 0x67500c
  esp-=4; W32(esp,0x66f218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f218: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f21b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f21e: jne 0x66f227
  if ((fa!=fb)) goto L_0066f227;
  // 0x66f220: movzx di, byte ptr [ebp - 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x66f225: jmp 0x66f23f
  goto L_0066f23f;
L_0066f227:;
  // 0x66f227: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f22a: jne 0x66f2e3
  if ((fa!=fb)) goto L_0066f2e3;
  // 0x66f230: movzx di, byte ptr [ebp - 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x66f235: movzx ax, byte ptr [ebp - 3]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffdu)))&0xffffu);
  // 0x66f23a: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x66f23d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0066f23f:;
  // 0x66f23f: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x66f242: jmp 0x66f25c
  goto L_0066f25c;
L_0066f244:;
  // 0x66f244: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x66f247: lea eax, [ecx + esi]
  eax=(uint32_t)((uint32_t)(ecx+esi));
  // 0x66f24a: test byte ptr [eax + 0x1d], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x1du))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f24e: je 0x66f25a
  if ((fr==0)) goto L_0066f25a;
  // 0x66f250: movsx di, byte ptr [eax + 0x11d]
  edi=(edi&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0x11du)))&0xffffu);
  // 0x66f258: jmp 0x66f25c
  goto L_0066f25c;
L_0066f25a:;
  // 0x66f25a: mov edi, ecx
  edi=(uint32_t)(ecx);
L_0066f25c:;
  // 0x66f25c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f25f: movzx ax, byte ptr [ecx]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x66f263: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x66f266: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f267: test byte ptr [edx + esi + 0x1d], 4
  { uint32_t r=R8((uint32_t)(edx+esi+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f26c: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x66f26f: je 0x66f2ba
  if ((fr==0)) goto L_0066f2ba;
  // 0x66f271: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f274: jne 0x66f27a
  if ((fa!=fb)) goto L_0066f27a;
  // 0x66f276: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f278: jmp 0x66f2ce
  goto L_0066f2ce;
L_0066f27a:;
  // 0x66f27a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66f27c: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x66f27f: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66f282: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f284: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f285: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66f287: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f288: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66f289: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f28a: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x66f28d: call 0x67500c
  esp-=4; W32(esp,0x66f292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067500c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f292: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f295: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f298: jne 0x66f2a1
  if ((fa!=fb)) goto L_0066f2a1;
  // 0x66f29a: movzx ax, byte ptr [ebp - 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x66f29f: jmp 0x66f2b5
  goto L_0066f2b5;
L_0066f2a1:;
  // 0x66f2a1: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f2a4: jne 0x66f2e3
  if ((fa!=fb)) goto L_0066f2e3;
  // 0x66f2a6: movzx ax, byte ptr [ebp - 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x66f2ab: movzx cx, byte ptr [ebp - 3]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffdu)))&0xffffu);
  // 0x66f2b0: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66f2b3: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0066f2b5:;
  // 0x66f2b5: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66f2b8: jmp 0x66f2ce
  goto L_0066f2ce;
L_0066f2ba:;
  // 0x66f2ba: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x66f2bd: lea ecx, [eax + esi]
  ecx=(uint32_t)((uint32_t)(eax+esi));
  // 0x66f2c0: test byte ptr [ecx + 0x1d], 0x10
  { uint32_t r=R8((uint32_t)(ecx+0x1du))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f2c4: je 0x66f2ce
  if ((fr==0)) goto L_0066f2ce;
  // 0x66f2c6: movsx ax, byte ptr [ecx + 0x11d]
  eax=(eax&0xffff0000u)|((uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x11du)))&0xffffu);
L_0066f2ce:;
  // 0x66f2ce: cmp ax, di
  { uint32_t a=(eax&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f2d1: jne 0x66f2ea
  if ((fa!=fb)) goto L_0066f2ea;
  // 0x66f2d3: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x66f2d6: jne 0x66f1e2
  if ((fr!=0)) goto L_0066f1e2;
  // 0x66f2dc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f2de:;
  // 0x66f2de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f2df: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0066f2e0:;
  // 0x66f2e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f2e1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f2e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066f2e3:;
  // 0x66f2e3: mov eax, 0x7fffffff
  eax=(uint32_t)(0x7fffffffu);
  // 0x66f2e8: jmp 0x66f2de
  goto L_0066f2de;
L_0066f2ea:;
  // 0x66f2ea: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f2ec: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f2ef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66f2f0: jmp 0x66f2de
  goto L_0066f2de;
}

void F_0066f2f2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f2f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f2f3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f2f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f2f6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66f2f8: call 0x667a7f
  esp-=4; W32(esp,0x66f2fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f2fd: mov eax, dword ptr [eax + 0x60]
  eax=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x66f300: cmp eax, dword ptr [0x71788ec]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788ecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f306: je 0x66f30d
  if ((fa==fb)) goto L_0066f30d;
  // 0x66f308: call 0x66ee24
  esp-=4; W32(esp,0x66f30du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ee24(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066f30d:;
  // 0x66f30d: cmp dword ptr [eax + 8], esi
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f310: jne 0x66f319
  if ((fa!=fb)) goto L_0066f319;
  // 0x66f312: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f313: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66f314: jmp 0x663e70
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663e70(c); return;
L_0066f319:;
  // 0x66f319: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f31c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f31d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0066f31e:;
  // 0x66f31e: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x66f320: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x66f323: movzx edi, cl
  edi=(uint32_t)((ecx&0xffu));
  // 0x66f326: test byte ptr [edi + eax + 0x1d], 4
  { uint32_t r=R8((uint32_t)(edi+eax+0x1du))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f32b: je 0x66f34a
  if ((fr==0)) goto L_0066f34a;
  // 0x66f32d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66f32e: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x66f330: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f332: je 0x66f346
  if ((fr==0)) goto L_0066f346;
  // 0x66f334: movzx edi, bl
  edi=(uint32_t)((ebx&0xffu));
  // 0x66f337: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66f33a: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66f33c: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f33f: jne 0x66f351
  if ((fa!=fb)) goto L_0066f351;
  // 0x66f341: lea esi, [edx - 1]
  esi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x66f344: jmp 0x66f351
  goto L_0066f351;
L_0066f346:;
  // 0x66f346: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f348: jmp 0x66f34d
  goto L_0066f34d;
L_0066f34a:;
  // 0x66f34a: cmp dword ptr [ebp + 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0066f34d:;
  // 0x66f34d: jne 0x66f351
  if (!zf) goto L_0066f351;
  // 0x66f34f: mov esi, edx
  esi=(uint32_t)(edx);
L_0066f351:;
  // 0x66f351: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66f352: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66f354: jne 0x66f31e
  if ((fr!=0)) goto L_0066f31e;
  // 0x66f356: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f357: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f358: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66f35a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f35b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66f35c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066f35d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66f35d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66f35e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66f360: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66f363: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66f364: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66f367: sub esi, 0x76c
  { uint32_t a=esi, b=0x76cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66f36d: cmp esi, 0x46
  { uint32_t a=esi, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f370: jl 0x66f465
  if (((int32_t)fa<(int32_t)fb)) goto L_0066f465;
  // 0x66f376: cmp esi, 0x8a
  { uint32_t a=esi, b=0x8au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f37c: jg 0x66f465
  if (((int32_t)fa>(int32_t)fb)) goto L_0066f465;
  // 0x66f382: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66f383: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66f384: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66f386: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66f388: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f389: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f38a: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f38au); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f38c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f38f: mov edi, dword ptr [ecx*4 + 0x72a398]
  edi=(uint32_t)(R32((uint32_t)(ecx*4u+0x72a398u)));
  // 0x66f396: add edi, dword ptr [ebp + 0x10]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66f399: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f39b: jne 0x66f3a9
  if ((fr!=0)) goto L_0066f3a9;
  // 0x66f39d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66f39f: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x66f3a1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f3a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f3a3: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f3a3u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f3a5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f3a7: jne 0x66f3bb
  if ((fr!=0)) goto L_0066f3bb;
L_0066f3a9:;
  // 0x66f3a9: lea eax, [esi + 0x76c]
  eax=(uint32_t)((uint32_t)(esi+0x76cu));
  // 0x66f3af: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f3b0: mov ebx, 0x190
  ebx=(uint32_t)(0x190u);
  // 0x66f3b5: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f3b5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f3b7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f3b9: jne 0x66f3c1
  if ((fr!=0)) goto L_0066f3c1;
L_0066f3bb:;
  // 0x66f3bb: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f3be: jle 0x66f3c1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066f3c1;
  // 0x66f3c0: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066f3c1:;
  // 0x66f3c1: call 0x6759e5
  esp-=4; W32(esp,0x66f3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006759e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f3c6: lea eax, [esi + 0x12b]
  eax=(uint32_t)((uint32_t)(esi+0x12bu));
  // 0x66f3cc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f3cd: mov ebx, 0x190
  ebx=(uint32_t)(0x190u);
  // 0x66f3d2: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f3d2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f3d4: lea ecx, [esi - 1]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x66f3d7: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x66f3d9: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x66f3dc: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x66f3df: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66f3e1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66f3e3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f3e4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f3e5: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f3e5u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f3e7: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66f3e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f3ea: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66f3ec: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x66f3ef: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x66f3f0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x66f3f0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x66f3f2: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66f3f5: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x66f3f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66f3fa: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66f3fc: imul eax, eax, 0x16d
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x16du; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x66f402: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66f404: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66f406: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66f408: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66f40b: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x66f40e: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x66f411: lea ebx, [eax + ecx*8]
  ebx=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x66f414: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x66f417: imul ebx, ebx, 0x3c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x66f41a: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66f41c: imul ebx, ebx, 0x3c
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x3cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x66f41f: add ebx, dword ptr [0x72a2b8]
  { uint32_t a=ebx, b=R32((uint32_t)(0x72a2b8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66f425: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66f426: cmp dword ptr [ebp + 0x20], 1
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f42a: lea ebx, [ebx + ecx + 0x7c558180]
  ebx=(uint32_t)((uint32_t)(ebx+ecx+0x7c558180u));
  // 0x66f431: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x66f434: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66f437: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x66f43a: je 0x66f459
  if ((fa==fb)) goto L_0066f459;
  // 0x66f43c: cmp dword ptr [ebp + 0x20], -1
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f440: jne 0x66f45f
  if ((fa!=fb)) goto L_0066f45f;
  // 0x66f442: cmp dword ptr [0x72a2bc], 0
  { uint32_t a=R32((uint32_t)(0x72a2bcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66f449: je 0x66f45f
  if ((fa==fb)) goto L_0066f45f;
  // 0x66f44b: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x66f44e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66f44f: call 0x675a29
  esp-=4; W32(esp,0x66f454u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675a29(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66f454: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66f456: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66f457: je 0x66f45f
  if ((fr==0)) goto L_0066f45f;
L_0066f459:;
  // 0x66f459: add ebx, dword ptr [0x72a2c0]
  { uint32_t a=ebx, b=R32((uint32_t)(0x72a2c0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0066f45f:;
  // 0x66f45f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66f460: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66f462: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66f463: jmp 0x66f468
  goto L_0066f468;
L_0066f465:;
  // 0x66f465: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066f468:;
  // 0x66f468: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66f469: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66f46a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
