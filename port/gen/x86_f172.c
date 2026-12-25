#include "x86rt.h"
#include "x86_funcs.h"

void F_0064629a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64629a: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64629c: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x64629d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_0064629e:;
  // 0x64629e: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x6462a1: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x6462a3: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6462a6: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x6462a8: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6462ab: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6462ac: fld dword ptr [eax - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff4u))));
  // 0x6462af: fmul dword ptr [eax - 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))); y1=y1*v; }
  // 0x6462b2: fstp dword ptr [ecx - 0xc]
  W32((uint32_t)(ecx+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x6462b5: fld dword ptr [eax - 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x6462b8: fmul dword ptr [eax - 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))); y1=y1*v; }
  // 0x6462bb: fstp dword ptr [ecx - 8]
  W32((uint32_t)(ecx+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x6462be: mov esi, dword ptr [eax - 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x6462c1: mov dword ptr [ecx - 4], esi
  W32((uint32_t)(ecx+0xfffffffcu),esi);
  // 0x6462c4: jne 0x64629e
  if (!zf) goto L_0064629e;
  // 0x6462c6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6462c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6462c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006462ca(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6462ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6462cb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6462cd: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6462d0: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6462d3: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x6462d5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6462d8: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x6462da: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x6462dd: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x6462df: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x6462e1: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x6462e4: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x6462e7: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x6462ea: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1+v; }
  // 0x6462ed: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6462f0: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x6462f3: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x6462f6: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x6462f9: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x6462fc: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x6462ff: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x646302: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x646305: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1*v; }
  // 0x646308: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1+v; }
  // 0x64630b: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x64630e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x64630f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00646310(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646310: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x646311: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x646312: fnstcw word ptr [esp]
  W16((uint32_t)(esp), c->fcw);
  // 0x646316: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x64631a: or eax, 0xc00
  { uint32_t r=eax|0xc00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64631f: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x646323: fldcw word ptr [esp + 4]
  c->fcw=R16((uint32_t)(esp+0x4u));
  // 0x646327: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x64632b: mov dword ptr [0x70e96fc], eax
  W32((uint32_t)(0x70e96fcu),eax);
  // 0x646330: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x646331: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x646332: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00646352(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646352: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x646353: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x646355: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x646358: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x64635e: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v);  }
  // 0x646360: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646362: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646365: jne 0x64636e
  if ((fr!=0)) goto L_0064636e;
  // 0x646367: fldz 
  y2=(0.0);
L_00646369:;
  // 0x646369: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x64636c: jmp 0x646386
  goto L_00646386;
L_0064636e:;
  // 0x64636e: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646370: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v); (void)0; }
  // 0x646376: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646378: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64637b: jne 0x646381
  if ((fr!=0)) goto L_00646381;
  // 0x64637d: fld1 
  y2=(1.0);
  // 0x64637f: jmp 0x646369
  goto L_00646369;
L_00646381:;
  // 0x646381: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x646383: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_00646386:;
  // 0x646386: fcom dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v);  }
  // 0x646389: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x64638b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64638e: jne 0x646397
  if ((fr!=0)) goto L_00646397;
  // 0x646390: fldz 
  y2=(0.0);
L_00646392:;
  // 0x646392: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x646395: jmp 0x6463b1
  goto L_006463b1;
L_00646397:;
  // 0x646397: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x64639a: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v); (void)0; }
  // 0x6463a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6463a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6463a5: jne 0x6463ab
  if ((fr!=0)) goto L_006463ab;
  // 0x6463a7: fld1 
  y2=(1.0);
  // 0x6463a9: jmp 0x646392
  goto L_00646392;
L_006463ab:;
  // 0x6463ab: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6463ae: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_006463b1:;
  // 0x6463b1: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6463b4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6463b6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6463b9: jne 0x6463c2
  if ((fr!=0)) goto L_006463c2;
  // 0x6463bb: fldz 
  y1=(0.0);
L_006463bd:;
  // 0x6463bd: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6463c0: jmp 0x6463dc
  goto L_006463dc;
L_006463c2:;
  // 0x6463c2: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6463c5: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6463cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6463cd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6463d0: jne 0x6463d6
  if ((fr!=0)) goto L_006463d6;
  // 0x6463d2: fld1 
  y1=(1.0);
  // 0x6463d4: jmp 0x6463bd
  goto L_006463bd;
L_006463d6:;
  // 0x6463d6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x6463d9: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_006463dc:;
  // 0x6463dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6463dd: call 0x646310
  esp-=4; W32(esp,0x6463e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6463e2: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x6463e5: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x6463eb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x6463f1: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x6463f4: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6463f7: fistp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6463fa: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6463fd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x646400: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x646406: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x64640c: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x64640f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646412: fistp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646415: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x646418: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64641b: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x646421: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646427: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x64642a: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x64642d: fistp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646430: mov esi, dword ptr [0x70e96fc]
  esi=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646436: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x646439: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x64643c: fldcw word ptr [ebp - 8]
  c->fcw=R16((uint32_t)(ebp+0xfffffff8u));
  // 0x64643f: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646442: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646444: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646447: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646449: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64644a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64644b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0064644c(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64644c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64644d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64644f: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x646452: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x646453: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x646454: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x646457: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64645a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64645b: jne 0x64646b
  if ((fa!=fb)) goto L_0064646b;
  // 0x64645d: mov ebx, 0x6a0d7c
  ebx=(uint32_t)(0x6a0d7cu);
  // 0x646462: mov dword ptr [ebp - 0x1c], 0x6a0d64
  W32((uint32_t)(ebp+0xffffffe4u),0x6a0d64u);
  // 0x646469: jmp 0x646477
  goto L_00646477;
L_0064646b:;
  // 0x64646b: mov ebx, 0x6a0d44
  ebx=(uint32_t)(0x6a0d44u);
  // 0x646470: mov dword ptr [ebp - 0x1c], 0x6a0d24
  W32((uint32_t)(ebp+0xffffffe4u),0x6a0d24u);
L_00646477:;
  // 0x646477: fld1 
  y1=(1.0);
  // 0x646479: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64647b: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64647e: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x646481: fldz 
  y1=(0.0);
  // 0x646483: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x646486: jne 0x6464b8
  if ((fa!=fb)) goto L_006464b8;
L_00646488:;
  // 0x646488: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64648b: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x64648e: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646490: fcomp dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x646493: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646495: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646498: jp 0x64649f
  if (pf) goto L_0064649f;
  // 0x64649a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x64649c: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064649f:;
  // 0x64649f: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6464a1: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6464a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6464a6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6464a9: jne 0x6464b0
  if ((fr!=0)) goto L_006464b0;
  // 0x6464ab: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6464ad: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_006464b0:;
  // 0x6464b0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6464b1: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6464b4: jb 0x646488
  if ((fa<fb)) goto L_00646488;
  // 0x6464b6: jmp 0x646504
  goto L_00646504;
L_006464b8:;
  // 0x6464b8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6464bb: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x6464be: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6464c0: fcomp dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6464c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6464c5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6464c8: jp 0x6464de
  if (pf) goto L_006464de;
  // 0x6464ca: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6464cc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6464d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6464d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6464d7: jne 0x6464de
  if ((fr!=0)) goto L_006464de;
  // 0x6464d9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6464db: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006464de:;
  // 0x6464de: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6464e0: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6464e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6464e5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6464e8: jne 0x6464fe
  if ((fr!=0)) goto L_006464fe;
  // 0x6464ea: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6464ec: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6464f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6464f4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6464f7: jp 0x6464fe
  if (pf) goto L_006464fe;
  // 0x6464f9: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6464fb: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_006464fe:;
  // 0x6464fe: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6464ff: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646502: jb 0x6464b8
  if ((fa<fb)) goto L_006464b8;
L_00646504:;
  // 0x646504: lea edi, [esi - 1]
  edi=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x646507: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x646509: mov dword ptr [ebp - 0x30], edi
  W32((uint32_t)(ebp+0xffffffd0u),edi);
  // 0x64650c: fild dword ptr [ebp - 0x30]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x64650f: jge 0x646517
  if ((!((fr>>31)&1u))) goto L_00646517;
  // 0x646511: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00646517:;
  // 0x646517: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x64651a: call 0x646310
  esp-=4; W32(esp,0x64651fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64651f: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
L_00646523:;
  // 0x646523: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646526: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x646529: fcom dword ptr [0x6a0d20]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a0d20u))); rt_fcom(c, y1, v);  }
  // 0x64652f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646531: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646534: jnp 0x6466df
  if (!pf) goto L_006466df;
  // 0x64653a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64653c: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x64653f: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x646541: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x646544: fstp st(0)
  y1=y1; (void)0;
  // 0x646546: jbe 0x64656d
  if ((fr==0)) goto L_0064656d;
  // 0x646548: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x64654b: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x64654e: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646550: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x646552: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00646554:;
  // 0x646554: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646557: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); y1=y1*v; }
  // 0x64655a: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x64655d: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x64655f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x646561: fstp dword ptr [ecx + eax]
  W32((uint32_t)(ecx+eax), rt_u32f((float)y1)); (void)0;
  // 0x646564: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646567: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646568: jne 0x646554
  if (!zf) goto L_00646554;
  // 0x64656a: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_0064656d:;
  // 0x64656d: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646570: jne 0x64657c
  if ((fa!=fb)) goto L_0064657c;
  // 0x646572: fldz 
  y1=(0.0);
  // 0x646574: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x646577: fld1 
  y1=(1.0);
  // 0x646579: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
L_0064657c:;
  // 0x64657c: fldz 
  y1=(0.0);
  // 0x64657e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646580: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x646583: fldz 
  y1=(0.0);
  // 0x646585: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x646588: fldz 
  y1=(0.0);
  // 0x64658a: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x64658d: fldz 
  y1=(0.0);
  // 0x64658f: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
L_00646592:;
  // 0x646592: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x646595: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x646598: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x64659a: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x64659d: fmul dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1*v; }
  // 0x6465a0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x6465a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6465a8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465ab: jp 0x6465ce
  if (pf) goto L_006465ce;
  // 0x6465ad: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6465b0: fstp st(0)
  y1=y1; (void)0;
  // 0x6465b2: jne 0x6465ca
  if ((fa!=fb)) goto L_006465ca;
  // 0x6465b4: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6465b7: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x6465bd: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x6465bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6465c1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465c4: je 0x64664f
  if ((fr==0)) goto L_0064664f;
L_006465ca:;
  // 0x6465ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6465cc: jmp 0x64660d
  goto L_0064660d;
L_006465ce:;
  // 0x6465ce: fcom dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); rt_fcom(c, y1, v);  }
  // 0x6465d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6465d3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465d6: jne 0x6465fb
  if ((fr!=0)) goto L_006465fb;
  // 0x6465d8: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6465db: fstp st(0)
  y1=y1; (void)0;
  // 0x6465dd: jne 0x6465f7
  if ((fa!=fb)) goto L_006465f7;
  // 0x6465df: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6465e2: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x6465e8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x6465ee: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x6465f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6465f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465f5: jnp 0x64664f
  if (!pf) goto L_0064664f;
L_006465f7:;
  // 0x6465f7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6465f9: jmp 0x64660d
  goto L_0064660d;
L_006465fb:;
  // 0x6465fb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646601: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x646604: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x646607: fistp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x64660a: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_0064660d:;
  // 0x64660d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64660f: jae 0x64664f
  if ((fa>=fb)) goto L_0064664f;
  // 0x646611: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646613: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646616: fsub dword ptr [ebp + eax - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffb0u))); y1=y1-v; }
  // 0x64661a: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x64661d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x64661f: fmul dword ptr [eax + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx))); y2=y2*v; }
  // 0x646622: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2+v; }
  // 0x646625: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x646628: fld dword ptr [eax + ebx]
  y2=((double)rt_f32(R32((uint32_t)(eax+ebx))));
  // 0x64662b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64662d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x64662f: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646631: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3+v; }
  // 0x646634: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y3)); (void)0;
  // 0x646637: fstp st(0)
  y2=y2; (void)0;
  // 0x646639: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x64663b: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x64663e: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x646641: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x646643: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646645: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646647: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x64664a: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x64664d: fstp st(0)
  y1=y1; (void)0;
L_0064664f:;
  // 0x64664f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646650: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646653: jb 0x646592
  if ((fa<fb)) goto L_00646592;
  // 0x646659: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x64665c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646662: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646664: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646667: jne 0x646675
  if ((fr!=0)) goto L_00646675;
  // 0x646669: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64666c: fdiv dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1/v; }
  // 0x64666f: fsubr dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=v-y1; }
  // 0x646672: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
L_00646675:;
  // 0x646675: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x646678: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64667e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646680: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646683: jne 0x646691
  if ((fr!=0)) goto L_00646691;
  // 0x646685: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x646688: fdiv dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1/v; }
  // 0x64668b: fsubr dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=v-y1; }
  // 0x64668e: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00646691:;
  // 0x646691: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x646694: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646697: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646699: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64669c: jne 0x6466aa
  if ((fr!=0)) goto L_006466aa;
  // 0x64669e: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6466a1: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6466a4: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x6466a7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006466aa:;
  // 0x6466aa: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6466ad: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x6466b0: fcomp dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466b8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466bb: jp 0x6466d0
  if (pf) goto L_006466d0;
  // 0x6466bd: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6466c0: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x6466c3: fcomp dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466ce: jnp 0x6466e1
  if (!pf) goto L_006466e1;
L_006466d0:;
  // 0x6466d0: inc dword ptr [ebp - 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x6466d3: cmp dword ptr [ebp - 0x20], 8
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6466d7: jb 0x646523
  if ((fa<fb)) goto L_00646523;
  // 0x6466dd: jmp 0x6466e1
  goto L_006466e1;
L_006466df:;
  // 0x6466df: fstp st(0)
  y1=y1; (void)0;
L_006466e1:;
  // 0x6466e1: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6466e6: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x6466e9: fldcw word ptr [ebp + 0x14]
  c->fcw=R16((uint32_t)(ebp+0x14u));
  // 0x6466ec: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6466ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6466f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6466f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6466f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466fa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466fd: jp 0x646703
  if (pf) goto L_00646703;
  // 0x6466ff: fldz 
  y1=(0.0);
  // 0x646701: jmp 0x64671a
  goto L_0064671a;
L_00646703:;
  // 0x646703: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x646706: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64670c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64670e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646711: jne 0x646717
  if ((fr!=0)) goto L_00646717;
  // 0x646713: fld1 
  y1=(1.0);
  // 0x646715: jmp 0x64671a
  goto L_0064671a;
L_00646717:;
  // 0x646717: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
L_0064671a:;
  // 0x64671a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64671d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x64671f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646722: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646728: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64672a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64672d: jp 0x646733
  if (pf) goto L_00646733;
  // 0x64672f: fldz 
  y1=(0.0);
  // 0x646731: jmp 0x64674a
  goto L_0064674a;
L_00646733:;
  // 0x646733: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646736: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64673c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64673e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646741: jne 0x646747
  if ((fr!=0)) goto L_00646747;
  // 0x646743: fld1 
  y1=(1.0);
  // 0x646745: jmp 0x64674a
  goto L_0064674a;
L_00646747:;
  // 0x646747: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
L_0064674a:;
  // 0x64674a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64674d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x64674f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x646750: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0064656c(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0064656c;
L_00646523:;
  // 0x646523: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646526: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x646529: fcom dword ptr [0x6a0d20]
  { double v=(double)rt_f32(R32((uint32_t)(0x6a0d20u))); rt_fcom(c, y1, v);  }
  // 0x64652f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646531: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646534: jnp 0x6466df
  if (!pf) goto L_006466df;
  // 0x64653a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64653c: fld dword ptr [ebp - 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x64653f: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x646541: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y2)); (void)0;
  // 0x646544: fstp st(0)
  y1=y1; (void)0;
  // 0x646546: jbe 0x64656d
  if ((fr==0)) goto L_0064656d;
  // 0x646548: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x64654b: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x64654e: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646550: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x646552: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00646554:;
  // 0x646554: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646557: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); y1=y1*v; }
  // 0x64655a: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x64655d: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x64655f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x646561: fstp dword ptr [ecx + eax]
  W32((uint32_t)(ecx+eax), rt_u32f((float)y1)); (void)0;
  // 0x646564: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646567: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646568: jne 0x646554
  if (!zf) goto L_00646554;
  // 0x64656a: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  goto L_0064656d;
L_0064656c:;
  // 0x64656c: adc al, 0x83
  { uint32_t a=(eax&0xffu), b=0x83u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_0064656e;
L_0064656d:;
  // 0x64656d: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  goto L_00646570;
L_0064656e:;
  // 0x64656e: inc byte ptr [esi]
  { uint32_t r=(R8((uint32_t)(esi))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
L_00646570:;
  // 0x646570: jne 0x64657c
  if (!zf) goto L_0064657c;
  // 0x646572: fldz 
  y1=(0.0);
  // 0x646574: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x646577: fld1 
  y1=(1.0);
  // 0x646579: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
L_0064657c:;
  // 0x64657c: fldz 
  y1=(0.0);
  // 0x64657e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646580: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x646583: fldz 
  y1=(0.0);
  // 0x646585: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x646588: fldz 
  y1=(0.0);
  // 0x64658a: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x64658d: fldz 
  y1=(0.0);
  // 0x64658f: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
L_00646592:;
  // 0x646592: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x646595: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x646598: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x64659a: fsub dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1-v; }
  // 0x64659d: fmul dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1*v; }
  // 0x6465a0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x6465a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6465a8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465ab: jp 0x6465ce
  if (pf) goto L_006465ce;
  // 0x6465ad: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6465b0: fstp st(0)
  y1=y1; (void)0;
  // 0x6465b2: jne 0x6465ca
  if ((fa!=fb)) goto L_006465ca;
  // 0x6465b4: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6465b7: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x6465bd: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x6465bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6465c1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465c4: je 0x64664f
  if ((fr==0)) goto L_0064664f;
L_006465ca:;
  // 0x6465ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6465cc: jmp 0x64660d
  goto L_0064660d;
L_006465ce:;
  // 0x6465ce: fcom dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); rt_fcom(c, y1, v);  }
  // 0x6465d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6465d3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465d6: jne 0x6465fb
  if ((fr!=0)) goto L_006465fb;
  // 0x6465d8: cmp esi, 6
  { uint32_t a=esi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6465db: fstp st(0)
  y1=y1; (void)0;
  // 0x6465dd: jne 0x6465f7
  if ((fa!=fb)) goto L_006465f7;
  // 0x6465df: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6465e2: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x6465e8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x6465ee: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x6465f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6465f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6465f5: jnp 0x64664f
  if (!pf) goto L_0064664f;
L_006465f7:;
  // 0x6465f7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6465f9: jmp 0x64660d
  goto L_0064660d;
L_006465fb:;
  // 0x6465fb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646601: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x646604: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x646607: fistp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x64660a: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_0064660d:;
  // 0x64660d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64660f: jae 0x64664f
  if ((fa>=fb)) goto L_0064664f;
  // 0x646611: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646613: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646616: fsub dword ptr [ebp + eax - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffb0u))); y1=y1-v; }
  // 0x64661a: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x64661d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x64661f: fmul dword ptr [eax + ebx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx))); y2=y2*v; }
  // 0x646622: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y2=y2+v; }
  // 0x646625: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x646628: fld dword ptr [eax + ebx]
  y2=((double)rt_f32(R32((uint32_t)(eax+ebx))));
  // 0x64662b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64662d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x64662f: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646631: fadd dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y3=y3+v; }
  // 0x646634: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y3)); (void)0;
  // 0x646637: fstp st(0)
  y2=y2; (void)0;
  // 0x646639: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x64663b: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x64663e: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x646641: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x646643: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646645: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646647: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y2=y2+v; }
  // 0x64664a: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x64664d: fstp st(0)
  y1=y1; (void)0;
L_0064664f:;
  // 0x64664f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646650: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646653: jb 0x646592
  if ((fa<fb)) goto L_00646592;
  // 0x646659: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x64665c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646662: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646664: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646667: jne 0x646675
  if ((fr!=0)) goto L_00646675;
  // 0x646669: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64666c: fdiv dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y1=y1/v; }
  // 0x64666f: fsubr dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=v-y1; }
  // 0x646672: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
L_00646675:;
  // 0x646675: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x646678: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64667e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646680: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646683: jne 0x646691
  if ((fr!=0)) goto L_00646691;
  // 0x646685: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x646688: fdiv dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y1=y1/v; }
  // 0x64668b: fsubr dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=v-y1; }
  // 0x64668e: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00646691:;
  // 0x646691: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x646694: fcomp dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646697: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646699: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64669c: jne 0x6466aa
  if ((fr!=0)) goto L_006466aa;
  // 0x64669e: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6466a1: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6466a4: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x6466a7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006466aa:;
  // 0x6466aa: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6466ad: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1*v; }
  // 0x6466b0: fcomp dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466b6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466b8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466bb: jp 0x6466d0
  if (pf) goto L_006466d0;
  // 0x6466bd: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6466c0: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1*v; }
  // 0x6466c3: fcomp dword ptr [0x68e85c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e85cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466c9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466cb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466ce: jnp 0x6466e1
  if (!pf) goto L_006466e1;
L_006466d0:;
  // 0x6466d0: inc dword ptr [ebp - 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x6466d3: cmp dword ptr [ebp - 0x20], 8
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6466d7: jb 0x646523
  if ((fa<fb)) goto L_00646523;
  // 0x6466dd: jmp 0x6466e1
  goto L_006466e1;
L_006466df:;
  // 0x6466df: fstp st(0)
  y1=y1; (void)0;
L_006466e1:;
  // 0x6466e1: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6466e6: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x6466e9: fldcw word ptr [ebp + 0x14]
  c->fcw=R16((uint32_t)(ebp+0x14u));
  // 0x6466ec: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6466ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6466f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6466f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6466f7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6466f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6466fa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6466fd: jp 0x646703
  if (pf) goto L_00646703;
  // 0x6466ff: fldz 
  y1=(0.0);
  // 0x646701: jmp 0x64671a
  goto L_0064671a;
L_00646703:;
  // 0x646703: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x646706: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64670c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64670e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646711: jne 0x646717
  if ((fr!=0)) goto L_00646717;
  // 0x646713: fld1 
  y1=(1.0);
  // 0x646715: jmp 0x64671a
  goto L_0064671a;
L_00646717:;
  // 0x646717: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
L_0064671a:;
  // 0x64671a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64671d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x64671f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646722: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646728: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64672a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64672d: jp 0x646733
  if (pf) goto L_00646733;
  // 0x64672f: fldz 
  y1=(0.0);
  // 0x646731: jmp 0x64674a
  goto L_0064674a;
L_00646733:;
  // 0x646733: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x646736: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64673c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64673e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646741: jne 0x646747
  if ((fr!=0)) goto L_00646747;
  // 0x646743: fld1 
  y1=(1.0);
  // 0x646745: jmp 0x64674a
  goto L_0064674a;
L_00646747:;
  // 0x646747: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
L_0064674a:;
  // 0x64674a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64674d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x64674f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x646750: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00646751(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646751: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x646752: lea ebp, [esp - 0x68]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff98u));
  // 0x646756: sub esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64675c: cmp dword ptr [ebp + 0x7c], 3
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646760: jne 0x646772
  if ((fa!=fb)) goto L_00646772;
  // 0x646762: mov dword ptr [ebp], 0x6a0dc4
  W32((uint32_t)(ebp),0x6a0dc4u);
  // 0x646769: mov dword ptr [ebp + 4], 0x6a0db8
  W32((uint32_t)(ebp+0x4u),0x6a0db8u);
  // 0x646770: jmp 0x646780
  goto L_00646780;
L_00646772:;
  // 0x646772: mov dword ptr [ebp], 0x6a0da8
  W32((uint32_t)(ebp),0x6a0da8u);
  // 0x646779: mov dword ptr [ebp + 4], 0x6a0d98
  W32((uint32_t)(ebp+0x4u),0x6a0d98u);
L_00646780:;
  // 0x646780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x646781: fldz 
  y1=(0.0);
  // 0x646783: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x646784: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x646787: mov esi, 0x7267e8
  esi=(uint32_t)(0x7267e8u);
  // 0x64678c: fldz 
  y1=(0.0);
  // 0x64678e: lea edi, [ebp + 0x58]
  edi=(uint32_t)((uint32_t)(ebp+0x58u));
  // 0x646791: fst dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1));
  // 0x646794: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x646795: fldz 
  y2=(0.0);
  // 0x646797: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x646798: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x64679b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64679c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64679d: mov esi, dword ptr [ebp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6467a0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6467a2: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6467a5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6467a6: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x6467a9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6467ab: mov edx, edi
  edx=(uint32_t)(edi);
L_006467ad:;
  // 0x6467ad: fld dword ptr [ecx - 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
  // 0x6467b0: fcomp dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); rt_fcom(c, y2, v); (void)0; }
  // 0x6467b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6467b5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6467b8: jp 0x6467c0
  if (pf) goto L_006467c0;
  // 0x6467ba: mov eax, dword ptr [ecx - 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffff8u)));
  // 0x6467bd: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
L_006467c0:;
  // 0x6467c0: fld dword ptr [ecx - 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x6467c3: fcomp dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x6467c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6467c8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6467cb: jp 0x6467d3
  if (pf) goto L_006467d3;
  // 0x6467cd: mov eax, dword ptr [ecx - 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x6467d0: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
L_006467d3:;
  // 0x6467d3: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6467d5: fcomp dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); rt_fcom(c, y2, v); (void)0; }
  // 0x6467d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6467da: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6467dd: jp 0x6467e4
  if (pf) goto L_006467e4;
  // 0x6467df: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6467e1: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
L_006467e4:;
  // 0x6467e4: fld dword ptr [ecx - 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
  // 0x6467e7: fcomp dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); rt_fcom(c, y2, v); (void)0; }
  // 0x6467ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6467ec: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6467ef: jne 0x6467f7
  if ((fr!=0)) goto L_006467f7;
  // 0x6467f1: mov eax, dword ptr [ecx - 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xfffffff8u)));
  // 0x6467f4: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
L_006467f7:;
  // 0x6467f7: fcom dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); rt_fcom(c, y1, v);  }
  // 0x6467fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x6467fc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6467ff: jp 0x646806
  if (pf) goto L_00646806;
  // 0x646801: fstp st(0)
  y1=y1; (void)0;
  // 0x646803: fld dword ptr [ecx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
L_00646806:;
  // 0x646806: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646808: fcomp dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); rt_fcom(c, y2, v); (void)0; }
  // 0x64680b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x64680d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646810: jne 0x646817
  if ((fr!=0)) goto L_00646817;
  // 0x646812: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x646814: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
L_00646817:;
  // 0x646817: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646819: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64681a: jne 0x6467ad
  if (!zf) goto L_006467ad;
  // 0x64681c: fst dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1));
  // 0x64681f: fld dword ptr [ebp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646822: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y2=y2-v; }
  // 0x646825: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x646828: fld dword ptr [ebp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x64682b: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x64682d: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x646830: fld dword ptr [ebp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646833: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y2=y2-v; }
  // 0x646836: fld st(0)
  { double v=y2; y3=(v); }
  // 0x646838: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x64683a: fld dword ptr [ebp + 0x2c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64683d: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y4=y4*v; }
  // 0x646840: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x646842: fld dword ptr [ebp + 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x646845: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y4=y4*v; }
  // 0x646848: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x64684a: fcom dword ptr [0x69e564]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e564u))); rt_fcom(c, y3, v);  }
  // 0x646850: fst dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), rt_u32f((float)y3));
  // 0x646853: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x646855: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646858: jp 0x646882
  if (pf) goto L_00646882;
  // 0x64685a: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x64685d: fstp st(0)
  y3=y3; (void)0;
  // 0x64685f: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x646862: fstp st(0)
  y2=y2; (void)0;
  // 0x646864: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646866: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646869: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x64686c: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x64686f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646872: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x646875: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646878: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x64687b: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x64687d: jmp 0x646caf
  goto L_00646caf;
L_00646882:;
  // 0x646882: fld1 
  y4=(1.0);
  // 0x646884: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x646886: fdivrp st(1)
  y3=y4/y3; (void)0;
  // 0x646888: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x64688a: fld dword ptr [ebp + 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x64688d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x64688f: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y4)); (void)0;
  // 0x646892: fld dword ptr [ebp + 0x2c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646895: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x646897: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y4)); (void)0;
  // 0x64689a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x64689c: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3)); (void)0;
  // 0x64689f: fstp st(0)
  y2=y2; (void)0;
  // 0x6468a1: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x6468a7: fld dword ptr [ebp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x6468aa: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y3=y3+v; }
  // 0x6468ad: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6468af: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x6468b2: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6468b4: fadd dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y3=y3+v; }
  // 0x6468b7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6468b9: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x6468bc: fld dword ptr [ebp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x6468bf: fadd dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y3=y3+v; }
  // 0x6468c2: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6468c4: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x6468c7: fstp st(0)
  y2=y2; (void)0;
  // 0x6468c9: fldz 
  y2=(0.0);
  // 0x6468cb: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x6468ce: fldz 
  y2=(0.0);
  // 0x6468d0: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x6468d3: fldz 
  y2=(0.0);
  // 0x6468d5: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x6468d8: fldz 
  y2=(0.0);
L_006468da:;
  // 0x6468da: fld dword ptr [eax - 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x6468dd: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3-v; }
  // 0x6468e0: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y3=y3*v; }
  // 0x6468e3: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x6468e6: fld dword ptr [eax - 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6468e9: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y3=y3-v; }
  // 0x6468ec: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y3=y3*v; }
  // 0x6468ef: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x6468f2: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6468f4: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6468f6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6468f7: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3-v; }
  // 0x6468fa: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y3=y3*v; }
  // 0x6468fd: fld dword ptr [ebp + 0x2c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646900: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x646902: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y4=y4+v; }
  // 0x646905: fld st(0)
  { double v=y4; y5=(v); }
  // 0x646907: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646909: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x64690b: fstp st(0)
  y4=y4; (void)0;
  // 0x64690d: fld dword ptr [ebp + 0x2c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646910: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y4=y4+v; }
  // 0x646913: fsub st(1)
  { double v=y3; y4=y4-v; }
  // 0x646915: fld st(0)
  { double v=y4; y5=(v); }
  // 0x646917: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646919: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y5=y5+v; }
  // 0x64691c: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y5)); (void)0;
  // 0x64691f: fstp st(0)
  y4=y4; (void)0;
  // 0x646921: fld dword ptr [ebp + 0x28]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x646924: fsub dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y4=y4-v; }
  // 0x646927: fld st(0)
  { double v=y4; y5=(v); }
  // 0x646929: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x64692b: fld st(0)
  { double v=y5; y6=(v); }
  // 0x64692d: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x64692f: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y6=y6+v; }
  // 0x646932: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y6)); (void)0;
  // 0x646935: fstp st(0)
  y5=y5; (void)0;
  // 0x646937: fsubrp st(1)
  y3=y4-y3; (void)0;
  // 0x646939: fld st(0)
  { double v=y3; y4=(v); }
  // 0x64693b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x64693d: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y4=y4+v; }
  // 0x646940: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)y4)); (void)0;
  // 0x646943: fstp st(0)
  y3=y3; (void)0;
  // 0x646945: jne 0x6468da
  if (!zf) goto L_006468da;
  // 0x646947: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x646948: fst dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y2));
  // 0x64694b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64694d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64694f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00646950:;
  // 0x646950: lea ecx, [ebp + edx*4 + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+edx*4u+0x38u));
  // 0x646954: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v);  }
  // 0x646956: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x646958: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64695b: jp 0x646963
  if (pf) goto L_00646963;
  // 0x64695d: fstp st(0)
  y2=y2; (void)0;
  // 0x64695f: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x646961: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
L_00646963:;
  // 0x646963: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646964: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646967: jb 0x646950
  if ((fa<fb)) goto L_00646950;
  // 0x646969: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64696c: fstp st(0)
  y2=y2; (void)0;
  // 0x64696e: je 0x64697f
  if ((fr==0)) goto L_0064697f;
  // 0x646970: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646973: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x646976: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x646979: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x64697c: fst dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1));
L_0064697f:;
  // 0x64697f: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646982: je 0x646990
  if ((fr==0)) goto L_00646990;
  // 0x646984: fld dword ptr [ebp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646987: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64698a: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x64698d: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
L_00646990:;
  // 0x646990: fld dword ptr [ebp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x646993: fcomp dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, y2, v); (void)0; }
  // 0x646999: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x64699b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64699e: jp 0x6469c4
  if (pf) goto L_006469c4;
  // 0x6469a0: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6469a3: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6469a6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469a8: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6469ab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6469ae: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x6469b1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6469b4: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6469b7: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6469ba: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6469bd: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469bf: jmp 0x646cae
  goto L_00646cae;
L_006469c4:;
  // 0x6469c4: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6469c7: fstp st(0)
  y1=y1; (void)0;
  // 0x6469c9: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x6469cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469ce: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6469d1: fild dword ptr [ebp + 0x7c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x6469d4: jge 0x6469dc
  if ((!((fr>>31)&1u))) goto L_006469dc;
  // 0x6469d6: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_006469dc:;
  // 0x6469dc: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x6469df: call 0x646310
  esp-=4; W32(esp,0x6469e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6469e4: and dword ptr [ebp + 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x6469e8: fld dword ptr [0x6a0d94]
  y1=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_006469ee:;
  // 0x6469ee: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469f0: jbe 0x646a36
  if ((fr==0)) goto L_00646a36;
  // 0x6469f2: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6469f5: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x6469f8: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6469fb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6469fd: mov esi, ebx
  esi=(uint32_t)(ebx);
L_006469ff:;
  // 0x6469ff: fld dword ptr [ebp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646a02: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x646a04: fld dword ptr [ebp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a07: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); y3=y3*v; }
  // 0x646a0a: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x646a0c: fstp dword ptr [ecx - 4]
  W32((uint32_t)(ecx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x646a0f: fld dword ptr [ebp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646a12: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x646a14: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a17: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); y3=y3*v; }
  // 0x646a1a: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x646a1c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x646a1e: fld dword ptr [ebp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646a21: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x646a23: fld dword ptr [ebp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a26: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); y3=y3*v; }
  // 0x646a29: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646a2c: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x646a2e: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x646a31: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646a33: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646a34: jne 0x6469ff
  if (!zf) goto L_006469ff;
L_00646a36:;
  // 0x646a36: fld dword ptr [ebp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a39: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y2=y2-v; }
  // 0x646a3c: fld dword ptr [ebp + 0x4c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a3f: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y3=y3-v; }
  // 0x646a42: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x646a45: fld dword ptr [ebp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a48: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y3=y3-v; }
  // 0x646a4b: fld st(0)
  { double v=y3; y4=(v); }
  // 0x646a4d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x646a4f: fld dword ptr [ebp + 0x2c]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a52: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y5=y5*v; }
  // 0x646a55: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x646a57: fld st(2)
  { double v=y2; y5=(v); }
  // 0x646a59: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x646a5b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x646a5d: fcom dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, y4, v);  }
  // 0x646a63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x646a65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646a68: jnp 0x646c79
  if (!pf) goto L_00646c79;
  // 0x646a6e: fdivr dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y4=v/y4; }
  // 0x646a71: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x646a74: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x646a76: fld st(0)
  { double v=y4; y5=(v); }
  // 0x646a78: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x646a7a: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y5)); (void)0;
  // 0x646a7d: fld dword ptr [ebp + 0x2c]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a80: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646a82: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y5)); (void)0;
  // 0x646a85: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x646a87: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y4)); (void)0;
  // 0x646a8a: fstp st(0)
  y3=y3; (void)0;
  // 0x646a8c: fstp st(0)
  y2=y2; (void)0;
  // 0x646a8e: fldz 
  y2=(0.0);
  // 0x646a90: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x646a93: fldz 
  y2=(0.0);
  // 0x646a95: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x646a98: fldz 
  y2=(0.0);
  // 0x646a9a: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x646a9d: fldz 
  y2=(0.0);
  // 0x646a9f: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x646aa2: fldz 
  y2=(0.0);
  // 0x646aa4: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x646aa7: fldz 
  y2=(0.0);
  // 0x646aa9: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x646aac: fldz 
  y2=(0.0);
  // 0x646aae: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x646ab1: fldz 
  y2=(0.0);
  // 0x646ab3: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y2)); (void)0;
L_00646ab6:;
  // 0x646ab6: fld dword ptr [ecx - 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x646ab9: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y2=y2-v; }
  // 0x646abc: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y2=y2*v; }
  // 0x646abf: fld dword ptr [ecx - 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
  // 0x646ac2: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y3=y3-v; }
  // 0x646ac5: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y3=y3*v; }
  // 0x646ac8: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x646aca: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646acc: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y3=y3-v; }
  // 0x646acf: fmul dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y3=y3*v; }
  // 0x646ad2: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x646ad4: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y2));
  // 0x646ad7: fcomp dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x646ada: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646adc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646adf: jne 0x646ae6
  if ((fr!=0)) goto L_00646ae6;
  // 0x646ae1: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x646ae4: jmp 0x646b03
  goto L_00646b03;
L_00646ae6:;
  // 0x646ae6: fstp st(0)
  y1=y1; (void)0;
  // 0x646ae8: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646aeb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646af1: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x646af4: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646af7: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646afa: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x646afd: fld dword ptr [0x6a0d94]
  y1=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_00646b03:;
  // 0x646b03: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x646b06: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b08: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b0b: fld dword ptr [ebp + eax - 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffa8u))));
  // 0x646b0f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x646b11: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y2=y2-v; }
  // 0x646b14: fld dword ptr [ebp + eax - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffacu))));
  // 0x646b18: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x646b1b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x646b1e: fld dword ptr [ebp + eax - 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffb0u))));
  // 0x646b22: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b24: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x646b26: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x646b29: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b2c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646b2e: fld dword ptr [edx]
  y4=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x646b30: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646b32: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y4=y4*v; }
  // 0x646b38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646b39: fld dword ptr [eax]
  y5=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x646b3b: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646b3d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646b3e: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y5=y5*v; }
  // 0x646b44: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646b46: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y6=y6*v; }
  // 0x646b48: fadd dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y6=y6+v; }
  // 0x646b4b: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y6)); (void)0;
  // 0x646b4e: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646b50: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x646b52: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y6=y6+v; }
  // 0x646b55: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y6)); (void)0;
  // 0x646b58: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646b5a: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y6=y6*v; }
  // 0x646b5d: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y6=y6+v; }
  // 0x646b60: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y6)); (void)0;
  // 0x646b63: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646b65: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x646b67: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y6=y6+v; }
  // 0x646b6a: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y6)); (void)0;
  // 0x646b6d: fld st(0)
  { double v=y5; y6=(v); }
  // 0x646b6f: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y6=y6*v; }
  // 0x646b71: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y6=y6+v; }
  // 0x646b74: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x646b77: fld st(0)
  { double v=y5; y6=(v); }
  // 0x646b79: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x646b7b: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y6=y6+v; }
  // 0x646b7e: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y6)); (void)0;
  // 0x646b81: fld dword ptr [ebp - 0xc]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x646b84: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646b86: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y6=y6+v; }
  // 0x646b89: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y6)); (void)0;
  // 0x646b8c: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x646b8e: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y5=y5+v; }
  // 0x646b91: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y5)); (void)0;
  // 0x646b94: fstp st(0)
  y4=y4; (void)0;
  // 0x646b96: fstp st(0)
  y3=y3; (void)0;
  // 0x646b98: fstp st(0)
  y2=y2; (void)0;
  // 0x646b9a: jne 0x646ab6
  if (!zf) goto L_00646ab6;
  // 0x646ba0: fld dword ptr [ebp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x646ba3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x646ba9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646bab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646bae: jne 0x646bd8
  if ((fr!=0)) goto L_00646bd8;
  // 0x646bb0: fld dword ptr [0x68e858]
  y2=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bb6: fdiv dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y2=y2/v; }
  // 0x646bb9: fld dword ptr [ebp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646bbc: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646bbe: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y3=y3+v; }
  // 0x646bc1: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x646bc4: fld dword ptr [ebp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646bc7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646bc9: fadd dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y3=y3+v; }
  // 0x646bcc: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x646bcf: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x646bd2: fadd dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y2=y2+v; }
  // 0x646bd5: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y2)); (void)0;
L_00646bd8:;
  // 0x646bd8: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x646bdb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x646be1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646be3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646be6: jne 0x646c10
  if ((fr!=0)) goto L_00646c10;
  // 0x646be8: fld dword ptr [0x68e858]
  y2=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bee: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2/v; }
  // 0x646bf1: fld dword ptr [ebp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646bf4: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646bf6: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y3=y3+v; }
  // 0x646bf9: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x646bfc: fld dword ptr [ebp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646bff: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646c01: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y3=y3+v; }
  // 0x646c04: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x646c07: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2*v; }
  // 0x646c0a: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y2=y2+v; }
  // 0x646c0d: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y2)); (void)0;
L_00646c10:;
  // 0x646c10: fld dword ptr [ebp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646c13: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y2=y2*v; }
  // 0x646c16: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c1d: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c1f: fld dword ptr [ebp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646c22: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y2=y2*v; }
  // 0x646c25: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c29: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c2c: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c2e: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x646c31: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y2=y2*v; }
  // 0x646c34: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c38: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c3b: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c3d: fld dword ptr [ebp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646c40: fmul dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y2=y2*v; }
  // 0x646c43: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c47: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c4a: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c4c: fld dword ptr [ebp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646c4f: fmul dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2*v; }
  // 0x646c52: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c59: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c5b: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646c5e: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2*v; }
  // 0x646c61: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x646c63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646c65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c68: jnp 0x646c7f
  if (!pf) goto L_00646c7f;
L_00646c6a:;
  // 0x646c6a: inc dword ptr [ebp + 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0x24u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x646c6d: cmp dword ptr [ebp + 0x24], 8
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646c71: jb 0x6469ee
  if ((fa<fb)) goto L_006469ee;
  // 0x646c77: jmp 0x646c7f
  goto L_00646c7f;
L_00646c79:;
  // 0x646c79: fstp st(0)
  y4=y4; (void)0;
  // 0x646c7b: fstp st(0)
  y3=y3; (void)0;
  // 0x646c7d: fstp st(0)
  y2=y2; (void)0;
L_00646c7f:;
  // 0x646c7f: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646c84: fstp st(0)
  y1=y1; (void)0;
  // 0x646c86: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646c89: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646c8c: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x646c8f: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x646c92: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646c94: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646c97: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x646c9a: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x646c9d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646ca0: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646ca3: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x646ca6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646ca8: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646cab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_00646cae:;
  // 0x646cae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00646caf:;
  // 0x646caf: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x646cb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646cb3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646cb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x646cb7: add ebp, 0x68
  { uint32_t a=ebp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x646cba: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x646cbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00646920(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0,x2=0.0,x3=0.0,x4=0.0,x5=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];x4=c->st[(ft0+4)&7u];x5=c->st[(ft0+5)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00646920;
L_006468da:;
  // 0x6468da: fld dword ptr [eax - 8]
  x3=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x6468dd: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); x3=x3-v; }
  // 0x6468e0: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); x3=x3*v; }
  // 0x6468e3: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x3)); (void)0;
  // 0x6468e6: fld dword ptr [eax - 4]
  x3=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6468e9: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); x3=x3-v; }
  // 0x6468ec: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); x3=x3*v; }
  // 0x6468ef: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x3)); (void)0;
  // 0x6468f2: fld dword ptr [eax]
  x3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6468f4: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6468f6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6468f7: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x3=x3-v; }
  // 0x6468fa: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); x3=x3*v; }
  // 0x6468fd: fld dword ptr [ebp + 0x2c]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646900: fadd st(1)
  { double v=x3; x2=x2+v; }
  // 0x646902: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); x2=x2+v; }
  // 0x646905: fld st(0)
  { double v=x2; x1=(v); }
  // 0x646907: fmul st(1)
  { double v=x2; x1=x1*v; }
  // 0x646909: faddp st(3)
  x4=x4+x1; (void)0;
  // 0x64690b: fstp st(0)
  x2=x2; (void)0;
  // 0x64690d: fld dword ptr [ebp + 0x2c]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646910: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); x2=x2+v; }
  // 0x646913: fsub st(1)
  { double v=x3; x2=x2-v; }
  // 0x646915: fld st(0)
  { double v=x2; x1=(v); }
  // 0x646917: fmul st(1)
  { double v=x2; x1=x1*v; }
  // 0x646919: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); x1=x1+v; }
  // 0x64691c: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x64691f: fstp st(0)
  x2=x2; (void)0;
  goto L_00646921;
L_00646920:;
  // 0x646920: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  goto L_00646922;
L_00646921:;
  // 0x646921: fld dword ptr [ebp + 0x28]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  goto L_00646924;
L_00646922:;
  // 0x646922: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x646923: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_00646925;
L_00646924:;
  // 0x646924: fsub dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); x2=x2-v; }
  goto L_00646927;
L_00646925:;
  // 0x646925: sub al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_00646928;
L_00646927:;
  // 0x646927: fld st(0)
  { double v=x2; x1=(v); }
  goto L_00646929;
L_00646928:;
  // 0x646928: rcr al, 0xc2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1;c->st[(ft0+(2))&7u]=x2;c->st[(ft0+(3))&7u]=x3;c->st[(ft0+(4))&7u]=x4;c->st[(ft0+(5))&7u]=x5; rt_unimpl(c, 0x646928u, "rcr n");
  goto L_0064692b;
L_00646929:;
  // 0x646929: fadd st(2)
  { double v=x3; x1=x1+v; }
L_0064692b:;
  // 0x64692b: fld st(0)
  { double v=x1; x0=(v); }
  // 0x64692d: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x64692f: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x0=x0+v; }
  // 0x646932: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x0)); (void)0;
  // 0x646935: fstp st(0)
  x1=x1; (void)0;
  // 0x646937: fsubrp st(1)
  x3=x2-x3; (void)0;
  // 0x646939: fld st(0)
  { double v=x3; x2=(v); }
  // 0x64693b: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x64693d: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); x2=x2+v; }
  // 0x646940: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)x2)); (void)0;
  // 0x646943: fstp st(0)
  x3=x3; (void)0;
  // 0x646945: jne 0x6468da
  if (!zf) goto L_006468da;
  // 0x646947: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x646948: fst dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x4));
  // 0x64694b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64694d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64694f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00646950:;
  // 0x646950: lea ecx, [ebp + edx*4 + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+edx*4u+0x38u));
  // 0x646954: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, x4, v);  }
  // 0x646956: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-4)))&0xffffu);
  // 0x646958: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64695b: jp 0x646963
  if (pf) goto L_00646963;
  // 0x64695d: fstp st(0)
  x4=x4; (void)0;
  // 0x64695f: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x646961: fld dword ptr [ecx]
  x4=((double)rt_f32(R32((uint32_t)(ecx))));
L_00646963:;
  // 0x646963: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646964: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646967: jb 0x646950
  if ((fa<fb)) goto L_00646950;
  // 0x646969: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64696c: fstp st(0)
  x4=x4; (void)0;
  // 0x64696e: je 0x64697f
  if ((fr==0)) goto L_0064697f;
  // 0x646970: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646973: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x5)); (void)0;
  // 0x646976: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x646979: fld dword ptr [ebp + 0xc]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x64697c: fst dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x5));
L_0064697f:;
  // 0x64697f: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646982: je 0x646990
  if ((fr==0)) goto L_00646990;
  // 0x646984: fld dword ptr [ebp + 0x60]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646987: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64698a: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x4)); (void)0;
  // 0x64698d: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
L_00646990:;
  // 0x646990: fld dword ptr [ebp + 0x24]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x646993: fcomp dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, x4, v); (void)0; }
  // 0x646999: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x64699b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64699e: jp 0x6469c4
  if (pf) goto L_006469c4;
  // 0x6469a0: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6469a3: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6469a6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469a8: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6469ab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6469ae: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x6469b1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6469b4: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6469b7: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6469ba: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x5)); (void)0;
  // 0x6469bd: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469bf: jmp 0x646cae
  goto L_00646cae;
L_006469c4:;
  // 0x6469c4: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6469c7: fstp st(0)
  x5=x5; (void)0;
  // 0x6469c9: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x6469cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469ce: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6469d1: fild dword ptr [ebp + 0x7c]
  x5=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x6469d4: jge 0x6469dc
  if ((!((fr>>31)&1u))) goto L_006469dc;
  // 0x6469d6: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); x5=x5+v; }
L_006469dc:;
  // 0x6469dc: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)x5)); (void)0;
  // 0x6469df: call 0x646310
  esp-=4; W32(esp,0x6469e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x6469e4: and dword ptr [ebp + 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x6469e8: fld dword ptr [0x6a0d94]
  x5=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_006469ee:;
  // 0x6469ee: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469f0: jbe 0x646a36
  if ((fr==0)) goto L_00646a36;
  // 0x6469f2: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6469f5: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x6469f8: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6469fb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6469fd: mov esi, ebx
  esi=(uint32_t)(ebx);
L_006469ff:;
  // 0x6469ff: fld dword ptr [ebp + 0x58]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646a02: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x4=x4*v; }
  // 0x646a04: fld dword ptr [ebp + 0x48]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a07: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x3=x3*v; }
  // 0x646a0a: faddp st(1)
  x4=x4+x3; (void)0;
  // 0x646a0c: fstp dword ptr [ecx - 4]
  W32((uint32_t)(ecx+0xfffffffcu), rt_u32f((float)x4)); (void)0;
  // 0x646a0f: fld dword ptr [ebp + 0x5c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646a12: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x4=x4*v; }
  // 0x646a14: fld dword ptr [ebp + 0x4c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a17: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x3=x3*v; }
  // 0x646a1a: faddp st(1)
  x4=x4+x3; (void)0;
  // 0x646a1c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)x4)); (void)0;
  // 0x646a1e: fld dword ptr [ebp + 0x60]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646a21: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x4=x4*v; }
  // 0x646a23: fld dword ptr [ebp + 0x50]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a26: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x3=x3*v; }
  // 0x646a29: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646a2c: faddp st(1)
  x4=x4+x3; (void)0;
  // 0x646a2e: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)x4)); (void)0;
  // 0x646a31: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646a33: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646a34: jne 0x6469ff
  if (!zf) goto L_006469ff;
L_00646a36:;
  // 0x646a36: fld dword ptr [ebp + 0x48]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a39: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x4=x4-v; }
  // 0x646a3c: fld dword ptr [ebp + 0x4c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a3f: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x3=x3-v; }
  // 0x646a42: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x3)); (void)0;
  // 0x646a45: fld dword ptr [ebp + 0x50]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a48: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x3=x3-v; }
  // 0x646a4b: fld st(0)
  { double v=x3; x2=(v); }
  // 0x646a4d: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x646a4f: fld dword ptr [ebp + 0x2c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a52: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); x1=x1*v; }
  // 0x646a55: faddp st(1)
  x2=x2+x1; (void)0;
  // 0x646a57: fld st(2)
  { double v=x4; x1=(v); }
  // 0x646a59: fmul st(3)
  { double v=x4; x1=x1*v; }
  // 0x646a5b: faddp st(1)
  x2=x2+x1; (void)0;
  // 0x646a5d: fcom dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, x2, v);  }
  // 0x646a63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646a65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646a68: jnp 0x646c79
  if (!pf) goto L_00646c79;
  // 0x646a6e: fdivr dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); x2=v/x2; }
  // 0x646a71: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x646a74: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x646a76: fld st(0)
  { double v=x2; x1=(v); }
  // 0x646a78: fmul st(3)
  { double v=x4; x1=x1*v; }
  // 0x646a7a: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x1)); (void)0;
  // 0x646a7d: fld dword ptr [ebp + 0x2c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a80: fmul st(1)
  { double v=x2; x1=x1*v; }
  // 0x646a82: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x1)); (void)0;
  // 0x646a85: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x646a87: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)x2)); (void)0;
  // 0x646a8a: fstp st(0)
  x3=x3; (void)0;
  // 0x646a8c: fstp st(0)
  x4=x4; (void)0;
  // 0x646a8e: fldz 
  x4=(0.0);
  // 0x646a90: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x4)); (void)0;
  // 0x646a93: fldz 
  x4=(0.0);
  // 0x646a95: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x4)); (void)0;
  // 0x646a98: fldz 
  x4=(0.0);
  // 0x646a9a: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x4)); (void)0;
  // 0x646a9d: fldz 
  x4=(0.0);
  // 0x646a9f: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)x4)); (void)0;
  // 0x646aa2: fldz 
  x4=(0.0);
  // 0x646aa4: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)x4)); (void)0;
  // 0x646aa7: fldz 
  x4=(0.0);
  // 0x646aa9: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)x4)); (void)0;
  // 0x646aac: fldz 
  x4=(0.0);
  // 0x646aae: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)x4)); (void)0;
  // 0x646ab1: fldz 
  x4=(0.0);
  // 0x646ab3: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)x4)); (void)0;
L_00646ab6:;
  // 0x646ab6: fld dword ptr [ecx - 4]
  x4=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x646ab9: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x4=x4-v; }
  // 0x646abc: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); x4=x4*v; }
  // 0x646abf: fld dword ptr [ecx - 8]
  x3=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
  // 0x646ac2: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x3=x3-v; }
  // 0x646ac5: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); x3=x3*v; }
  // 0x646ac8: faddp st(1)
  x4=x4+x3; (void)0;
  // 0x646aca: fld dword ptr [ecx]
  x3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646acc: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x3=x3-v; }
  // 0x646acf: fmul dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); x3=x3*v; }
  // 0x646ad2: faddp st(1)
  x4=x4+x3; (void)0;
  // 0x646ad4: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x4));
  // 0x646ad7: fcomp dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); rt_fcom(c, x4, v); (void)0; }
  // 0x646ada: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646adc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646adf: jne 0x646ae6
  if ((fr!=0)) goto L_00646ae6;
  // 0x646ae1: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x646ae4: jmp 0x646b03
  goto L_00646b03;
L_00646ae6:;
  // 0x646ae6: fstp st(0)
  x5=x5; (void)0;
  // 0x646ae8: fld dword ptr [ebp + 8]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646aeb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x5=x5+v; }
  // 0x646af1: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x5)); (void)0;
  // 0x646af4: fld dword ptr [ebp + 8]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646af7: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, x5)); (void)0;
  // 0x646afa: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x646afd: fld dword ptr [0x6a0d94]
  x5=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_00646b03:;
  // 0x646b03: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x646b06: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b08: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b0b: fld dword ptr [ebp + eax - 0x58]
  x4=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffa8u))));
  // 0x646b0f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x646b11: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); x4=x4-v; }
  // 0x646b14: fld dword ptr [ebp + eax - 0x54]
  x3=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffacu))));
  // 0x646b18: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); x3=x3-v; }
  // 0x646b1b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)x3)); (void)0;
  // 0x646b1e: fld dword ptr [ebp + eax - 0x50]
  x3=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffb0u))));
  // 0x646b22: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b24: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x3=x3-v; }
  // 0x646b26: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x646b29: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b2c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646b2e: fld dword ptr [edx]
  x2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x646b30: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646b32: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); x2=x2*v; }
  // 0x646b38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646b39: fld dword ptr [eax]
  x1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x646b3b: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646b3d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646b3e: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); x1=x1*v; }
  // 0x646b44: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646b46: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); x0=x0*v; }
  // 0x646b48: fadd dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); x0=x0+v; }
  // 0x646b4b: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)x0)); (void)0;
  // 0x646b4e: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646b50: fmul st(4)
  { double v=x4; x0=x0*v; }
  // 0x646b52: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); x0=x0+v; }
  // 0x646b55: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x646b58: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646b5a: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); x0=x0*v; }
  // 0x646b5d: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); x0=x0+v; }
  // 0x646b60: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x646b63: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646b65: fmul st(3)
  { double v=x3; x0=x0*v; }
  // 0x646b67: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x0=x0+v; }
  // 0x646b6a: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x646b6d: fld st(0)
  { double v=x1; x0=(v); }
  // 0x646b6f: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0*v; }
  // 0x646b71: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); x0=x0+v; }
  // 0x646b74: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)x0)); (void)0;
  // 0x646b77: fld st(0)
  { double v=x1; x0=(v); }
  // 0x646b79: fmul st(4)
  { double v=x4; x0=x0*v; }
  // 0x646b7b: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); x0=x0+v; }
  // 0x646b7e: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x646b81: fld dword ptr [ebp - 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x646b84: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646b86: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); x0=x0+v; }
  // 0x646b89: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x646b8c: fmul st(2)
  { double v=x3; x1=x1*v; }
  // 0x646b8e: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x1=x1+v; }
  // 0x646b91: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x1)); (void)0;
  // 0x646b94: fstp st(0)
  x2=x2; (void)0;
  // 0x646b96: fstp st(0)
  x3=x3; (void)0;
  // 0x646b98: fstp st(0)
  x4=x4; (void)0;
  // 0x646b9a: jne 0x646ab6
  if (!zf) goto L_00646ab6;
  // 0x646ba0: fld dword ptr [ebp + 0x7c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x646ba3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x4, v); (void)0; }
  // 0x646ba9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646bab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646bae: jne 0x646bd8
  if ((fr!=0)) goto L_00646bd8;
  // 0x646bb0: fld dword ptr [0x68e858]
  x4=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bb6: fdiv dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); x4=x4/v; }
  // 0x646bb9: fld dword ptr [ebp + 0x14]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646bbc: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x646bbe: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x3=x3+v; }
  // 0x646bc1: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x3)); (void)0;
  // 0x646bc4: fld dword ptr [ebp + 0x18]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646bc7: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x646bc9: fadd dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x3=x3+v; }
  // 0x646bcc: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x3)); (void)0;
  // 0x646bcf: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x4=x4*v; }
  // 0x646bd2: fadd dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x4=x4+v; }
  // 0x646bd5: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)x4)); (void)0;
L_00646bd8:;
  // 0x646bd8: fld dword ptr [ebp + 0x10]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x646bdb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x4, v); (void)0; }
  // 0x646be1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646be3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646be6: jne 0x646c10
  if ((fr!=0)) goto L_00646c10;
  // 0x646be8: fld dword ptr [0x68e858]
  x4=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bee: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); x4=x4/v; }
  // 0x646bf1: fld dword ptr [ebp + 0x38]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646bf4: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x646bf6: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); x3=x3+v; }
  // 0x646bf9: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)x3)); (void)0;
  // 0x646bfc: fld dword ptr [ebp + 0x3c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646bff: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x646c01: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); x3=x3+v; }
  // 0x646c04: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x3)); (void)0;
  // 0x646c07: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x4=x4*v; }
  // 0x646c0a: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); x4=x4+v; }
  // 0x646c0d: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x4)); (void)0;
L_00646c10:;
  // 0x646c10: fld dword ptr [ebp + 0x14]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646c13: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); x4=x4*v; }
  // 0x646c16: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c1d: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c1f: fld dword ptr [ebp + 0x18]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646c22: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); x4=x4*v; }
  // 0x646c25: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c29: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c2c: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c2e: fld dword ptr [ebp + 0x1c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x646c31: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x4=x4*v; }
  // 0x646c34: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c38: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c3b: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c3d: fld dword ptr [ebp + 0x38]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646c40: fmul dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); x4=x4*v; }
  // 0x646c43: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c47: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c4a: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c4c: fld dword ptr [ebp + 0x3c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646c4f: fmul dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); x4=x4*v; }
  // 0x646c52: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c59: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c5b: fld dword ptr [ebp + 0x40]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646c5e: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x4=x4*v; }
  // 0x646c61: fcomp st(1)
  rt_fcom(c, x4, x5); (void)0;
  // 0x646c63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x646c65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c68: jnp 0x646c7f
  if (!pf) goto L_00646c7f;
L_00646c6a:;
  // 0x646c6a: inc dword ptr [ebp + 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0x24u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x646c6d: cmp dword ptr [ebp + 0x24], 8
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646c71: jb 0x6469ee
  if ((fa<fb)) goto L_006469ee;
  // 0x646c77: jmp 0x646c7f
  goto L_00646c7f;
L_00646c79:;
  // 0x646c79: fstp st(0)
  x2=x2; (void)0;
  // 0x646c7b: fstp st(0)
  x3=x3; (void)0;
  // 0x646c7d: fstp st(0)
  x4=x4; (void)0;
L_00646c7f:;
  // 0x646c7f: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646c84: fstp st(0)
  x5=x5; (void)0;
  // 0x646c86: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646c89: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646c8c: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x646c8f: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x646c92: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646c94: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646c97: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x646c9a: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x646c9d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646ca0: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646ca3: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x646ca6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646ca8: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646cab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_00646cae:;
  // 0x646cae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x646caf: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x646cb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646cb3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646cb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x646cb7: add ebp, 0x68
  { uint32_t a=ebp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x646cba: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x646cbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; return;
}

void F_00646941(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0,x1=0.0,x2=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00646941;
L_006468da:;
  // 0x6468da: fld dword ptr [eax - 8]
  x0=((double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))));
  // 0x6468dd: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); x0=x0-v; }
  // 0x6468e0: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); x0=x0*v; }
  // 0x6468e3: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x6468e6: fld dword ptr [eax - 4]
  x0=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x6468e9: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); x0=x0-v; }
  // 0x6468ec: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); x0=x0*v; }
  // 0x6468ef: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x6468f2: fld dword ptr [eax]
  x0=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6468f4: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6468f6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6468f7: fsub dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x0=x0-v; }
  // 0x6468fa: fmul dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); x0=x0*v; }
  // 0x6468fd: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646900: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x646902: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1+v; }
  // 0x646905: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646907: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646909: faddp st(3)
  x1=x1+y2; (void)0;
  // 0x64690b: fstp st(0)
  y1=y1; (void)0;
  // 0x64690d: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646910: fadd dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1+v; }
  // 0x646913: fsub st(1)
  { double v=x0; y1=y1-v; }
  // 0x646915: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646917: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646919: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x64691c: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x64691f: fstp st(0)
  y1=y1; (void)0;
  // 0x646921: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x646924: fsub dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y1=y1-v; }
  // 0x646927: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646929: fadd st(2)
  { double v=x0; y2=y2+v; }
  // 0x64692b: fld st(0)
  { double v=y2; y3=(v); }
  // 0x64692d: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x64692f: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y3=y3+v; }
  // 0x646932: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x646935: fstp st(0)
  y2=y2; (void)0;
  // 0x646937: fsubrp st(1)
  x0=y1-x0; (void)0;
  // 0x646939: fld st(0)
  { double v=x0; y1=(v); }
  // 0x64693b: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x64693d: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x646940: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)y1)); (void)0;
  goto L_00646943;
L_00646941:;
  // 0x646941: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x646942: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
L_00646943:;
  // 0x646943: fstp st(0)
  x0=x0; (void)0;
  // 0x646945: jne 0x6468da
  if (!zf) goto L_006468da;
  // 0x646947: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x646948: fst dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x1));
  // 0x64694b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64694d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64694f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00646950:;
  // 0x646950: lea ecx, [ebp + edx*4 + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+edx*4u+0x38u));
  // 0x646954: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, x1, v);  }
  // 0x646956: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x646958: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64695b: jp 0x646963
  if (pf) goto L_00646963;
  // 0x64695d: fstp st(0)
  x1=x1; (void)0;
  // 0x64695f: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x646961: fld dword ptr [ecx]
  x1=((double)rt_f32(R32((uint32_t)(ecx))));
L_00646963:;
  // 0x646963: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646964: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646967: jb 0x646950
  if ((fa<fb)) goto L_00646950;
  // 0x646969: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64696c: fstp st(0)
  x1=x1; (void)0;
  // 0x64696e: je 0x64697f
  if ((fr==0)) goto L_0064697f;
  // 0x646970: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646973: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x2)); (void)0;
  // 0x646976: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x646979: fld dword ptr [ebp + 0xc]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x64697c: fst dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x2));
L_0064697f:;
  // 0x64697f: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646982: je 0x646990
  if ((fr==0)) goto L_00646990;
  // 0x646984: fld dword ptr [ebp + 0x60]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646987: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64698a: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x1)); (void)0;
  // 0x64698d: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
L_00646990:;
  // 0x646990: fld dword ptr [ebp + 0x24]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x646993: fcomp dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, x1, v); (void)0; }
  // 0x646999: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x64699b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64699e: jp 0x6469c4
  if (pf) goto L_006469c4;
  // 0x6469a0: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6469a3: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6469a6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469a8: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6469ab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6469ae: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x6469b1: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6469b4: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6469b7: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6469ba: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x2)); (void)0;
  // 0x6469bd: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6469bf: jmp 0x646cae
  goto L_00646cae;
L_006469c4:;
  // 0x6469c4: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6469c7: fstp st(0)
  x2=x2; (void)0;
  // 0x6469c9: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x6469cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469ce: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6469d1: fild dword ptr [ebp + 0x7c]
  x2=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x6469d4: jge 0x6469dc
  if ((!((fr>>31)&1u))) goto L_006469dc;
  // 0x6469d6: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); x2=x2+v; }
L_006469dc:;
  // 0x6469dc: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)x2)); (void)0;
  // 0x6469df: call 0x646310
  esp-=4; W32(esp,0x6469e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-3))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-3))&7u;
  // 0x6469e4: and dword ptr [ebp + 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0x24u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x6469e8: fld dword ptr [0x6a0d94]
  x2=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_006469ee:;
  // 0x6469ee: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6469f0: jbe 0x646a36
  if ((fr==0)) goto L_00646a36;
  // 0x6469f2: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6469f5: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x6469f8: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6469fb: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6469fd: mov esi, ebx
  esi=(uint32_t)(ebx);
L_006469ff:;
  // 0x6469ff: fld dword ptr [ebp + 0x58]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646a02: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x1=x1*v; }
  // 0x646a04: fld dword ptr [ebp + 0x48]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a07: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x0=x0*v; }
  // 0x646a0a: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x646a0c: fstp dword ptr [ecx - 4]
  W32((uint32_t)(ecx+0xfffffffcu), rt_u32f((float)x1)); (void)0;
  // 0x646a0f: fld dword ptr [ebp + 0x5c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646a12: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x1=x1*v; }
  // 0x646a14: fld dword ptr [ebp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a17: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x0=x0*v; }
  // 0x646a1a: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x646a1c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)x1)); (void)0;
  // 0x646a1e: fld dword ptr [ebp + 0x60]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x60u))));
  // 0x646a21: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x1=x1*v; }
  // 0x646a23: fld dword ptr [ebp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a26: fmul dword ptr [edx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax))); x0=x0*v; }
  // 0x646a29: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646a2c: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x646a2e: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)x1)); (void)0;
  // 0x646a31: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646a33: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646a34: jne 0x6469ff
  if (!zf) goto L_006469ff;
L_00646a36:;
  // 0x646a36: fld dword ptr [ebp + 0x48]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x646a39: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x1=x1-v; }
  // 0x646a3c: fld dword ptr [ebp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x646a3f: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x0=x0-v; }
  // 0x646a42: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x646a45: fld dword ptr [ebp + 0x50]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646a48: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x0=x0-v; }
  // 0x646a4b: fld st(0)
  { double v=x0; y1=(v); }
  // 0x646a4d: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x646a4f: fld dword ptr [ebp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a52: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); y2=y2*v; }
  // 0x646a55: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x646a57: fld st(2)
  { double v=x1; y2=(v); }
  // 0x646a59: fmul st(3)
  { double v=x1; y2=y2*v; }
  // 0x646a5b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x646a5d: fcom dword ptr [0x690004]
  { double v=(double)rt_f32(R32((uint32_t)(0x690004u))); rt_fcom(c, y1, v);  }
  // 0x646a63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646a65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646a68: jnp 0x646c79
  if (!pf) goto L_00646c79;
  // 0x646a6e: fdivr dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=v/y1; }
  // 0x646a71: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x646a74: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x646a76: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646a78: fmul st(3)
  { double v=x1; y2=y2*v; }
  // 0x646a7a: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x646a7d: fld dword ptr [ebp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x646a80: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646a82: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x646a85: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x646a87: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x646a8a: fstp st(0)
  x0=x0; (void)0;
  // 0x646a8c: fstp st(0)
  x1=x1; (void)0;
  // 0x646a8e: fldz 
  x1=(0.0);
  // 0x646a90: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x1)); (void)0;
  // 0x646a93: fldz 
  x1=(0.0);
  // 0x646a95: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x646a98: fldz 
  x1=(0.0);
  // 0x646a9a: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x1)); (void)0;
  // 0x646a9d: fldz 
  x1=(0.0);
  // 0x646a9f: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)x1)); (void)0;
  // 0x646aa2: fldz 
  x1=(0.0);
  // 0x646aa4: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)x1)); (void)0;
  // 0x646aa7: fldz 
  x1=(0.0);
  // 0x646aa9: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)x1)); (void)0;
  // 0x646aac: fldz 
  x1=(0.0);
  // 0x646aae: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)x1)); (void)0;
  // 0x646ab1: fldz 
  x1=(0.0);
  // 0x646ab3: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)x1)); (void)0;
L_00646ab6:;
  // 0x646ab6: fld dword ptr [ecx - 4]
  x1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
  // 0x646ab9: fsub dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x1=x1-v; }
  // 0x646abc: fmul dword ptr [ebp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x2cu))); x1=x1*v; }
  // 0x646abf: fld dword ptr [ecx - 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
  // 0x646ac2: fsub dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x0=x0-v; }
  // 0x646ac5: fmul dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); x0=x0*v; }
  // 0x646ac8: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x646aca: fld dword ptr [ecx]
  x0=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646acc: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x0=x0-v; }
  // 0x646acf: fmul dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); x0=x0*v; }
  // 0x646ad2: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x646ad4: fst dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x1));
  // 0x646ad7: fcomp dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); rt_fcom(c, x1, v); (void)0; }
  // 0x646ada: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646adc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646adf: jne 0x646ae6
  if ((fr!=0)) goto L_00646ae6;
  // 0x646ae1: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x646ae4: jmp 0x646b03
  goto L_00646b03;
L_00646ae6:;
  // 0x646ae6: fstp st(0)
  x2=x2; (void)0;
  // 0x646ae8: fld dword ptr [ebp + 8]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646aeb: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x2=x2+v; }
  // 0x646af1: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x2)); (void)0;
  // 0x646af4: fld dword ptr [ebp + 8]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x646af7: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, x2)); (void)0;
  // 0x646afa: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x646afd: fld dword ptr [0x6a0d94]
  x2=((double)rt_f32(R32((uint32_t)(0x6a0d94u))));
L_00646b03:;
  // 0x646b03: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x646b06: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b08: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b0b: fld dword ptr [ebp + eax - 0x58]
  x1=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffa8u))));
  // 0x646b0f: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x646b11: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); x1=x1-v; }
  // 0x646b14: fld dword ptr [ebp + eax - 0x54]
  x0=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffacu))));
  // 0x646b18: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); x0=x0-v; }
  // 0x646b1b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)x0)); (void)0;
  // 0x646b1e: fld dword ptr [ebp + eax - 0x50]
  x0=((double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffb0u))));
  // 0x646b22: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x646b24: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0-v; }
  // 0x646b26: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x646b29: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x646b2c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646b2e: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x646b30: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646b32: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y1=y1*v; }
  // 0x646b38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646b39: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x646b3b: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646b3d: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646b3e: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y2=y2*v; }
  // 0x646b44: fld st(1)
  { double v=y1; y3=(v); }
  // 0x646b46: fmul dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3*v; }
  // 0x646b48: fadd dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y3=y3+v; }
  // 0x646b4b: fstp dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y3)); (void)0;
  // 0x646b4e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x646b50: fmul st(4)
  { double v=x1; y3=y3*v; }
  // 0x646b52: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3+v; }
  // 0x646b55: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x646b58: fld st(1)
  { double v=y1; y3=(v); }
  // 0x646b5a: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y3=y3*v; }
  // 0x646b5d: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y3=y3+v; }
  // 0x646b60: fstp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x646b63: fld st(1)
  { double v=y1; y3=(v); }
  // 0x646b65: fmul st(3)
  { double v=x0; y3=y3*v; }
  // 0x646b67: fadd dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); y3=y3+v; }
  // 0x646b6a: fstp dword ptr [ebp + 0x1c]
  W32((uint32_t)(ebp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x646b6d: fld st(0)
  { double v=y2; y3=(v); }
  // 0x646b6f: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3*v; }
  // 0x646b71: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y3=y3+v; }
  // 0x646b74: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x646b77: fld st(0)
  { double v=y2; y3=(v); }
  // 0x646b79: fmul st(4)
  { double v=x1; y3=y3*v; }
  // 0x646b7b: fadd dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); y3=y3+v; }
  // 0x646b7e: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x646b81: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x646b84: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x646b86: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y3=y3+v; }
  // 0x646b89: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x646b8c: fmul st(2)
  { double v=x0; y2=y2*v; }
  // 0x646b8e: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2+v; }
  // 0x646b91: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x646b94: fstp st(0)
  y1=y1; (void)0;
  // 0x646b96: fstp st(0)
  x0=x0; (void)0;
  // 0x646b98: fstp st(0)
  x1=x1; (void)0;
  // 0x646b9a: jne 0x646ab6
  if (!zf) goto L_00646ab6;
  // 0x646ba0: fld dword ptr [ebp + 0x7c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x646ba3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x646ba9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646bab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646bae: jne 0x646bd8
  if ((fr!=0)) goto L_00646bd8;
  // 0x646bb0: fld dword ptr [0x68e858]
  x1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bb6: fdiv dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); x1=x1/v; }
  // 0x646bb9: fld dword ptr [ebp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646bbc: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646bbe: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x0=x0+v; }
  // 0x646bc1: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x0)); (void)0;
  // 0x646bc4: fld dword ptr [ebp + 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646bc7: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646bc9: fadd dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x0=x0+v; }
  // 0x646bcc: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x646bcf: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x1=x1*v; }
  // 0x646bd2: fadd dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); x1=x1+v; }
  // 0x646bd5: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)x1)); (void)0;
L_00646bd8:;
  // 0x646bd8: fld dword ptr [ebp + 0x10]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x646bdb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x1, v); (void)0; }
  // 0x646be1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646be3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646be6: jne 0x646c10
  if ((fr!=0)) goto L_00646c10;
  // 0x646be8: fld dword ptr [0x68e858]
  x1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x646bee: fdiv dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); x1=x1/v; }
  // 0x646bf1: fld dword ptr [ebp + 0x38]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646bf4: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646bf6: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); x0=x0+v; }
  // 0x646bf9: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)x0)); (void)0;
  // 0x646bfc: fld dword ptr [ebp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646bff: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646c01: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); x0=x0+v; }
  // 0x646c04: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x646c07: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x1=x1*v; }
  // 0x646c0a: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); x1=x1+v; }
  // 0x646c0d: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x1)); (void)0;
L_00646c10:;
  // 0x646c10: fld dword ptr [ebp + 0x14]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x646c13: fmul dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); x1=x1*v; }
  // 0x646c16: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c1a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c1d: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c1f: fld dword ptr [ebp + 0x18]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x646c22: fmul dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); x1=x1*v; }
  // 0x646c25: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c29: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c2c: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c2e: fld dword ptr [ebp + 0x1c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x646c31: fmul dword ptr [ebp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1cu))); x1=x1*v; }
  // 0x646c34: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c38: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c3b: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c3d: fld dword ptr [ebp + 0x38]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x646c40: fmul dword ptr [ebp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x38u))); x1=x1*v; }
  // 0x646c43: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c47: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c4a: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c4c: fld dword ptr [ebp + 0x3c]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646c4f: fmul dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); x1=x1*v; }
  // 0x646c52: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c56: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c59: jp 0x646c6a
  if (pf) goto L_00646c6a;
  // 0x646c5b: fld dword ptr [ebp + 0x40]
  x1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646c5e: fmul dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); x1=x1*v; }
  // 0x646c61: fcomp st(1)
  rt_fcom(c, x1, x2); (void)0;
  // 0x646c63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-2)))&0xffffu);
  // 0x646c65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646c68: jnp 0x646c7f
  if (!pf) goto L_00646c7f;
L_00646c6a:;
  // 0x646c6a: inc dword ptr [ebp + 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0x24u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x24u),r); }
  // 0x646c6d: cmp dword ptr [ebp + 0x24], 8
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646c71: jb 0x6469ee
  if ((fa<fb)) goto L_006469ee;
  // 0x646c77: jmp 0x646c7f
  goto L_00646c7f;
L_00646c79:;
  // 0x646c79: fstp st(0)
  y1=y1; (void)0;
  // 0x646c7b: fstp st(0)
  x0=x0; (void)0;
  // 0x646c7d: fstp st(0)
  x1=x1; (void)0;
L_00646c7f:;
  // 0x646c7f: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646c84: fstp st(0)
  x2=x2; (void)0;
  // 0x646c86: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646c89: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646c8c: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x646c8f: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x646c92: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646c94: mov ecx, dword ptr [ebp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x646c97: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x646c9a: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x646c9d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646ca0: mov ecx, dword ptr [ebp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646ca3: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x646ca6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x646ca8: mov ecx, dword ptr [ebp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646cab: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_00646cae:;
  // 0x646cae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x646caf: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x646cb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646cb3: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x646cb6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x646cb7: add ebp, 0x68
  { uint32_t a=ebp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x646cba: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x646cbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-3))&7u; return;
}

void F_00646cbc(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646cbc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x646cbd: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x646cc1: sub esp, 0x2d0
  { uint32_t a=esp, b=0x2d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x646cc7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x646cc8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646cca: cmp dword ptr [ebp + 0x7c], edx
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646ccd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x646cce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x646ccf: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x646cd1: je 0x646d19
  if ((fa==fb)) goto L_00646d19;
  // 0x646cd3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x646cd5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646cd7: lea ecx, [ebx + 0xc]
  ecx=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x646cda: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00646cdb:;
  // 0x646cdb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x646cdd: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x646ce3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646ce5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646ce8: jp 0x646ceb
  if (pf) goto L_00646ceb;
  // 0x646cea: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00646ceb:;
  // 0x646ceb: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646cee: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x646cef: jne 0x646cdb
  if (!zf) goto L_00646cdb;
  // 0x646cf1: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646cf4: jne 0x646d0b
  if ((fa!=fb)) goto L_00646d0b;
  // 0x646cf6: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x646cf9: or word ptr [eax + 2], 0xffff
  { uint32_t r=R16((uint32_t)(eax+0x2u))|0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+0x2u),r); }
  // 0x646cff: or dword ptr [eax + 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax+0x4u))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x646d03: mov word ptr [eax], dx
  W16((uint32_t)(eax),(edx&0xffffu));
  // 0x646d06: jmp 0x6474b6
  goto L_006474b6;
L_00646d0b:;
  // 0x646d0b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646d0d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646d0f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646d11: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646d14: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x646d17: jmp 0x646d20
  goto L_00646d20;
L_00646d19:;
  // 0x646d19: mov dword ptr [ebp + 0x64], 4
  W32((uint32_t)(ebp+0x64u),0x4u);
L_00646d20:;
  // 0x646d20: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x646d22: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x646d23: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646d25: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x646d2b: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x646d2d: call 0x646310
  esp-=4; W32(esp,0x646d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x646d32: lea ecx, [ebp - 0x158]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffea8u));
  // 0x646d38: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d3a: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x646d3d: lea ecx, [ebp - 0x154]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffeacu));
  // 0x646d43: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d45: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x646d48: lea ecx, [ebp - 0x150]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffeb0u));
  // 0x646d4e: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d50: mov dword ptr [ebp - 0x4c], ecx
  W32((uint32_t)(ebp+0xffffffb4u),ecx);
  // 0x646d53: lea ecx, [ebp - 0x138]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffec8u));
  // 0x646d59: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d5b: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
  // 0x646d5e: lea ecx, [ebp - 0x134]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffeccu));
  // 0x646d64: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d66: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x646d69: lea ecx, [ebp - 0x130]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed0u));
  // 0x646d6f: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d71: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x646d74: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x646d7a: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d7c: mov dword ptr [ebp + 0x4c], ecx
  W32((uint32_t)(ebp+0x4cu),ecx);
  // 0x646d7f: lea ecx, [ebp - 0x124]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffedcu));
  // 0x646d85: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d87: mov dword ptr [ebp - 0x48], ecx
  W32((uint32_t)(ebp+0xffffffb8u),ecx);
  // 0x646d8a: lea ecx, [ebp - 0x120]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffee0u));
  // 0x646d90: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d92: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x646d95: lea ecx, [ebp - 0x118]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x646d9b: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646d9d: mov dword ptr [ebp + 0x48], ecx
  W32((uint32_t)(ebp+0x48u),ecx);
  // 0x646da0: lea ecx, [ebp - 0x114]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffeecu));
  // 0x646da6: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646da8: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x646dab: mov dword ptr [ebp + 0x7c], edx
  W32((uint32_t)(ebp+0x7cu),edx);
  // 0x646dae: lea ecx, [ebp - 0x110]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef0u));
  // 0x646db4: lea esi, [ebp - 0x160]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x646dba: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646dbc: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646dbe: lea edx, [ebp - 0x25c]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffda4u));
  // 0x646dc4: lea edi, [ebp - 0x260]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffda0u));
  // 0x646dca: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x646dcc: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x646dcf: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x646dd1: lea eax, [ebx + 8]
  eax=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x646dd4: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x646dd7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x646dd9: jmp 0x646dde
  goto L_00646dde;
L_00646ddb:;
  // 0x646ddb: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_00646dde:;
  // 0x646dde: fld dword ptr [ebp + ecx - 0x160]
  y1=((double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea0u))));
  // 0x646de5: fadd dword ptr [eax - 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))); y1=y1+v; }
  // 0x646de8: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x646deb: fld dword ptr [eax - 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x646dee: fadd dword ptr [ebp + ecx - 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea4u))); y1=y1+v; }
  // 0x646df5: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x646df8: fld dword ptr [esi + eax]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x646dfb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x646dfd: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x646e00: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646e03: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x646e09: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646e0f: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x646e12: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e15: fistp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646e18: mov esi, dword ptr [ebp - 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x646e1b: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e1e: fild dword ptr [ebp + 0x6c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e21: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x646e27: fst dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1));
  // 0x646e2a: fstp dword ptr [ebp + ecx - 0x260]
  W32((uint32_t)(ebp+ecx+0xfffffda0u), rt_u32f((float)y1)); (void)0;
  // 0x646e31: fld dword ptr [ebp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646e34: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x646e3a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646e40: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x646e43: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e46: fistp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646e49: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x646e4c: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e4f: fild dword ptr [ebp + 0x6c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e52: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y1=y1*v; }
  // 0x646e58: fst dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y1));
  // 0x646e5b: fstp dword ptr [ebp + ecx - 0x25c]
  W32((uint32_t)(ebp+ecx+0xfffffda4u), rt_u32f((float)y1)); (void)0;
  // 0x646e62: fld dword ptr [ebp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646e65: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x646e6b: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x646e71: fstp dword ptr [ebp + 0x68]
  W32((uint32_t)(ebp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x646e74: fld dword ptr [ebp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x646e77: fistp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x646e7a: mov esi, dword ptr [ebp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x646e7d: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e80: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x646e83: mov esi, dword ptr [ebp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x646e86: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646e89: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646e8c: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); y1=y1*v; }
  // 0x646e92: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e95: fst dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)y1));
  // 0x646e98: fld1 
  y2=(1.0);
  // 0x646e9a: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)y2)); (void)0;
  // 0x646e9d: fld dword ptr [ebp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646ea0: fsub dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y2=y2-v; }
  // 0x646ea3: fld dword ptr [ebp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646ea6: fsub dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y3=y3-v; }
  // 0x646ea9: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y3));
  // 0x646eac: fld dword ptr [ebp + 0x5c]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646eaf: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x646eb1: fst dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y4));
  // 0x646eb4: je 0x646ee5
  if ((fa==fb)) goto L_00646ee5;
  // 0x646eb6: fld dword ptr [0x6976e0]
  y5=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x646ebc: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x646ebf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ec1: fld st(3)
  { double v=y2; y6=(v); }
  // 0x646ec3: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646ec5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646ec7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646ec9: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x646ecc: fld st(2)
  { double v=y3; y6=(v); }
  // 0x646ece: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ed0: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646ed2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646ed4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646ed6: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x646ed9: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646edb: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646edd: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646edf: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646ee1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646ee3: fstp st(0)
  y5=y5; (void)0;
L_00646ee5:;
  // 0x646ee5: cmp ecx, 0xc0
  { uint32_t a=ecx, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646eeb: jae 0x646f94
  if ((fa>=fb)) goto L_00646f94;
  // 0x646ef1: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646ef5: je 0x646f26
  if ((fa==fb)) goto L_00646f26;
  // 0x646ef7: fld dword ptr [0x69028c]
  y5=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x646efd: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x646f00: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f02: fld st(3)
  { double v=y2; y6=(v); }
  // 0x646f04: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f06: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f08: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f0a: mov esi, dword ptr [ebp - 0x40]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x646f0d: fld st(2)
  { double v=y3; y6=(v); }
  // 0x646f0f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f11: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f13: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f15: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f17: mov esi, dword ptr [ebp - 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x646f1a: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646f1c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f1e: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f24: fstp st(0)
  y5=y5; (void)0;
L_00646f26:;
  // 0x646f26: fld dword ptr [0x69777c]
  y5=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x646f2c: mov esi, dword ptr [ebp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646f2f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f31: fld st(3)
  { double v=y2; y6=(v); }
  // 0x646f33: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f35: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f37: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f39: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x646f3c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f3e: fld st(2)
  { double v=y3; y6=(v); }
  // 0x646f40: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f42: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f44: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f46: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x646f49: fld st(1)
  { double v=y4; y6=(v); }
  // 0x646f4b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f4d: cmp dword ptr [ebp + 0x68], 3
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646f51: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x646f53: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y6=y6+v; }
  // 0x646f55: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y6)); (void)0;
  // 0x646f57: fstp st(0)
  y5=y5; (void)0;
  // 0x646f59: fstp st(0)
  y4=y4; (void)0;
  // 0x646f5b: fstp st(0)
  y3=y3; (void)0;
  // 0x646f5d: je 0x646f98
  if ((fa==fb)) goto L_00646f98;
  // 0x646f5f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x646f65: mov esi, dword ptr [ebp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646f68: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f6a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x646f6c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x646f6e: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x646f71: fld dword ptr [ebp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646f74: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f76: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x646f7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x646f7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x646f80: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x646f83: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646f86: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f88: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x646f8e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x646f90: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x646f92: jmp 0x646f9a
  goto L_00646f9a;
L_00646f94:;
  // 0x646f94: fstp st(0)
  y4=y4; (void)0;
  // 0x646f96: fstp st(0)
  y3=y3; (void)0;
L_00646f98:;
  // 0x646f98: fstp st(0)
  y2=y2; (void)0;
L_00646f9a:;
  // 0x646f9a: fld dword ptr [ebp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646f9d: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x646fa0: fmul dword ptr [0x7267e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267e8u))); y2=y2*v; }
  // 0x646fa6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646fa9: fstp dword ptr [ebp + ecx - 0x270]
  W32((uint32_t)(ebp+ecx+0xfffffd90u), rt_u32f((float)y2)); (void)0;
  // 0x646fb0: fld dword ptr [ebp + 0x6c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646fb3: fmul dword ptr [0x7267ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267ecu))); y2=y2*v; }
  // 0x646fb9: fstp dword ptr [ebp + ecx - 0x26c]
  W32((uint32_t)(ebp+ecx+0xfffffd94u), rt_u32f((float)y2)); (void)0;
  // 0x646fc0: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); y1=y1*v; }
  // 0x646fc6: fstp dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)y1)); (void)0;
  // 0x646fc9: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646fcc: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646fd2: jb 0x646ddb
  if ((fa<fb)) goto L_00646ddb;
  // 0x646fd8: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646fdd: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646fe0: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646fe3: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x646fe6: lea eax, [ebp - 0x260]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffda0u));
  // 0x646fec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646fed: lea eax, [ebp + 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x646ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff1: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x646ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff5: call 0x646751
  esp-=4; W32(esp,0x646ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646751(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x646ffa: fld dword ptr [0x7267f8]
  y1=((double)rt_f32(R32((uint32_t)(0x7267f8u))));
  // 0x647000: fld dword ptr [ebp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647003: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647006: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647008: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x64700b: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y2)); (void)0;
  // 0x64700e: fld dword ptr [0x7267fc]
  y2=((double)rt_f32(R32((uint32_t)(0x7267fcu))));
  // 0x647014: fld dword ptr [ebp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x647017: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647019: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y3)); (void)0;
  // 0x64701c: fld dword ptr [ebp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x64701f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); y3=y3*v; }
  // 0x647025: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y3)); (void)0;
  // 0x647028: fld dword ptr [ebp + 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64702b: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x64702d: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x647030: fld dword ptr [ebp + 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x647033: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647035: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x647038: fstp st(0)
  y2=y2; (void)0;
  // 0x64703a: fstp st(0)
  y1=y1; (void)0;
  // 0x64703c: fld dword ptr [ebp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x64703f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); y1=y1*v; }
  // 0x647045: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x647048: call 0x646352
  esp-=4; W32(esp,0x64704du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64704d: lea ecx, [ebp + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x647050: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x647052: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x647055: call 0x646352
  esp-=4; W32(esp,0x64705au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x64705a: cmp dword ptr [ebp + 0x64], 4
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64705e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x647060: mov dword ptr [ebp + 0x48], edi
  W32((uint32_t)(ebp+0x48u),edi);
  // 0x647063: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x647065: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647068: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x64706a: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x64706d: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x647071: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x647074: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x647078: jmp 0x6474b6
  goto L_006474b6;
L_0064707d:;
  // 0x64707d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64707f: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x647082: call 0x6461d0
  esp-=4; W32(esp,0x647087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647087: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x647089: lea eax, [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x64708c: call 0x6461d0
  esp-=4; W32(esp,0x647091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647091: fld dword ptr [0x7267e8]
  y1=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x647097: fld dword ptr [ebp - 0x60]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x64709a: cmp di, si
  { uint32_t a=(edi&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64709d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64709f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6470a1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6470a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6470a4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x6470a7: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470ab: fld dword ptr [0x7267ec]
  y2=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6470b1: fld dword ptr [ebp - 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6470b4: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6470b7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6470b9: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x6470bc: fld dword ptr [ebp - 0x58]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6470bf: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); y3=y3*v; }
  // 0x6470c5: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470c7: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6470ca: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x6470cd: fld dword ptr [ebp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x6470d0: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x6470d2: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x6470d5: fld dword ptr [ebp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x6470d8: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6470da: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x6470dd: fstp st(0)
  y2=y2; (void)0;
  // 0x6470df: fstp st(0)
  y1=y1; (void)0;
  // 0x6470e1: fld dword ptr [ebp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6470e4: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); y1=y1*v; }
  // 0x6470ea: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x6470ed: jne 0x647105
  if ((fa!=fb)) goto L_00647105;
  // 0x6470ef: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x6470f2: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x6470f6: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x6470f9: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6470fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fe: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470ff: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647100: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x647103: jmp 0x647119
  goto L_00647119;
L_00647105:;
  // 0x647105: mov word ptr [eax + 2], si
  W16((uint32_t)(eax+0x2u),(esi&0xffffu));
  // 0x647109: mov word ptr [eax], di
  W16((uint32_t)(eax),(edi&0xffffu));
  // 0x64710c: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x64710f: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x647112: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647113: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647114: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647115: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647116: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
L_00647119:;
  // 0x647119: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x64711c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64711f: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x647122: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647123: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647124: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647125: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647126: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x647129: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1-v; }
  // 0x64712c: jne 0x64717d
  if (!zf) goto L_0064717d;
  // 0x64712e: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x647134: mov dword ptr [ebp + 0x50], 0x6a0de0
  W32((uint32_t)(ebp+0x50u),0x6a0de0u);
  // 0x64713b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64713d: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2+v; }
  // 0x647140: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x647143: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647146: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2-v; }
  // 0x647149: fld dword ptr [0x68a8f0]
  y3=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x64714f: fld st(1)
  { double v=y2; y4=(v); }
  // 0x647151: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x647153: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y4=y4+v; }
  // 0x647156: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x647159: fld dword ptr [ebp - 0x10]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x64715c: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y4=y4-v; }
  // 0x64715f: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y4));
  // 0x647162: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x647164: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y4=y4+v; }
  // 0x647167: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y4)); (void)0;
  // 0x64716a: fld dword ptr [ebp - 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64716d: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y4=y4-v; }
  // 0x647170: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x647172: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y4=y4+v; }
  // 0x647175: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x647178: jmp 0x647203
  goto L_00647203;
L_0064717d:;
  // 0x64717d: fld dword ptr [0x690660]
  y2=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x647183: mov dword ptr [ebp + 0x50], 0x6a0dd0
  W32((uint32_t)(ebp+0x50u),0x6a0dd0u);
  // 0x64718a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64718c: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y2=y2+v; }
  // 0x64718f: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x647192: fld dword ptr [ebp - 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647195: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2-v; }
  // 0x647198: fld dword ptr [0x690660]
  y3=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x64719e: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6471a0: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y3=y3+v; }
  // 0x6471a3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x6471a6: fld dword ptr [ebp - 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6471a9: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3-v; }
  // 0x6471ac: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y3));
  // 0x6471af: fld dword ptr [0x690660]
  y4=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471b5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6471b7: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y4=y4+v; }
  // 0x6471ba: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y4)); (void)0;
  // 0x6471bd: fld dword ptr [ebp - 0xc]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6471c0: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y4=y4-v; }
  // 0x6471c3: fld dword ptr [0x690660]
  y5=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471c9: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x6471cb: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y5=y5+v; }
  // 0x6471ce: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y5)); (void)0;
  // 0x6471d1: fld dword ptr [0x697884]
  y5=((double)rt_f32(R32((uint32_t)(0x697884u))));
  // 0x6471d7: fld st(4)
  { double v=y1; y6=(v); }
  // 0x6471d9: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x6471db: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y6=y6+v; }
  // 0x6471de: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x6471e1: fld st(3)
  { double v=y2; y6=(v); }
  // 0x6471e3: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x6471e5: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y6=y6+v; }
  // 0x6471e8: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y6)); (void)0;
  // 0x6471eb: fld st(2)
  { double v=y3; y6=(v); }
  // 0x6471ed: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x6471ef: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y6=y6+v; }
  // 0x6471f2: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y6)); (void)0;
  // 0x6471f5: fld st(1)
  { double v=y4; y6=(v); }
  // 0x6471f7: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x6471f9: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y6=y6+v; }
  // 0x6471fc: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y6)); (void)0;
  // 0x6471ff: fstp st(0)
  y5=y5; (void)0;
  // 0x647201: fstp st(0)
  y4=y4; (void)0;
L_00647203:;
  // 0x647203: fstp st(0)
  y3=y3; (void)0;
  // 0x647205: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647208: fld st(1)
  { double v=y1; y3=(v); }
  // 0x64720a: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x64720d: fst st(1)
  y1=y2;
  // 0x64720f: fstp st(0)
  y2=y2; (void)0;
  // 0x647211: fld dword ptr [ebp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x647214: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x647217: fild dword ptr [ebp + 0x7c]
  y3=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x64721a: jge 0x647222
  if ((!((fr>>31)&1u))) goto L_00647222;
  // 0x64721c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_00647222:;
  // 0x647222: mov ax, word ptr [ebp + 0x48]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x48u)))&0xffffu);
  // 0x647226: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y3)); (void)0;
  // 0x647229: cmp word ptr [ebp + 0x4c], ax
  { uint32_t a=R16((uint32_t)(ebp+0x4cu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64722d: je 0x647246
  if ((fa==fb)) goto L_00647246;
  // 0x64722f: fld st(0)
  { double v=y2; y3=(v); }
  // 0x647231: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647233: fld st(2)
  { double v=y1; y4=(v); }
  // 0x647235: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x647237: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x647239: fld dword ptr [ebp + 0x54]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64723c: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y4=y4*v; }
  // 0x64723f: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x647241: fdivr dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y3=v/y3; }
  // 0x647244: jmp 0x647248
  goto L_00647248;
L_00647246:;
  // 0x647246: fldz 
  y3=(0.0);
L_00647248:;
  // 0x647248: fld dword ptr [ebp + 0x54]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64724b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x64724d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x64724f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647250: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647252: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x647258: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y4)); (void)0;
  // 0x64725b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64725d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64725f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x647261: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x647263: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y4)); (void)0;
  // 0x647266: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647268: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x64726b: fstp st(0)
  y2=y2; (void)0;
  // 0x64726d: fstp st(0)
  y1=y1; (void)0;
  // 0x64726f: call 0x646310
  esp-=4; W32(esp,0x647274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647274: lea eax, [ebp - 0x160]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x64727a: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x64727d: lea eax, [ebp - 0x15c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea4u));
  // 0x647283: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647285: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x647288: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x64728e: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647290: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x647293: lea eax, [ebp - 0x12c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed4u));
  // 0x647299: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64729b: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x64729e: lea esi, [ebp - 0x258]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffda8u));
  // 0x6472a4: lea edi, [ebp - 0x11c]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffee4u));
  // 0x6472aa: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x6472b0: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6472b2: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6472b4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6472b6: mov dword ptr [ebp + 0x7c], edx
  W32((uint32_t)(ebp+0x7cu),edx);
  // 0x6472b9: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x6472bc: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
L_006472bf:;
  // 0x6472bf: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6472c3: jne 0x6472e3
  if ((fa!=fb)) goto L_006472e3;
  // 0x6472c5: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6472c8: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6472ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6472d0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6472d3: jp 0x6472e3
  if (pf) goto L_006472e3;
  // 0x6472d5: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6472d8: or edx, 0xc0000000
  { uint32_t r=edx|0xc0000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6472de: jmp 0x647491
  goto L_00647491;
L_006472e3:;
  // 0x6472e3: fld dword ptr [0x7267e8]
  y1=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x6472e9: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6472ec: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y1=y1*v; }
  // 0x6472ef: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x6472f1: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6472f4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x6472f7: fld dword ptr [0x7267ec]
  y1=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6472fd: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1*v; }
  // 0x6472ff: fadd dword ptr [ecx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+eax))); y1=y1+v; }
  // 0x647302: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x647305: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x647308: fld dword ptr [0x7267f0]
  y1=((double)rt_f32(R32((uint32_t)(0x7267f0u))));
  // 0x64730e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1*v; }
  // 0x647311: fadd dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); y1=y1+v; }
  // 0x647314: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x647317: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x64731a: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1-v; }
  // 0x64731d: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y1=y1*v; }
  // 0x647320: fld dword ptr [ebp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647323: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2-v; }
  // 0x647326: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y2=y2*v; }
  // 0x647329: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x64732b: fld dword ptr [ebp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64732e: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2-v; }
  // 0x647331: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y2=y2*v; }
  // 0x647334: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x647336: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x64733c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x64733e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647341: jp 0x647349
  if (pf) goto L_00647349;
  // 0x647343: fstp st(0)
  y1=y1; (void)0;
  // 0x647345: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647347: jmp 0x647372
  goto L_00647372;
L_00647349:;
  // 0x647349: fcom dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); rt_fcom(c, y1, v);  }
  // 0x64734c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x64734e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647351: jne 0x64735a
  if ((fr!=0)) goto L_0064735a;
  // 0x647353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647355: fstp st(0)
  y1=y1; (void)0;
  // 0x647357: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647358: jmp 0x647372
  goto L_00647372;
L_0064735a:;
  // 0x64735a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647360: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x647363: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x647366: fistp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x647369: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64736c: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64736f: mov eax, dword ptr [ebx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
L_00647372:;
  // 0x647372: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647375: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x647377: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64737a: fsub dword ptr [ebp + eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffd8u))); y1=y1-v; }
  // 0x64737e: shl ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x647381: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x647384: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647386: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x647389: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); y1=y1*v; }
  // 0x64738c: fld dword ptr [ebp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64738f: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647392: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647395: fsub dword ptr [ebp + eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffdcu))); y2=y2-v; }
  // 0x647399: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); y2=y2*v; }
  // 0x64739c: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2));
  // 0x64739f: fld dword ptr [ebp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x6473a2: fsub dword ptr [ebp + eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffe0u))); y3=y3-v; }
  // 0x6473a6: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); y3=y3*v; }
  // 0x6473a9: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x6473ac: je 0x6473e2
  if ((fa==fb)) goto L_006473e2;
  // 0x6473ae: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6473b1: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6473b3: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); y3=y3*v; }
  // 0x6473b9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473bb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x6473bd: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x6473bf: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6473c2: fld dword ptr [0x6976e0]
  y3=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x6473c8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473ca: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6473cc: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x6473ce: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x6473d0: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6473d3: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6473d6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473d8: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); y3=y3*v; }
  // 0x6473de: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x6473e0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
L_006473e2:;
  // 0x6473e2: cmp dword ptr [ebp + 0x7c], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6473e6: jae 0x64748d
  if ((fa>=fb)) goto L_0064748d;
  // 0x6473ec: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6473ee: je 0x647424
  if ((fr==0)) goto L_00647424;
  // 0x6473f0: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6473f3: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6473f5: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); y3=y3*v; }
  // 0x6473fb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473fd: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x6473ff: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x647401: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x647404: fld dword ptr [0x69028c]
  y3=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x64740a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64740c: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x64740e: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x647410: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x647412: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x647415: fld dword ptr [ebp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x647418: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64741a: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); y3=y3*v; }
  // 0x647420: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x647422: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
L_00647424:;
  // 0x647424: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x647427: fld st(1)
  { double v=y1; y3=(v); }
  // 0x647429: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y3=y3*v; }
  // 0x64742f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647431: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x647433: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x647435: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x647438: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64743a: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64743d: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y2=y2*v; }
  // 0x647443: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647445: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647447: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64744a: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y2=y2*v; }
  // 0x647450: fadd dword ptr [edi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(edi+ecx))); y2=y2+v; }
  // 0x647453: fstp dword ptr [edi + ecx]
  W32((uint32_t)(edi+ecx), rt_u32f((float)y2)); (void)0;
  // 0x647456: je 0x64748f
  if ((fa==fb)) goto L_0064748f;
  // 0x647458: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x64745e: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x647461: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647463: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647465: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x647467: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x64746a: fld dword ptr [ebp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x64746d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64746f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x647475: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647477: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x647479: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x64747c: fld dword ptr [ebp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64747f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647481: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x647487: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647489: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x64748b: jmp 0x647491
  goto L_00647491;
L_0064748d:;
  // 0x64748d: fstp st(0)
  y2=y2; (void)0;
L_0064748f:;
  // 0x64748f: fstp st(0)
  y1=y1; (void)0;
L_00647491:;
  // 0x647491: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x647494: add dword ptr [ebp + 0x68], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x647498: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64749b: cmp dword ptr [ebp + 0x7c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64749f: jb 0x6472bf
  if ((fa<fb)) goto L_006472bf;
  // 0x6474a5: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6474aa: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6474ad: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x6474b0: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6474b3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_006474b6:;
  // 0x6474b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6474b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6474b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6474ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6474bb: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6474be: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6474bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00646e63(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00646e63;
L_00646ddb:;
  // 0x646ddb: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x646dde: fld dword ptr [ebp + ecx - 0x160]
  x0=((double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea0u))));
  // 0x646de5: fadd dword ptr [eax - 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))); x0=x0+v; }
  // 0x646de8: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)x0)); (void)0;
  // 0x646deb: fld dword ptr [eax - 4]
  x0=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x646dee: fadd dword ptr [ebp + ecx - 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea4u))); x0=x0+v; }
  // 0x646df5: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x0)); (void)0;
  // 0x646df8: fld dword ptr [esi + eax]
  x0=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x646dfb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x646dfd: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x646e00: fld dword ptr [ebp + 0x54]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646e03: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); x0=x0*v; }
  // 0x646e09: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x646e0f: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x0)); (void)0;
  // 0x646e12: fld dword ptr [ebp + 0x6c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e15: fistp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x646e18: mov esi, dword ptr [ebp - 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x646e1b: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e1e: fild dword ptr [ebp + 0x6c]
  x0=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e21: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); x0=x0*v; }
  // 0x646e27: fst dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x0));
  // 0x646e2a: fstp dword ptr [ebp + ecx - 0x260]
  W32((uint32_t)(ebp+ecx+0xfffffda0u), rt_u32f((float)x0)); (void)0;
  // 0x646e31: fld dword ptr [ebp + 0x58]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646e34: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); x0=x0*v; }
  // 0x646e3a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x646e40: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x0)); (void)0;
  // 0x646e43: fld dword ptr [ebp + 0x6c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e46: fistp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x646e49: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x646e4c: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e4f: fild dword ptr [ebp + 0x6c]
  x0=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e52: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); x0=x0*v; }
  // 0x646e58: fst dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x0));
  // 0x646e5b: fstp dword ptr [ebp + ecx - 0x25c]
  W32((uint32_t)(ebp+ecx+0xfffffda4u), rt_u32f((float)x0)); (void)0;
  // 0x646e62: fld dword ptr [ebp + 0x5c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  goto L_00646e65;
L_00646e63:;
  // 0x646e63: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x646e64: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
L_00646e65:;
  // 0x646e65: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); x0=x0*v; }
  // 0x646e6b: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x646e71: fstp dword ptr [ebp + 0x68]
  W32((uint32_t)(ebp+0x68u), rt_u32f((float)x0)); (void)0;
  // 0x646e74: fld dword ptr [ebp + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x646e77: fistp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x646e7a: mov esi, dword ptr [ebp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x646e7d: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e80: fild dword ptr [ebp + 0x68]
  x0=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x646e83: mov esi, dword ptr [ebp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x646e86: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646e89: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646e8c: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); x0=x0*v; }
  // 0x646e92: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e95: fst dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)x0));
  // 0x646e98: fld1 
  y1=(1.0);
  // 0x646e9a: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)y1)); (void)0;
  // 0x646e9d: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646ea0: fsub dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y1=y1-v; }
  // 0x646ea3: fld dword ptr [ebp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646ea6: fsub dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y2=y2-v; }
  // 0x646ea9: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2));
  // 0x646eac: fld dword ptr [ebp + 0x5c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646eaf: fsub st(3)
  { double v=x0; y3=y3-v; }
  // 0x646eb1: fst dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y3));
  // 0x646eb4: je 0x646ee5
  if ((fa==fb)) goto L_00646ee5;
  // 0x646eb6: fld dword ptr [0x6976e0]
  y4=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x646ebc: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x646ebf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ec1: fld st(3)
  { double v=y1; y5=(v); }
  // 0x646ec3: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646ec5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646ec7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646ec9: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x646ecc: fld st(2)
  { double v=y2; y5=(v); }
  // 0x646ece: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ed0: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646ed2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646ed4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646ed6: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x646ed9: fld st(1)
  { double v=y3; y5=(v); }
  // 0x646edb: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646edd: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646edf: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646ee1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646ee3: fstp st(0)
  y4=y4; (void)0;
L_00646ee5:;
  // 0x646ee5: cmp ecx, 0xc0
  { uint32_t a=ecx, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646eeb: jae 0x646f94
  if ((fa>=fb)) goto L_00646f94;
  // 0x646ef1: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646ef5: je 0x646f26
  if ((fa==fb)) goto L_00646f26;
  // 0x646ef7: fld dword ptr [0x69028c]
  y4=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x646efd: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x646f00: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f02: fld st(3)
  { double v=y1; y5=(v); }
  // 0x646f04: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f06: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f08: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f0a: mov esi, dword ptr [ebp - 0x40]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x646f0d: fld st(2)
  { double v=y2; y5=(v); }
  // 0x646f0f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f11: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f13: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f15: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f17: mov esi, dword ptr [ebp - 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x646f1a: fld st(1)
  { double v=y3; y5=(v); }
  // 0x646f1c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f1e: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f24: fstp st(0)
  y4=y4; (void)0;
L_00646f26:;
  // 0x646f26: fld dword ptr [0x69777c]
  y4=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x646f2c: mov esi, dword ptr [ebp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646f2f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f31: fld st(3)
  { double v=y1; y5=(v); }
  // 0x646f33: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f35: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f37: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f39: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x646f3c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f3e: fld st(2)
  { double v=y2; y5=(v); }
  // 0x646f40: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f42: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f44: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f46: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x646f49: fld st(1)
  { double v=y3; y5=(v); }
  // 0x646f4b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f4d: cmp dword ptr [ebp + 0x68], 3
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646f51: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x646f53: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y5=y5+v; }
  // 0x646f55: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y5)); (void)0;
  // 0x646f57: fstp st(0)
  y4=y4; (void)0;
  // 0x646f59: fstp st(0)
  y3=y3; (void)0;
  // 0x646f5b: fstp st(0)
  y2=y2; (void)0;
  // 0x646f5d: je 0x646f98
  if ((fa==fb)) goto L_00646f98;
  // 0x646f5f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x646f65: mov esi, dword ptr [ebp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646f68: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f6a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x646f6c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x646f6e: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x646f71: fld dword ptr [ebp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646f74: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f76: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x646f7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x646f7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x646f80: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x646f83: fld dword ptr [ebp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646f86: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f88: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x646f8e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x646f90: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x646f92: jmp 0x646f9a
  goto L_00646f9a;
L_00646f94:;
  // 0x646f94: fstp st(0)
  y3=y3; (void)0;
  // 0x646f96: fstp st(0)
  y2=y2; (void)0;
L_00646f98:;
  // 0x646f98: fstp st(0)
  y1=y1; (void)0;
L_00646f9a:;
  // 0x646f9a: fld dword ptr [ebp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646f9d: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x646fa0: fmul dword ptr [0x7267e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267e8u))); y1=y1*v; }
  // 0x646fa6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646fa9: fstp dword ptr [ebp + ecx - 0x270]
  W32((uint32_t)(ebp+ecx+0xfffffd90u), rt_u32f((float)y1)); (void)0;
  // 0x646fb0: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646fb3: fmul dword ptr [0x7267ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267ecu))); y1=y1*v; }
  // 0x646fb9: fstp dword ptr [ebp + ecx - 0x26c]
  W32((uint32_t)(ebp+ecx+0xfffffd94u), rt_u32f((float)y1)); (void)0;
  // 0x646fc0: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); x0=x0*v; }
  // 0x646fc6: fstp dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)x0)); (void)0;
  // 0x646fc9: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646fcc: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646fd2: jb 0x646ddb
  if ((fa<fb)) goto L_00646ddb;
  // 0x646fd8: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646fdd: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646fe0: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646fe3: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x646fe6: lea eax, [ebp - 0x260]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffda0u));
  // 0x646fec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646fed: lea eax, [ebp + 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x646ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff1: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x646ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff5: call 0x646751
  esp-=4; W32(esp,0x646ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00646751(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x646ffa: fld dword ptr [0x7267f8]
  x0=((double)rt_f32(R32((uint32_t)(0x7267f8u))));
  // 0x647000: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647003: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647006: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x647008: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x64700b: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x64700e: fld dword ptr [0x7267fc]
  y1=((double)rt_f32(R32((uint32_t)(0x7267fcu))));
  // 0x647014: fld dword ptr [ebp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x647017: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647019: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y2)); (void)0;
  // 0x64701c: fld dword ptr [ebp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x64701f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); y2=y2*v; }
  // 0x647025: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)y2)); (void)0;
  // 0x647028: fld dword ptr [ebp + 0x54]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64702b: fmul st(2)
  { double v=x0; y2=y2*v; }
  // 0x64702d: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x647030: fld dword ptr [ebp + 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x647033: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647035: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x647038: fstp st(0)
  y1=y1; (void)0;
  // 0x64703a: fstp st(0)
  x0=x0; (void)0;
  // 0x64703c: fld dword ptr [ebp + 0x5c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x64703f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); x0=x0*v; }
  // 0x647045: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x0)); (void)0;
  // 0x647048: call 0x646352
  esp-=4; W32(esp,0x64704du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x64704d: lea ecx, [ebp + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x647050: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x647052: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x647055: call 0x646352
  esp-=4; W32(esp,0x64705au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x64705a: cmp dword ptr [ebp + 0x64], 4
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64705e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x647060: mov dword ptr [ebp + 0x48], edi
  W32((uint32_t)(ebp+0x48u),edi);
  // 0x647063: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x647065: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647068: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x64706a: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x64706d: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x647071: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x647074: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x647078: jmp 0x6474b6
  goto L_006474b6;
L_0064707d:;
  // 0x64707d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64707f: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x647082: call 0x6461d0
  esp-=4; W32(esp,0x647087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x647087: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x647089: lea eax, [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x64708c: call 0x6461d0
  esp-=4; W32(esp,0x647091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x647091: fld dword ptr [0x7267e8]
  x0=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x647097: fld dword ptr [ebp - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x64709a: cmp di, si
  { uint32_t a=(edi&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64709d: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x64709f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6470a1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6470a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6470a4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x6470a7: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470ab: fld dword ptr [0x7267ec]
  y1=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6470b1: fld dword ptr [ebp - 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6470b4: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6470b7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6470b9: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x6470bc: fld dword ptr [ebp - 0x58]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6470bf: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); y2=y2*v; }
  // 0x6470c5: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470c7: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6470ca: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x6470cd: fld dword ptr [ebp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x6470d0: fmul st(2)
  { double v=x0; y2=y2*v; }
  // 0x6470d2: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x6470d5: fld dword ptr [ebp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x6470d8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6470da: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x6470dd: fstp st(0)
  y1=y1; (void)0;
  // 0x6470df: fstp st(0)
  x0=x0; (void)0;
  // 0x6470e1: fld dword ptr [ebp + 0x40]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6470e4: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); x0=x0*v; }
  // 0x6470ea: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x6470ed: jne 0x647105
  if ((fa!=fb)) goto L_00647105;
  // 0x6470ef: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x6470f2: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x6470f6: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x6470f9: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6470fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fe: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470ff: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647100: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x647103: jmp 0x647119
  goto L_00647119;
L_00647105:;
  // 0x647105: mov word ptr [eax + 2], si
  W16((uint32_t)(eax+0x2u),(esi&0xffffu));
  // 0x647109: mov word ptr [eax], di
  W16((uint32_t)(eax),(edi&0xffffu));
  // 0x64710c: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x64710f: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x647112: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647113: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647114: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647115: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647116: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
L_00647119:;
  // 0x647119: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x64711c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64711f: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x647122: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647123: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647124: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647125: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647126: fld dword ptr [ebp - 0x18]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x647129: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x0=x0-v; }
  // 0x64712c: jne 0x64717d
  if (!zf) goto L_0064717d;
  // 0x64712e: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x647134: mov dword ptr [ebp + 0x50], 0x6a0de0
  W32((uint32_t)(ebp+0x50u),0x6a0de0u);
  // 0x64713b: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x64713d: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
  // 0x647140: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x647143: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647146: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1-v; }
  // 0x647149: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x64714f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x647151: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647153: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y3=y3+v; }
  // 0x647156: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3)); (void)0;
  // 0x647159: fld dword ptr [ebp - 0x10]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x64715c: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3-v; }
  // 0x64715f: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y3));
  // 0x647162: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647164: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3+v; }
  // 0x647167: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y3)); (void)0;
  // 0x64716a: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64716d: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y3=y3-v; }
  // 0x647170: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647172: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y3=y3+v; }
  // 0x647175: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x647178: jmp 0x647203
  goto L_00647203;
L_0064717d:;
  // 0x64717d: fld dword ptr [0x690660]
  y1=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x647183: mov dword ptr [ebp + 0x50], 0x6a0dd0
  W32((uint32_t)(ebp+0x50u),0x6a0dd0u);
  // 0x64718a: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x64718c: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
  // 0x64718f: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x647192: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647195: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1-v; }
  // 0x647198: fld dword ptr [0x690660]
  y2=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x64719e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6471a0: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2+v; }
  // 0x6471a3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6471a6: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6471a9: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2-v; }
  // 0x6471ac: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)y2));
  // 0x6471af: fld dword ptr [0x690660]
  y3=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471b5: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6471b7: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y3=y3+v; }
  // 0x6471ba: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y3)); (void)0;
  // 0x6471bd: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6471c0: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y3=y3-v; }
  // 0x6471c3: fld dword ptr [0x690660]
  y4=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471c9: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x6471cb: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y4=y4+v; }
  // 0x6471ce: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x6471d1: fld dword ptr [0x697884]
  y4=((double)rt_f32(R32((uint32_t)(0x697884u))));
  // 0x6471d7: fld st(4)
  { double v=x0; y5=(v); }
  // 0x6471d9: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x6471db: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y5=y5+v; }
  // 0x6471de: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y5)); (void)0;
  // 0x6471e1: fld st(3)
  { double v=y1; y5=(v); }
  // 0x6471e3: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x6471e5: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y5=y5+v; }
  // 0x6471e8: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x6471eb: fld st(2)
  { double v=y2; y5=(v); }
  // 0x6471ed: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x6471ef: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y5=y5+v; }
  // 0x6471f2: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x6471f5: fld st(1)
  { double v=y3; y5=(v); }
  // 0x6471f7: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x6471f9: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y5=y5+v; }
  // 0x6471fc: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x6471ff: fstp st(0)
  y4=y4; (void)0;
  // 0x647201: fstp st(0)
  y3=y3; (void)0;
L_00647203:;
  // 0x647203: fstp st(0)
  y2=y2; (void)0;
  // 0x647205: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647208: fld st(1)
  { double v=x0; y2=(v); }
  // 0x64720a: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x64720d: fst st(1)
  x0=y1;
  // 0x64720f: fstp st(0)
  y1=y1; (void)0;
  // 0x647211: fld dword ptr [ebp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x647214: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x647217: fild dword ptr [ebp + 0x7c]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x64721a: jge 0x647222
  if ((!((fr>>31)&1u))) goto L_00647222;
  // 0x64721c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00647222:;
  // 0x647222: mov ax, word ptr [ebp + 0x48]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x48u)))&0xffffu);
  // 0x647226: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y2)); (void)0;
  // 0x647229: cmp word ptr [ebp + 0x4c], ax
  { uint32_t a=R16((uint32_t)(ebp+0x4cu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64722d: je 0x647246
  if ((fa==fb)) goto L_00647246;
  // 0x64722f: fld st(0)
  { double v=y1; y2=(v); }
  // 0x647231: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647233: fld st(2)
  { double v=x0; y3=(v); }
  // 0x647235: fmul st(3)
  { double v=x0; y3=y3*v; }
  // 0x647237: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x647239: fld dword ptr [ebp + 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64723c: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y3=y3*v; }
  // 0x64723f: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x647241: fdivr dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); y2=v/y2; }
  // 0x647244: jmp 0x647248
  goto L_00647248;
L_00647246:;
  // 0x647246: fldz 
  y2=(0.0);
L_00647248:;
  // 0x647248: fld dword ptr [ebp + 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64724b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x64724d: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x64724f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647250: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647252: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x647258: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x64725b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64725d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64725f: fld st(0)
  { double v=y2; y3=(v); }
  // 0x647261: fmul st(3)
  { double v=x0; y3=y3*v; }
  // 0x647263: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x647266: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647268: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x64726b: fstp st(0)
  y1=y1; (void)0;
  // 0x64726d: fstp st(0)
  x0=x0; (void)0;
  // 0x64726f: call 0x646310
  esp-=4; W32(esp,0x647274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x647274: lea eax, [ebp - 0x160]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x64727a: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x64727d: lea eax, [ebp - 0x15c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea4u));
  // 0x647283: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647285: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x647288: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x64728e: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647290: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x647293: lea eax, [ebp - 0x12c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed4u));
  // 0x647299: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64729b: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x64729e: lea esi, [ebp - 0x258]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffda8u));
  // 0x6472a4: lea edi, [ebp - 0x11c]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffee4u));
  // 0x6472aa: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x6472b0: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6472b2: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6472b4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6472b6: mov dword ptr [ebp + 0x7c], edx
  W32((uint32_t)(ebp+0x7cu),edx);
  // 0x6472b9: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x6472bc: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
L_006472bf:;
  // 0x6472bf: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6472c3: jne 0x6472e3
  if ((fa!=fb)) goto L_006472e3;
  // 0x6472c5: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6472c8: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, x0, v); (void)0; }
  // 0x6472ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x6472d0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6472d3: jp 0x6472e3
  if (pf) goto L_006472e3;
  // 0x6472d5: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6472d8: or edx, 0xc0000000
  { uint32_t r=edx|0xc0000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6472de: jmp 0x647491
  goto L_00647491;
L_006472e3:;
  // 0x6472e3: fld dword ptr [0x7267e8]
  x0=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x6472e9: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6472ec: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); x0=x0*v; }
  // 0x6472ef: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x6472f1: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6472f4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x0)); (void)0;
  // 0x6472f7: fld dword ptr [0x7267ec]
  x0=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6472fd: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x0=x0*v; }
  // 0x6472ff: fadd dword ptr [ecx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+eax))); x0=x0+v; }
  // 0x647302: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x647305: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x0)); (void)0;
  // 0x647308: fld dword ptr [0x7267f0]
  x0=((double)rt_f32(R32((uint32_t)(0x7267f0u))));
  // 0x64730e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x0=x0*v; }
  // 0x647311: fadd dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); x0=x0+v; }
  // 0x647314: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x647317: fld dword ptr [ebp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x64731a: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x0=x0-v; }
  // 0x64731d: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); x0=x0*v; }
  // 0x647320: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647323: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1-v; }
  // 0x647326: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y1=y1*v; }
  // 0x647329: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x64732b: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64732e: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1-v; }
  // 0x647331: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y1=y1*v; }
  // 0x647334: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x647336: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v);  }
  // 0x64733c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64733e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647341: jp 0x647349
  if (pf) goto L_00647349;
  // 0x647343: fstp st(0)
  x0=x0; (void)0;
  // 0x647345: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647347: jmp 0x647372
  goto L_00647372;
L_00647349:;
  // 0x647349: fcom dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); rt_fcom(c, x0, v);  }
  // 0x64734c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64734e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647351: jne 0x64735a
  if ((fr!=0)) goto L_0064735a;
  // 0x647353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647355: fstp st(0)
  x0=x0; (void)0;
  // 0x647357: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647358: jmp 0x647372
  goto L_00647372;
L_0064735a:;
  // 0x64735a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x0=x0+v; }
  // 0x647360: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x0)); (void)0;
  // 0x647363: fld dword ptr [ebp + 0x4c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x647366: fistp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x647369: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64736c: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64736f: mov eax, dword ptr [ebx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
L_00647372:;
  // 0x647372: fld dword ptr [ebp + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647375: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x647377: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64737a: fsub dword ptr [ebp + eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffd8u))); x0=x0-v; }
  // 0x64737e: shl ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x647381: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x647384: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647386: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x647389: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); x0=x0*v; }
  // 0x64738c: fld dword ptr [ebp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64738f: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647392: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647395: fsub dword ptr [ebp + eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffdcu))); y1=y1-v; }
  // 0x647399: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); y1=y1*v; }
  // 0x64739c: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y1));
  // 0x64739f: fld dword ptr [ebp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x6473a2: fsub dword ptr [ebp + eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffe0u))); y2=y2-v; }
  // 0x6473a6: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); y2=y2*v; }
  // 0x6473a9: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x6473ac: je 0x6473e2
  if ((fa==fb)) goto L_006473e2;
  // 0x6473ae: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6473b1: fld st(1)
  { double v=x0; y2=(v); }
  // 0x6473b3: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); y2=y2*v; }
  // 0x6473b9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473bb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6473bd: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x6473bf: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6473c2: fld dword ptr [0x6976e0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x6473c8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6473cc: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6473ce: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x6473d0: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6473d3: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6473d6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473d8: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); y2=y2*v; }
  // 0x6473de: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6473e0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_006473e2:;
  // 0x6473e2: cmp dword ptr [ebp + 0x7c], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6473e6: jae 0x64748d
  if ((fa>=fb)) goto L_0064748d;
  // 0x6473ec: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6473ee: je 0x647424
  if ((fr==0)) goto L_00647424;
  // 0x6473f0: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6473f3: fld st(1)
  { double v=x0; y2=(v); }
  // 0x6473f5: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); y2=y2*v; }
  // 0x6473fb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473fd: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6473ff: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647401: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x647404: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x64740a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64740c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64740e: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647410: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647412: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x647415: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x647418: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64741a: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); y2=y2*v; }
  // 0x647420: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647422: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647424:;
  // 0x647424: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x647427: fld st(1)
  { double v=x0; y2=(v); }
  // 0x647429: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y2=y2*v; }
  // 0x64742f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647431: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647433: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647435: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x647438: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64743a: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64743d: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y1=y1*v; }
  // 0x647443: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647445: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x647447: fld dword ptr [ebp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64744a: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); y1=y1*v; }
  // 0x647450: fadd dword ptr [edi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(edi+ecx))); y1=y1+v; }
  // 0x647453: fstp dword ptr [edi + ecx]
  W32((uint32_t)(edi+ecx), rt_u32f((float)y1)); (void)0;
  // 0x647456: je 0x64748f
  if ((fa==fb)) goto L_0064748f;
  // 0x647458: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x0=x0*v; }
  // 0x64745e: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x647461: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647463: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x647465: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x647467: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x64746a: fld dword ptr [ebp + 0x3c]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x64746d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64746f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x0=x0*v; }
  // 0x647475: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x647477: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x647479: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x64747c: fld dword ptr [ebp + 0x40]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64747f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647481: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x0=x0*v; }
  // 0x647487: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x647489: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x64748b: jmp 0x647491
  goto L_00647491;
L_0064748d:;
  // 0x64748d: fstp st(0)
  y1=y1; (void)0;
L_0064748f:;
  // 0x64748f: fstp st(0)
  x0=x0; (void)0;
L_00647491:;
  // 0x647491: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x647494: add dword ptr [ebp + 0x68], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x647498: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64749b: cmp dword ptr [ebp + 0x7c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64749f: jb 0x6472bf
  if ((fa<fb)) goto L_006472bf;
  // 0x6474a5: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6474aa: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6474ad: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x6474b0: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6474b3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_006474b6:;
  // 0x6474b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6474b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6474b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6474ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6474bb: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6474be: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6474bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00646e75(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00646e75;
L_00646ddb:;
  // 0x646ddb: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x646dde: fld dword ptr [ebp + ecx - 0x160]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea0u))));
  // 0x646de5: fadd dword ptr [eax - 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))); ST(0)=ST(0)+v; }
  // 0x646de8: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x646deb: fld dword ptr [eax - 4]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x646dee: fadd dword ptr [ebp + ecx - 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea4u))); ST(0)=ST(0)+v; }
  // 0x646df5: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)ST(0))); FPOP();
  // 0x646df8: fld dword ptr [esi + eax]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x646dfb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x646dfd: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)ST(0))); FPOP();
  // 0x646e00: fld dword ptr [ebp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646e03: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); ST(0)=ST(0)*v; }
  // 0x646e09: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)+v; }
  // 0x646e0f: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)ST(0))); FPOP();
  // 0x646e12: fld dword ptr [ebp + 0x6c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e15: fistp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), (uint32_t)rt_fist32(c, ST(0))); FPOP();
  // 0x646e18: mov esi, dword ptr [ebp - 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x646e1b: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e1e: fild dword ptr [ebp + 0x6c]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e21: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); ST(0)=ST(0)*v; }
  // 0x646e27: fst dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)ST(0)));
  // 0x646e2a: fstp dword ptr [ebp + ecx - 0x260]
  W32((uint32_t)(ebp+ecx+0xfffffda0u), rt_u32f((float)ST(0))); FPOP();
  // 0x646e31: fld dword ptr [ebp + 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646e34: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); ST(0)=ST(0)*v; }
  // 0x646e3a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)+v; }
  // 0x646e40: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)ST(0))); FPOP();
  // 0x646e43: fld dword ptr [ebp + 0x6c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e46: fistp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), (uint32_t)rt_fist32(c, ST(0))); FPOP();
  // 0x646e49: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x646e4c: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e4f: fild dword ptr [ebp + 0x6c]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e52: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); ST(0)=ST(0)*v; }
  // 0x646e58: fst dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)ST(0)));
  // 0x646e5b: fstp dword ptr [ebp + ecx - 0x25c]
  W32((uint32_t)(ebp+ecx+0xfffffda4u), rt_u32f((float)ST(0))); FPOP();
  // 0x646e62: fld dword ptr [ebp + 0x5c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646e65: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); ST(0)=ST(0)*v; }
  // 0x646e6b: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)+v; }
  // 0x646e71: fstp dword ptr [ebp + 0x68]
  W32((uint32_t)(ebp+0x68u), rt_u32f((float)ST(0))); FPOP();
  // 0x646e74: fld dword ptr [ebp + 0x68]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  goto L_00646e77;
L_00646e75:;
  // 0x646e75: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x646e76: push 0x8b205ddb
  { uint32_t v=0x8b205ddbu; esp-=4; W32(esp,v); }
  goto L_00646e7b;
L_00646e77:;
  // 0x646e77: fistp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), (uint32_t)rt_fist32(c, ST(0))); FPOP();
  // 0x646e7a: mov esi, dword ptr [ebp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  goto L_00646e7d;
L_00646e7b:;
  // 0x646e7b: jne 0x646e9d
  if (!zf) goto L_00646e9d;
L_00646e7d:;
  // 0x646e7d: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e80: fild dword ptr [ebp + 0x68]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x646e83: mov esi, dword ptr [ebp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x646e86: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646e89: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646e8c: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); ST(0)=ST(0)*v; }
  // 0x646e92: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e95: fst dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)ST(0)));
  // 0x646e98: fld1 
  FPUSH(1.0);
  // 0x646e9a: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)ST(0))); FPOP();
L_00646e9d:;
  // 0x646e9d: fld dword ptr [ebp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646ea0: fsub dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); ST(0)=ST(0)-v; }
  // 0x646ea3: fld dword ptr [ebp + 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646ea6: fsub dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); ST(0)=ST(0)-v; }
  // 0x646ea9: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)ST(0)));
  // 0x646eac: fld dword ptr [ebp + 0x5c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646eaf: fsub st(3)
  { double v=ST(3); ST(0)=ST(0)-v; }
  // 0x646eb1: fst dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)ST(0)));
  // 0x646eb4: je 0x646ee5
  if (zf) goto L_00646ee5;
  // 0x646eb6: fld dword ptr [0x6976e0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x646ebc: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x646ebf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ec1: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x646ec3: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646ec5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646ec7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646ec9: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x646ecc: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x646ece: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ed0: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646ed2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646ed4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646ed6: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x646ed9: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x646edb: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646edd: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646edf: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646ee1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646ee3: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00646ee5:;
  // 0x646ee5: cmp ecx, 0xc0
  { uint32_t a=ecx, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646eeb: jae 0x646f94
  if ((fa>=fb)) goto L_00646f94;
  // 0x646ef1: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646ef5: je 0x646f26
  if ((fa==fb)) goto L_00646f26;
  // 0x646ef7: fld dword ptr [0x69028c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x646efd: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x646f00: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f02: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x646f04: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f06: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f08: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f0a: mov esi, dword ptr [ebp - 0x40]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x646f0d: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x646f0f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f11: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f13: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f15: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f17: mov esi, dword ptr [ebp - 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x646f1a: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x646f1c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f1e: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f24: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00646f26:;
  // 0x646f26: fld dword ptr [0x69777c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x646f2c: mov esi, dword ptr [ebp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646f2f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f31: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x646f33: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f35: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f37: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f39: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x646f3c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f3e: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x646f40: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f42: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f44: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f46: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x646f49: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x646f4b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f4d: cmp dword ptr [ebp + 0x68], 3
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646f51: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x646f53: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f55: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f57: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x646f59: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x646f5b: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x646f5d: je 0x646f98
  if ((fa==fb)) goto L_00646f98;
  // 0x646f5f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x646f65: mov esi, dword ptr [ebp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646f68: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f6a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f6c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f6e: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x646f71: fld dword ptr [ebp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646f74: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f76: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x646f7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f80: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x646f83: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646f86: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f88: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x646f8e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); ST(0)=ST(0)+v; }
  // 0x646f90: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)ST(0))); FPOP();
  // 0x646f92: jmp 0x646f9a
  goto L_00646f9a;
L_00646f94:;
  // 0x646f94: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x646f96: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00646f98:;
  // 0x646f98: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00646f9a:;
  // 0x646f9a: fld dword ptr [ebp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646f9d: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x646fa0: fmul dword ptr [0x7267e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267e8u))); ST(0)=ST(0)*v; }
  // 0x646fa6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646fa9: fstp dword ptr [ebp + ecx - 0x270]
  W32((uint32_t)(ebp+ecx+0xfffffd90u), rt_u32f((float)ST(0))); FPOP();
  // 0x646fb0: fld dword ptr [ebp + 0x6c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646fb3: fmul dword ptr [0x7267ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267ecu))); ST(0)=ST(0)*v; }
  // 0x646fb9: fstp dword ptr [ebp + ecx - 0x26c]
  W32((uint32_t)(ebp+ecx+0xfffffd94u), rt_u32f((float)ST(0))); FPOP();
  // 0x646fc0: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); ST(0)=ST(0)*v; }
  // 0x646fc6: fstp dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)ST(0))); FPOP();
  // 0x646fc9: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646fcc: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646fd2: jb 0x646ddb
  if ((fa<fb)) goto L_00646ddb;
  // 0x646fd8: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646fdd: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646fe0: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646fe3: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x646fe6: lea eax, [ebp - 0x260]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffda0u));
  // 0x646fec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646fed: lea eax, [ebp + 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x646ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff1: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x646ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff5: call 0x646751
  esp-=4; W32(esp,0x646ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646751(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x646ffa: fld dword ptr [0x7267f8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267f8u))));
  // 0x647000: fld dword ptr [ebp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647003: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647006: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647008: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x64700b: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)ST(0))); FPOP();
  // 0x64700e: fld dword ptr [0x7267fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267fcu))));
  // 0x647014: fld dword ptr [ebp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x647017: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647019: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)ST(0))); FPOP();
  // 0x64701c: fld dword ptr [ebp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x64701f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); ST(0)=ST(0)*v; }
  // 0x647025: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)ST(0))); FPOP();
  // 0x647028: fld dword ptr [ebp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64702b: fmul st(2)
  { double v=ST(2); ST(0)=ST(0)*v; }
  // 0x64702d: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x647030: fld dword ptr [ebp + 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x647033: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647035: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x647038: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x64703a: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x64703c: fld dword ptr [ebp + 0x5c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x64703f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); ST(0)=ST(0)*v; }
  // 0x647045: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x647048: call 0x646352
  esp-=4; W32(esp,0x64704du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64704d: lea ecx, [ebp + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x647050: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x647052: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x647055: call 0x646352
  esp-=4; W32(esp,0x64705au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64705a: cmp dword ptr [ebp + 0x64], 4
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64705e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x647060: mov dword ptr [ebp + 0x48], edi
  W32((uint32_t)(ebp+0x48u),edi);
  // 0x647063: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x647065: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647068: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x64706a: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x64706d: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x647071: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x647074: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x647078: jmp 0x6474b6
  goto L_006474b6;
L_0064707d:;
  // 0x64707d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64707f: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x647082: call 0x6461d0
  esp-=4; W32(esp,0x647087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647087: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x647089: lea eax, [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x64708c: call 0x6461d0
  esp-=4; W32(esp,0x647091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647091: fld dword ptr [0x7267e8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x647097: fld dword ptr [ebp - 0x60]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x64709a: cmp di, si
  { uint32_t a=(edi&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64709d: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x64709f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6470a1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6470a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6470a4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x6470a7: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470ab: fld dword ptr [0x7267ec]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6470b1: fld dword ptr [ebp - 0x5c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6470b4: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6470b7: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6470b9: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x6470bc: fld dword ptr [ebp - 0x58]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6470bf: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); ST(0)=ST(0)*v; }
  // 0x6470c5: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470c7: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6470ca: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x6470cd: fld dword ptr [ebp + 0x38]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x6470d0: fmul st(2)
  { double v=ST(2); ST(0)=ST(0)*v; }
  // 0x6470d2: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x6470d5: fld dword ptr [ebp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x6470d8: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6470da: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)ST(0))); FPOP();
  // 0x6470dd: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x6470df: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x6470e1: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6470e4: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); ST(0)=ST(0)*v; }
  // 0x6470ea: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)ST(0))); FPOP();
  // 0x6470ed: jne 0x647105
  if ((fa!=fb)) goto L_00647105;
  // 0x6470ef: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x6470f2: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x6470f6: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x6470f9: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6470fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fe: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470ff: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647100: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x647103: jmp 0x647119
  goto L_00647119;
L_00647105:;
  // 0x647105: mov word ptr [eax + 2], si
  W16((uint32_t)(eax+0x2u),(esi&0xffffu));
  // 0x647109: mov word ptr [eax], di
  W16((uint32_t)(eax),(edi&0xffffu));
  // 0x64710c: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x64710f: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x647112: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647113: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647114: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647115: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647116: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
L_00647119:;
  // 0x647119: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x64711c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64711f: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x647122: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647123: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647124: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647125: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647126: fld dword ptr [ebp - 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x647129: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); ST(0)=ST(0)-v; }
  // 0x64712c: jne 0x64717d
  if (!zf) goto L_0064717d;
  // 0x64712e: fld dword ptr [0x68a8f0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x647134: mov dword ptr [ebp + 0x50], 0x6a0de0
  W32((uint32_t)(ebp+0x50u),0x6a0de0u);
  // 0x64713b: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x64713d: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); ST(0)=ST(0)+v; }
  // 0x647140: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)ST(0))); FPOP();
  // 0x647143: fld dword ptr [ebp - 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647146: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)-v; }
  // 0x647149: fld dword ptr [0x68a8f0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x64714f: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x647151: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647153: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)+v; }
  // 0x647156: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)ST(0))); FPOP();
  // 0x647159: fld dword ptr [ebp - 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x64715c: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)-v; }
  // 0x64715f: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)ST(0)));
  // 0x647162: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647164: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)+v; }
  // 0x647167: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)ST(0))); FPOP();
  // 0x64716a: fld dword ptr [ebp - 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64716d: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); ST(0)=ST(0)-v; }
  // 0x647170: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647172: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); ST(0)=ST(0)+v; }
  // 0x647175: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x647178: jmp 0x647203
  goto L_00647203;
L_0064717d:;
  // 0x64717d: fld dword ptr [0x690660]
  FPUSH((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x647183: mov dword ptr [ebp + 0x50], 0x6a0dd0
  W32((uint32_t)(ebp+0x50u),0x6a0dd0u);
  // 0x64718a: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x64718c: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); ST(0)=ST(0)+v; }
  // 0x64718f: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)ST(0))); FPOP();
  // 0x647192: fld dword ptr [ebp - 0x14]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647195: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)-v; }
  // 0x647198: fld dword ptr [0x690660]
  FPUSH((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x64719e: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471a0: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)+v; }
  // 0x6471a3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)ST(0))); FPOP();
  // 0x6471a6: fld dword ptr [ebp - 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6471a9: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)-v; }
  // 0x6471ac: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)ST(0)));
  // 0x6471af: fld dword ptr [0x690660]
  FPUSH((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471b5: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471b7: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)+v; }
  // 0x6471ba: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)ST(0))); FPOP();
  // 0x6471bd: fld dword ptr [ebp - 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6471c0: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); ST(0)=ST(0)-v; }
  // 0x6471c3: fld dword ptr [0x690660]
  FPUSH((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471c9: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471cb: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); ST(0)=ST(0)+v; }
  // 0x6471ce: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x6471d1: fld dword ptr [0x697884]
  FPUSH((double)rt_f32(R32((uint32_t)(0x697884u))));
  // 0x6471d7: fld st(4)
  { double v=ST(4); FPUSH(v); }
  // 0x6471d9: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471db: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); ST(0)=ST(0)+v; }
  // 0x6471de: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x6471e1: fld st(3)
  { double v=ST(3); FPUSH(v); }
  // 0x6471e3: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471e5: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)+v; }
  // 0x6471e8: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x6471eb: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x6471ed: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471ef: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)+v; }
  // 0x6471f2: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x6471f5: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x6471f7: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6471f9: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); ST(0)=ST(0)+v; }
  // 0x6471fc: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x6471ff: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x647201: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00647203:;
  // 0x647203: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x647205: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647208: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x64720a: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x64720d: fst st(1)
  ST(1)=ST(0);
  // 0x64720f: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x647211: fld dword ptr [ebp + 0x7c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x647214: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x647217: fild dword ptr [ebp + 0x7c]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x64721a: jge 0x647222
  if ((!((fr>>31)&1u))) goto L_00647222;
  // 0x64721c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); ST(0)=ST(0)+v; }
L_00647222:;
  // 0x647222: mov ax, word ptr [ebp + 0x48]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x48u)))&0xffffu);
  // 0x647226: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)ST(0))); FPOP();
  // 0x647229: cmp word ptr [ebp + 0x4c], ax
  { uint32_t a=R16((uint32_t)(ebp+0x4cu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64722d: je 0x647246
  if ((fa==fb)) goto L_00647246;
  // 0x64722f: fld st(0)
  { double v=ST(0); FPUSH(v); }
  // 0x647231: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647233: fld st(2)
  { double v=ST(2); FPUSH(v); }
  // 0x647235: fmul st(3)
  { double v=ST(3); ST(0)=ST(0)*v; }
  // 0x647237: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x647239: fld dword ptr [ebp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64723c: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); ST(0)=ST(0)*v; }
  // 0x64723f: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x647241: fdivr dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); ST(0)=v/ST(0); }
  // 0x647244: jmp 0x647248
  goto L_00647248;
L_00647246:;
  // 0x647246: fldz 
  FPUSH(0.0);
L_00647248:;
  // 0x647248: fld dword ptr [ebp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64724b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x64724d: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x64724f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647250: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647252: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x647258: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x64725b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64725d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64725f: fld st(0)
  { double v=ST(0); FPUSH(v); }
  // 0x647261: fmul st(3)
  { double v=ST(3); ST(0)=ST(0)*v; }
  // 0x647263: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)ST(0))); FPOP();
  // 0x647266: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x647268: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)ST(0))); FPOP();
  // 0x64726b: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x64726d: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x64726f: call 0x646310
  esp-=4; W32(esp,0x647274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647274: lea eax, [ebp - 0x160]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x64727a: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x64727d: lea eax, [ebp - 0x15c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea4u));
  // 0x647283: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647285: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x647288: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x64728e: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647290: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x647293: lea eax, [ebp - 0x12c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed4u));
  // 0x647299: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64729b: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x64729e: lea esi, [ebp - 0x258]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffda8u));
  // 0x6472a4: lea edi, [ebp - 0x11c]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffee4u));
  // 0x6472aa: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x6472b0: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6472b2: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6472b4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6472b6: mov dword ptr [ebp + 0x7c], edx
  W32((uint32_t)(ebp+0x7cu),edx);
  // 0x6472b9: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x6472bc: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
L_006472bf:;
  // 0x6472bf: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6472c3: jne 0x6472e3
  if ((fa!=fb)) goto L_006472e3;
  // 0x6472c5: fld dword ptr [ecx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6472c8: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x6472ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x6472d0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6472d3: jp 0x6472e3
  if (pf) goto L_006472e3;
  // 0x6472d5: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6472d8: or edx, 0xc0000000
  { uint32_t r=edx|0xc0000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6472de: jmp 0x647491
  goto L_00647491;
L_006472e3:;
  // 0x6472e3: fld dword ptr [0x7267e8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x6472e9: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6472ec: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); ST(0)=ST(0)*v; }
  // 0x6472ef: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x6472f1: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6472f4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x6472f7: fld dword ptr [0x7267ec]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6472fd: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); ST(0)=ST(0)*v; }
  // 0x6472ff: fadd dword ptr [ecx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+eax))); ST(0)=ST(0)+v; }
  // 0x647302: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x647305: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x647308: fld dword ptr [0x7267f0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7267f0u))));
  // 0x64730e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); ST(0)=ST(0)*v; }
  // 0x647311: fadd dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); ST(0)=ST(0)+v; }
  // 0x647314: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x647317: fld dword ptr [ebp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x64731a: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); ST(0)=ST(0)-v; }
  // 0x64731d: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); ST(0)=ST(0)*v; }
  // 0x647320: fld dword ptr [ebp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647323: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); ST(0)=ST(0)-v; }
  // 0x647326: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); ST(0)=ST(0)*v; }
  // 0x647329: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x64732b: fld dword ptr [ebp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64732e: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); ST(0)=ST(0)-v; }
  // 0x647331: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); ST(0)=ST(0)*v; }
  // 0x647334: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x647336: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x64733c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x64733e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647341: jp 0x647349
  if (pf) goto L_00647349;
  // 0x647343: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x647345: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647347: jmp 0x647372
  goto L_00647372;
L_00647349:;
  // 0x647349: fcom dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); rt_fcom(c, ST(0), v);  }
  // 0x64734c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x64734e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647351: jne 0x64735a
  if ((fr!=0)) goto L_0064735a;
  // 0x647353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647355: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x647357: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647358: jmp 0x647372
  goto L_00647372;
L_0064735a:;
  // 0x64735a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)+v; }
  // 0x647360: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)ST(0))); FPOP();
  // 0x647363: fld dword ptr [ebp + 0x4c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x647366: fistp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), (uint32_t)rt_fist32(c, ST(0))); FPOP();
  // 0x647369: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64736c: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64736f: mov eax, dword ptr [ebx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
L_00647372:;
  // 0x647372: fld dword ptr [ebp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647375: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x647377: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64737a: fsub dword ptr [ebp + eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffd8u))); ST(0)=ST(0)-v; }
  // 0x64737e: shl ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x647381: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x647384: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647386: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x647389: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); ST(0)=ST(0)*v; }
  // 0x64738c: fld dword ptr [ebp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64738f: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647392: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647395: fsub dword ptr [ebp + eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffdcu))); ST(0)=ST(0)-v; }
  // 0x647399: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); ST(0)=ST(0)*v; }
  // 0x64739c: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)ST(0)));
  // 0x64739f: fld dword ptr [ebp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x6473a2: fsub dword ptr [ebp + eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffe0u))); ST(0)=ST(0)-v; }
  // 0x6473a6: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); ST(0)=ST(0)*v; }
  // 0x6473a9: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x6473ac: je 0x6473e2
  if ((fa==fb)) goto L_006473e2;
  // 0x6473ae: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6473b1: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x6473b3: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); ST(0)=ST(0)*v; }
  // 0x6473b9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473bb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x6473bd: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x6473bf: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6473c2: fld dword ptr [0x6976e0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x6473c8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473ca: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x6473cc: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x6473ce: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x6473d0: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6473d3: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6473d6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473d8: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); ST(0)=ST(0)*v; }
  // 0x6473de: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x6473e0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
L_006473e2:;
  // 0x6473e2: cmp dword ptr [ebp + 0x7c], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6473e6: jae 0x64748d
  if ((fa>=fb)) goto L_0064748d;
  // 0x6473ec: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6473ee: je 0x647424
  if ((fr==0)) goto L_00647424;
  // 0x6473f0: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6473f3: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x6473f5: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); ST(0)=ST(0)*v; }
  // 0x6473fb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473fd: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x6473ff: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647401: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x647404: fld dword ptr [0x69028c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x64740a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64740c: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x64740e: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647410: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647412: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x647415: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x647418: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64741a: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); ST(0)=ST(0)*v; }
  // 0x647420: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647422: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
L_00647424:;
  // 0x647424: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x647427: fld st(1)
  { double v=ST(1); FPUSH(v); }
  // 0x647429: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); ST(0)=ST(0)*v; }
  // 0x64742f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647431: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647433: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647435: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x647438: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64743a: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64743d: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); ST(0)=ST(0)*v; }
  // 0x647443: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647445: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647447: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64744a: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); ST(0)=ST(0)*v; }
  // 0x647450: fadd dword ptr [edi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(edi+ecx))); ST(0)=ST(0)+v; }
  // 0x647453: fstp dword ptr [edi + ecx]
  W32((uint32_t)(edi+ecx), rt_u32f((float)ST(0))); FPOP();
  // 0x647456: je 0x64748f
  if ((fa==fb)) goto L_0064748f;
  // 0x647458: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x64745e: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x647461: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647463: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647465: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647467: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x64746a: fld dword ptr [ebp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x64746d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64746f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x647475: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647477: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x647479: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x64747c: fld dword ptr [ebp + 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64747f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647481: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); ST(0)=ST(0)*v; }
  // 0x647487: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x647489: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x64748b: jmp 0x647491
  goto L_00647491;
L_0064748d:;
  // 0x64748d: fstp st(0)
  ST(0)=ST(0); FPOP();
L_0064748f:;
  // 0x64748f: fstp st(0)
  ST(0)=ST(0); FPOP();
L_00647491:;
  // 0x647491: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x647494: add dword ptr [ebp + 0x68], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x647498: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64749b: cmp dword ptr [ebp + 0x7c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64749f: jb 0x6472bf
  if ((fa<fb)) goto L_006472bf;
  // 0x6474a5: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6474aa: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6474ad: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x6474b0: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6474b3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_006474b6:;
  // 0x6474b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6474b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6474b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6474ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6474bb: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6474be: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6474bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646f52(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0,x2=0.0,x3=0.0,x4=0.0,x5=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];x4=c->st[(ft0+4)&7u];x5=c->st[(ft0+5)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00646f52;
L_00646ddb:;
  // 0x646ddb: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x646dde: fld dword ptr [ebp + ecx - 0x160]
  x5=((double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea0u))));
  // 0x646de5: fadd dword ptr [eax - 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xfffffff8u))); x5=x5+v; }
  // 0x646de8: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)x5)); (void)0;
  // 0x646deb: fld dword ptr [eax - 4]
  x5=((double)rt_f32(R32((uint32_t)(eax+0xfffffffcu))));
  // 0x646dee: fadd dword ptr [ebp + ecx - 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+ecx+0xfffffea4u))); x5=x5+v; }
  // 0x646df5: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x5)); (void)0;
  // 0x646df8: fld dword ptr [esi + eax]
  x5=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x646dfb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x5=x5+v; }
  // 0x646dfd: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x5)); (void)0;
  // 0x646e00: fld dword ptr [ebp + 0x54]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646e03: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); x5=x5*v; }
  // 0x646e09: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x5=x5+v; }
  // 0x646e0f: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x5)); (void)0;
  // 0x646e12: fld dword ptr [ebp + 0x6c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e15: fistp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), (uint32_t)rt_fist32(c, x5)); (void)0;
  // 0x646e18: mov esi, dword ptr [ebp - 0x50]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x646e1b: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e1e: fild dword ptr [ebp + 0x6c]
  x5=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e21: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); x5=x5*v; }
  // 0x646e27: fst dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)x5));
  // 0x646e2a: fstp dword ptr [ebp + ecx - 0x260]
  W32((uint32_t)(ebp+ecx+0xfffffda0u), rt_u32f((float)x5)); (void)0;
  // 0x646e31: fld dword ptr [ebp + 0x58]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646e34: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); x5=x5*v; }
  // 0x646e3a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x5=x5+v; }
  // 0x646e40: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x5)); (void)0;
  // 0x646e43: fld dword ptr [ebp + 0x6c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646e46: fistp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), (uint32_t)rt_fist32(c, x5)); (void)0;
  // 0x646e49: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x646e4c: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x646e4f: fild dword ptr [ebp + 0x6c]
  x5=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x646e52: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); x5=x5*v; }
  // 0x646e58: fst dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x5));
  // 0x646e5b: fstp dword ptr [ebp + ecx - 0x25c]
  W32((uint32_t)(ebp+ecx+0xfffffda4u), rt_u32f((float)x5)); (void)0;
  // 0x646e62: fld dword ptr [ebp + 0x5c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646e65: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); x5=x5*v; }
  // 0x646e6b: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x5=x5+v; }
  // 0x646e71: fstp dword ptr [ebp + 0x68]
  W32((uint32_t)(ebp+0x68u), rt_u32f((float)x5)); (void)0;
  // 0x646e74: fld dword ptr [ebp + 0x68]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x68u))));
  // 0x646e77: fistp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), (uint32_t)rt_fist32(c, x5)); (void)0;
  // 0x646e7a: mov esi, dword ptr [ebp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x646e7d: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e80: fild dword ptr [ebp + 0x68]
  x5=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x646e83: mov esi, dword ptr [ebp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x646e86: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x646e89: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646e8c: fmul dword ptr [0x69e934]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e934u))); x5=x5*v; }
  // 0x646e92: mov dword ptr [ebp + 0x68], esi
  W32((uint32_t)(ebp+0x68u),esi);
  // 0x646e95: fst dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)x5));
  // 0x646e98: fld1 
  x4=(1.0);
  // 0x646e9a: fstp dword ptr [edx + eax]
  W32((uint32_t)(edx+eax), rt_u32f((float)x4)); (void)0;
  // 0x646e9d: fld dword ptr [ebp + 0x54]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x646ea0: fsub dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); x4=x4-v; }
  // 0x646ea3: fld dword ptr [ebp + 0x58]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x646ea6: fsub dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); x3=x3-v; }
  // 0x646ea9: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x3));
  // 0x646eac: fld dword ptr [ebp + 0x5c]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x646eaf: fsub st(3)
  { double v=x5; x2=x2-v; }
  // 0x646eb1: fst dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x2));
  // 0x646eb4: je 0x646ee5
  if ((fa==fb)) goto L_00646ee5;
  // 0x646eb6: fld dword ptr [0x6976e0]
  x1=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x646ebc: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x646ebf: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ec1: fld st(3)
  { double v=x4; x0=(v); }
  // 0x646ec3: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646ec5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646ec7: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646ec9: mov esi, dword ptr [ebp - 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x646ecc: fld st(2)
  { double v=x3; x0=(v); }
  // 0x646ece: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646ed0: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646ed2: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646ed4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646ed6: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x646ed9: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646edb: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646edd: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646edf: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646ee1: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646ee3: fstp st(0)
  x1=x1; (void)0;
L_00646ee5:;
  // 0x646ee5: cmp ecx, 0xc0
  { uint32_t a=ecx, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646eeb: jae 0x646f94
  if ((fa>=fb)) goto L_00646f94;
  // 0x646ef1: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646ef5: je 0x646f26
  if ((fa==fb)) goto L_00646f26;
  // 0x646ef7: fld dword ptr [0x69028c]
  x1=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x646efd: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x646f00: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f02: fld st(3)
  { double v=x4; x0=(v); }
  // 0x646f04: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646f06: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f08: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f0a: mov esi, dword ptr [ebp - 0x40]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x646f0d: fld st(2)
  { double v=x3; x0=(v); }
  // 0x646f0f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f11: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646f13: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f15: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f17: mov esi, dword ptr [ebp - 0x38]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x646f1a: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646f1c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f1e: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646f20: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f22: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f24: fstp st(0)
  x1=x1; (void)0;
L_00646f26:;
  // 0x646f26: fld dword ptr [0x69777c]
  x1=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x646f2c: mov esi, dword ptr [ebp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x646f2f: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f31: fld st(3)
  { double v=x4; x0=(v); }
  // 0x646f33: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646f35: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f37: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f39: mov esi, dword ptr [ebp - 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x646f3c: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f3e: fld st(2)
  { double v=x3; x0=(v); }
  // 0x646f40: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x646f42: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f44: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f46: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x646f49: fld st(1)
  { double v=x2; x0=(v); }
  // 0x646f4b: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f4d: cmp dword ptr [ebp + 0x68], 3
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646f51: fmul st(1)
  { double v=x1; x0=x0*v; }
  goto L_00646f53;
L_00646f52:;
  // 0x646f52: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
L_00646f53:;
  // 0x646f53: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x0=x0+v; }
  // 0x646f55: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x646f57: fstp st(0)
  x1=x1; (void)0;
  // 0x646f59: fstp st(0)
  x2=x2; (void)0;
  // 0x646f5b: fstp st(0)
  x3=x3; (void)0;
  // 0x646f5d: je 0x646f98
  if (zf) goto L_00646f98;
  // 0x646f5f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x4=x4*v; }
  // 0x646f65: mov esi, dword ptr [ebp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x646f68: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f6a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x4=x4+v; }
  // 0x646f6c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x4)); (void)0;
  // 0x646f6e: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x646f71: fld dword ptr [ebp + 0x3c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x646f74: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f76: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x4=x4*v; }
  // 0x646f7c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x4=x4+v; }
  // 0x646f7e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x4)); (void)0;
  // 0x646f80: mov esi, dword ptr [ebp - 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x646f83: fld dword ptr [ebp + 0x40]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x646f86: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x646f88: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x4=x4*v; }
  // 0x646f8e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x4=x4+v; }
  // 0x646f90: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x4)); (void)0;
  // 0x646f92: jmp 0x646f9a
  goto L_00646f9a;
L_00646f94:;
  // 0x646f94: fstp st(0)
  x2=x2; (void)0;
  // 0x646f96: fstp st(0)
  x3=x3; (void)0;
L_00646f98:;
  // 0x646f98: fstp st(0)
  x4=x4; (void)0;
L_00646f9a:;
  // 0x646f9a: fld dword ptr [ebp + 0x50]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x646f9d: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x646fa0: fmul dword ptr [0x7267e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267e8u))); x4=x4*v; }
  // 0x646fa6: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646fa9: fstp dword ptr [ebp + ecx - 0x270]
  W32((uint32_t)(ebp+ecx+0xfffffd90u), rt_u32f((float)x4)); (void)0;
  // 0x646fb0: fld dword ptr [ebp + 0x6c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x646fb3: fmul dword ptr [0x7267ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267ecu))); x4=x4*v; }
  // 0x646fb9: fstp dword ptr [ebp + ecx - 0x26c]
  W32((uint32_t)(ebp+ecx+0xfffffd94u), rt_u32f((float)x4)); (void)0;
  // 0x646fc0: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); x5=x5*v; }
  // 0x646fc6: fstp dword ptr [edi + eax]
  W32((uint32_t)(edi+eax), rt_u32f((float)x5)); (void)0;
  // 0x646fc9: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x646fcc: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646fd2: jb 0x646ddb
  if ((fa<fb)) goto L_00646ddb;
  // 0x646fd8: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x646fdd: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x646fe0: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x646fe3: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x646fe6: lea eax, [ebp - 0x260]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffda0u));
  // 0x646fec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646fed: lea eax, [ebp + 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x646ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff1: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x646ff4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646ff5: call 0x646751
  esp-=4; W32(esp,0x646ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_00646751(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x646ffa: fld dword ptr [0x7267f8]
  x5=((double)rt_f32(R32((uint32_t)(0x7267f8u))));
  // 0x647000: fld dword ptr [ebp + 0x28]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647003: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647006: fmul st(1)
  { double v=x5; x4=x4*v; }
  // 0x647008: lea ecx, [ebp - 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x64700b: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)x4)); (void)0;
  // 0x64700e: fld dword ptr [0x7267fc]
  x4=((double)rt_f32(R32((uint32_t)(0x7267fcu))));
  // 0x647014: fld dword ptr [ebp + 0x2c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x647017: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x647019: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)x3)); (void)0;
  // 0x64701c: fld dword ptr [ebp + 0x30]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x64701f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); x3=x3*v; }
  // 0x647025: fstp dword ptr [ebp - 0x58]
  W32((uint32_t)(ebp+0xffffffa8u), rt_u32f((float)x3)); (void)0;
  // 0x647028: fld dword ptr [ebp + 0x54]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64702b: fmul st(2)
  { double v=x5; x3=x3*v; }
  // 0x64702d: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)x3)); (void)0;
  // 0x647030: fld dword ptr [ebp + 0x58]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x647033: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x647035: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x3)); (void)0;
  // 0x647038: fstp st(0)
  x4=x4; (void)0;
  // 0x64703a: fstp st(0)
  x5=x5; (void)0;
  // 0x64703c: fld dword ptr [ebp + 0x5c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x5cu))));
  // 0x64703f: fmul dword ptr [0x726800]
  { double v=(double)rt_f32(R32((uint32_t)(0x726800u))); x5=x5*v; }
  // 0x647045: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x5)); (void)0;
  // 0x647048: call 0x646352
  esp-=4; W32(esp,0x64704du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x64704d: lea ecx, [ebp + 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x647050: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x647052: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
  // 0x647055: call 0x646352
  esp-=4; W32(esp,0x64705au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_00646352(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x64705a: cmp dword ptr [ebp + 0x64], 4
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64705e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x647060: mov dword ptr [ebp + 0x48], edi
  W32((uint32_t)(ebp+0x48u),edi);
  // 0x647063: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x647065: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647068: jne 0x64707d
  if ((fa!=fb)) goto L_0064707d;
  // 0x64706a: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x64706d: and dword ptr [eax + 4], 0
  { uint32_t r=R32((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x4u),r); }
  // 0x647071: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x647074: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x647078: jmp 0x6474b6
  goto L_006474b6;
L_0064707d:;
  // 0x64707d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x64707f: lea eax, [ebp - 0x60]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa0u));
  // 0x647082: call 0x6461d0
  esp-=4; W32(esp,0x647087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x647087: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x647089: lea eax, [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x64708c: call 0x6461d0
  esp-=4; W32(esp,0x647091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x647091: fld dword ptr [0x7267e8]
  x5=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x647097: fld dword ptr [ebp - 0x60]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x64709a: cmp di, si
  { uint32_t a=(edi&0xffffu), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64709d: fmul st(1)
  { double v=x5; x4=x4*v; }
  // 0x64709f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6470a1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6470a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6470a4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x4)); (void)0;
  // 0x6470a7: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470ab: fld dword ptr [0x7267ec]
  x4=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6470b1: fld dword ptr [ebp - 0x5c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x6470b4: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6470b7: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x6470b9: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x3)); (void)0;
  // 0x6470bc: fld dword ptr [ebp - 0x58]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x6470bf: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); x3=x3*v; }
  // 0x6470c5: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6470c7: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6470ca: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)x3)); (void)0;
  // 0x6470cd: fld dword ptr [ebp + 0x38]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x38u))));
  // 0x6470d0: fmul st(2)
  { double v=x5; x3=x3*v; }
  // 0x6470d2: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)x3)); (void)0;
  // 0x6470d5: fld dword ptr [ebp + 0x3c]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x6470d8: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x6470da: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x3)); (void)0;
  // 0x6470dd: fstp st(0)
  x4=x4; (void)0;
  // 0x6470df: fstp st(0)
  x5=x5; (void)0;
  // 0x6470e1: fld dword ptr [ebp + 0x40]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6470e4: fmul dword ptr [0x7267f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7267f0u))); x5=x5*v; }
  // 0x6470ea: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x5)); (void)0;
  // 0x6470ed: jne 0x647105
  if ((fa!=fb)) goto L_00647105;
  // 0x6470ef: mov word ptr [eax], si
  W16((uint32_t)(eax),(esi&0xffffu));
  // 0x6470f2: mov word ptr [eax + 2], di
  W16((uint32_t)(eax+0x2u),(edi&0xffffu));
  // 0x6470f6: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x6470f9: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6470fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470fe: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6470ff: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647100: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x647103: jmp 0x647119
  goto L_00647119;
L_00647105:;
  // 0x647105: mov word ptr [eax + 2], si
  W16((uint32_t)(eax+0x2u),(esi&0xffffu));
  // 0x647109: mov word ptr [eax], di
  W16((uint32_t)(eax),(edi&0xffffu));
  // 0x64710c: lea esi, [ebp + 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0x54u));
  // 0x64710f: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x647112: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647113: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647114: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647115: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647116: lea esi, [ebp + 0x28]
  esi=(uint32_t)((uint32_t)(ebp+0x28u));
L_00647119:;
  // 0x647119: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x64711c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64711f: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x647122: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647123: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647124: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647125: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x647126: fld dword ptr [ebp - 0x18]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x647129: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x5=x5-v; }
  // 0x64712c: jne 0x64717d
  if (!zf) goto L_0064717d;
  // 0x64712e: fld dword ptr [0x68a8f0]
  x4=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x647134: mov dword ptr [ebp + 0x50], 0x6a0de0
  W32((uint32_t)(ebp+0x50u),0x6a0de0u);
  // 0x64713b: fmul st(1)
  { double v=x5; x4=x4*v; }
  // 0x64713d: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x4=x4+v; }
  // 0x647140: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)x4)); (void)0;
  // 0x647143: fld dword ptr [ebp - 0x14]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647146: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x4=x4-v; }
  // 0x647149: fld dword ptr [0x68a8f0]
  x3=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x64714f: fld st(1)
  { double v=x4; x2=(v); }
  // 0x647151: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x647153: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x2=x2+v; }
  // 0x647156: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)x2)); (void)0;
  // 0x647159: fld dword ptr [ebp - 0x10]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x64715c: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x2=x2-v; }
  // 0x64715f: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)x2));
  // 0x647162: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x647164: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x2=x2+v; }
  // 0x647167: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)x2)); (void)0;
  // 0x64716a: fld dword ptr [ebp - 0xc]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x64716d: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x2=x2-v; }
  // 0x647170: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x647172: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x2=x2+v; }
  // 0x647175: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)x2)); (void)0;
  // 0x647178: jmp 0x647203
  goto L_00647203;
L_0064717d:;
  // 0x64717d: fld dword ptr [0x690660]
  x4=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x647183: mov dword ptr [ebp + 0x50], 0x6a0dd0
  W32((uint32_t)(ebp+0x50u),0x6a0dd0u);
  // 0x64718a: fmul st(1)
  { double v=x5; x4=x4*v; }
  // 0x64718c: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x4=x4+v; }
  // 0x64718f: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)x4)); (void)0;
  // 0x647192: fld dword ptr [ebp - 0x14]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x647195: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x4=x4-v; }
  // 0x647198: fld dword ptr [0x690660]
  x3=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x64719e: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x6471a0: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x3=x3+v; }
  // 0x6471a3: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)x3)); (void)0;
  // 0x6471a6: fld dword ptr [ebp - 0x10]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6471a9: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x3=x3-v; }
  // 0x6471ac: fst dword ptr [ebp + 0x7c]
  W32((uint32_t)(ebp+0x7cu), rt_u32f((float)x3));
  // 0x6471af: fld dword ptr [0x690660]
  x2=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471b5: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x6471b7: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x2=x2+v; }
  // 0x6471ba: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)x2)); (void)0;
  // 0x6471bd: fld dword ptr [ebp - 0xc]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6471c0: fsub dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x2=x2-v; }
  // 0x6471c3: fld dword ptr [0x690660]
  x1=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x6471c9: fmul st(1)
  { double v=x2; x1=x1*v; }
  // 0x6471cb: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x1=x1+v; }
  // 0x6471ce: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)x1)); (void)0;
  // 0x6471d1: fld dword ptr [0x697884]
  x1=((double)rt_f32(R32((uint32_t)(0x697884u))));
  // 0x6471d7: fld st(4)
  { double v=x5; x0=(v); }
  // 0x6471d9: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x6471db: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x0=x0+v; }
  // 0x6471de: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x6471e1: fld st(3)
  { double v=x4; x0=(v); }
  // 0x6471e3: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x6471e5: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x0=x0+v; }
  // 0x6471e8: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x6471eb: fld st(2)
  { double v=x3; x0=(v); }
  // 0x6471ed: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x6471ef: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x0=x0+v; }
  // 0x6471f2: fstp dword ptr [ebp + 0x10]
  W32((uint32_t)(ebp+0x10u), rt_u32f((float)x0)); (void)0;
  // 0x6471f5: fld st(1)
  { double v=x2; x0=(v); }
  // 0x6471f7: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x6471f9: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); x0=x0+v; }
  // 0x6471fc: fstp dword ptr [ebp + 0x14]
  W32((uint32_t)(ebp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x6471ff: fstp st(0)
  x1=x1; (void)0;
  // 0x647201: fstp st(0)
  x2=x2; (void)0;
L_00647203:;
  // 0x647203: fstp st(0)
  x3=x3; (void)0;
  // 0x647205: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647206: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647208: fld st(1)
  { double v=x5; x3=(v); }
  // 0x64720a: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)x3)); (void)0;
  // 0x64720d: fst st(1)
  x5=x4;
  // 0x64720f: fstp st(0)
  x4=x4; (void)0;
  // 0x647211: fld dword ptr [ebp + 0x7c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x7cu))));
  // 0x647214: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x647217: fild dword ptr [ebp + 0x7c]
  x3=((double)(int32_t)R32((uint32_t)(ebp+0x7cu)));
  // 0x64721a: jge 0x647222
  if ((!((fr>>31)&1u))) goto L_00647222;
  // 0x64721c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); x3=x3+v; }
L_00647222:;
  // 0x647222: mov ax, word ptr [ebp + 0x48]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x48u)))&0xffffu);
  // 0x647226: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)x3)); (void)0;
  // 0x647229: cmp word ptr [ebp + 0x4c], ax
  { uint32_t a=R16((uint32_t)(ebp+0x4cu)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64722d: je 0x647246
  if ((fa==fb)) goto L_00647246;
  // 0x64722f: fld st(0)
  { double v=x4; x3=(v); }
  // 0x647231: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x647233: fld st(2)
  { double v=x5; x2=(v); }
  // 0x647235: fmul st(3)
  { double v=x5; x2=x2*v; }
  // 0x647237: faddp st(1)
  x3=x3+x2; (void)0;
  // 0x647239: fld dword ptr [ebp + 0x54]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64723c: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); x2=x2*v; }
  // 0x64723f: faddp st(1)
  x3=x3+x2; (void)0;
  // 0x647241: fdivr dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); x3=v/x3; }
  // 0x647244: jmp 0x647248
  goto L_00647248;
L_00647246:;
  // 0x647246: fldz 
  x3=(0.0);
L_00647248:;
  // 0x647248: fld dword ptr [ebp + 0x54]
  x2=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x64724b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x64724d: fmul st(1)
  { double v=x3; x2=x2*v; }
  // 0x64724f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647250: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647252: lea edi, [ebp - 0x160]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x647258: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)x2)); (void)0;
  // 0x64725b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64725d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64725f: fld st(0)
  { double v=x3; x2=(v); }
  // 0x647261: fmul st(3)
  { double v=x5; x2=x2*v; }
  // 0x647263: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)x2)); (void)0;
  // 0x647266: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x647268: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)x3)); (void)0;
  // 0x64726b: fstp st(0)
  x4=x4; (void)0;
  // 0x64726d: fstp st(0)
  x5=x5; (void)0;
  // 0x64726f: call 0x646310
  esp-=4; W32(esp,0x647274u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-6))&7u;
  // 0x647274: lea eax, [ebp - 0x160]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea0u));
  // 0x64727a: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x64727d: lea eax, [ebp - 0x15c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffea4u));
  // 0x647283: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647285: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x647288: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x64728e: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647290: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x647293: lea eax, [ebp - 0x12c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed4u));
  // 0x647299: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64729b: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x64729e: lea esi, [ebp - 0x258]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffda8u));
  // 0x6472a4: lea edi, [ebp - 0x11c]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffee4u));
  // 0x6472aa: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x6472b0: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6472b2: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6472b4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6472b6: mov dword ptr [ebp + 0x7c], edx
  W32((uint32_t)(ebp+0x7cu),edx);
  // 0x6472b9: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x6472bc: mov dword ptr [ebp + 0x24], eax
  W32((uint32_t)(ebp+0x24u),eax);
L_006472bf:;
  // 0x6472bf: cmp dword ptr [ebp + 0x64], 3
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6472c3: jne 0x6472e3
  if ((fa!=fb)) goto L_006472e3;
  // 0x6472c5: fld dword ptr [ecx + 8]
  x5=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x6472c8: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, x5, v); (void)0; }
  // 0x6472ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-6)))&0xffffu);
  // 0x6472d0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6472d3: jp 0x6472e3
  if (pf) goto L_006472e3;
  // 0x6472d5: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6472d8: or edx, 0xc0000000
  { uint32_t r=edx|0xc0000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6472de: jmp 0x647491
  goto L_00647491;
L_006472e3:;
  // 0x6472e3: fld dword ptr [0x7267e8]
  x5=((double)rt_f32(R32((uint32_t)(0x7267e8u))));
  // 0x6472e9: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6472ec: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); x5=x5*v; }
  // 0x6472ef: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x5=x5+v; }
  // 0x6472f1: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x6472f4: fstp dword ptr [ebp + 0x28]
  W32((uint32_t)(ebp+0x28u), rt_u32f((float)x5)); (void)0;
  // 0x6472f7: fld dword ptr [0x7267ec]
  x5=((double)rt_f32(R32((uint32_t)(0x7267ecu))));
  // 0x6472fd: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); x5=x5*v; }
  // 0x6472ff: fadd dword ptr [ecx + eax]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+eax))); x5=x5+v; }
  // 0x647302: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x647305: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)x5)); (void)0;
  // 0x647308: fld dword ptr [0x7267f0]
  x5=((double)rt_f32(R32((uint32_t)(0x7267f0u))));
  // 0x64730e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); x5=x5*v; }
  // 0x647311: fadd dword ptr [eax + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx))); x5=x5+v; }
  // 0x647314: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)x5)); (void)0;
  // 0x647317: fld dword ptr [ebp + 0x28]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x64731a: fsub dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); x5=x5-v; }
  // 0x64731d: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); x5=x5*v; }
  // 0x647320: fld dword ptr [ebp + 0x30]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647323: fsub dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); x4=x4-v; }
  // 0x647326: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); x4=x4*v; }
  // 0x647329: faddp st(1)
  x5=x5+x4; (void)0;
  // 0x64732b: fld dword ptr [ebp + 0x2c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64732e: fsub dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); x4=x4-v; }
  // 0x647331: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); x4=x4*v; }
  // 0x647334: faddp st(1)
  x5=x5+x4; (void)0;
  // 0x647336: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x5, v);  }
  // 0x64733c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x64733e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647341: jp 0x647349
  if (pf) goto L_00647349;
  // 0x647343: fstp st(0)
  x5=x5; (void)0;
  // 0x647345: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647347: jmp 0x647372
  goto L_00647372;
L_00647349:;
  // 0x647349: fcom dword ptr [ebp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x6cu))); rt_fcom(c, x5, v);  }
  // 0x64734c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-5)))&0xffffu);
  // 0x64734e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647351: jne 0x64735a
  if ((fr!=0)) goto L_0064735a;
  // 0x647353: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647355: fstp st(0)
  x5=x5; (void)0;
  // 0x647357: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647358: jmp 0x647372
  goto L_00647372;
L_0064735a:;
  // 0x64735a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); x5=x5+v; }
  // 0x647360: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)x5)); (void)0;
  // 0x647363: fld dword ptr [ebp + 0x4c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x647366: fistp dword ptr [ebp + 0x18]
  W32((uint32_t)(ebp+0x18u), (uint32_t)rt_fist32(c, x5)); (void)0;
  // 0x647369: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64736c: mov ebx, dword ptr [ebp + 0x50]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x64736f: mov eax, dword ptr [ebx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u)));
L_00647372:;
  // 0x647372: fld dword ptr [ebp + 0x28]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x647375: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x647377: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64737a: fsub dword ptr [ebp + eax - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffd8u))); x5=x5-v; }
  // 0x64737e: shl ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x647381: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x647384: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647386: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x647389: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); x5=x5*v; }
  // 0x64738c: fld dword ptr [ebp + 0x2c]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x2cu))));
  // 0x64738f: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647392: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647395: fsub dword ptr [ebp + eax - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffdcu))); x4=x4-v; }
  // 0x647399: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); x4=x4*v; }
  // 0x64739c: fst dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)x4));
  // 0x64739f: fld dword ptr [ebp + 0x30]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x6473a2: fsub dword ptr [ebp + eax - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax+0xffffffe0u))); x3=x3-v; }
  // 0x6473a6: fmul dword ptr [esi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(esi+ecx))); x3=x3*v; }
  // 0x6473a9: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)x3)); (void)0;
  // 0x6473ac: je 0x6473e2
  if ((fa==fb)) goto L_006473e2;
  // 0x6473ae: mov eax, dword ptr [ebp - 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x6473b1: fld st(1)
  { double v=x5; x3=(v); }
  // 0x6473b3: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); x3=x3*v; }
  // 0x6473b9: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473bb: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x6473bd: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
  // 0x6473bf: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6473c2: fld dword ptr [0x6976e0]
  x3=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x6473c8: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473ca: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x6473cc: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x6473ce: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
  // 0x6473d0: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6473d3: fld dword ptr [ebp + 0x40]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x6473d6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473d8: fmul dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); x3=x3*v; }
  // 0x6473de: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x6473e0: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
L_006473e2:;
  // 0x6473e2: cmp dword ptr [ebp + 0x7c], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6473e6: jae 0x64748d
  if ((fa>=fb)) goto L_0064748d;
  // 0x6473ec: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6473ee: je 0x647424
  if ((fr==0)) goto L_00647424;
  // 0x6473f0: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6473f3: fld st(1)
  { double v=x5; x3=(v); }
  // 0x6473f5: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); x3=x3*v; }
  // 0x6473fb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6473fd: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x6473ff: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
  // 0x647401: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x647404: fld dword ptr [0x69028c]
  x3=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x64740a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64740c: fmul st(1)
  { double v=x4; x3=x3*v; }
  // 0x64740e: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x647410: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
  // 0x647412: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x647415: fld dword ptr [ebp + 0x40]
  x3=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x647418: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64741a: fmul dword ptr [0x69028c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69028cu))); x3=x3*v; }
  // 0x647420: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x647422: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
L_00647424:;
  // 0x647424: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x647427: fld st(1)
  { double v=x5; x3=(v); }
  // 0x647429: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); x3=x3*v; }
  // 0x64742f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647431: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x3=x3+v; }
  // 0x647433: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x3)); (void)0;
  // 0x647435: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x647438: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64743a: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64743d: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); x4=x4*v; }
  // 0x647443: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x4=x4+v; }
  // 0x647445: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x4)); (void)0;
  // 0x647447: fld dword ptr [ebp + 0x40]
  x4=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64744a: fmul dword ptr [0x69777c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69777cu))); x4=x4*v; }
  // 0x647450: fadd dword ptr [edi + ecx]
  { double v=(double)rt_f32(R32((uint32_t)(edi+ecx))); x4=x4+v; }
  // 0x647453: fstp dword ptr [edi + ecx]
  W32((uint32_t)(edi+ecx), rt_u32f((float)x4)); (void)0;
  // 0x647456: je 0x64748f
  if ((fa==fb)) goto L_0064748f;
  // 0x647458: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x5=x5*v; }
  // 0x64745e: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x647461: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647463: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x5=x5+v; }
  // 0x647465: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x5)); (void)0;
  // 0x647467: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x64746a: fld dword ptr [ebp + 0x3c]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x64746d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64746f: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x5=x5*v; }
  // 0x647475: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x5=x5+v; }
  // 0x647477: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x5)); (void)0;
  // 0x647479: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x64747c: fld dword ptr [ebp + 0x40]
  x5=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x64747f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647481: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); x5=x5*v; }
  // 0x647487: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x5=x5+v; }
  // 0x647489: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x5)); (void)0;
  // 0x64748b: jmp 0x647491
  goto L_00647491;
L_0064748d:;
  // 0x64748d: fstp st(0)
  x4=x4; (void)0;
L_0064748f:;
  // 0x64748f: fstp st(0)
  x5=x5; (void)0;
L_00647491:;
  // 0x647491: inc dword ptr [ebp + 0x7c]
  { uint32_t r=(R32((uint32_t)(ebp+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x7cu),r); }
  // 0x647494: add dword ptr [ebp + 0x68], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x647498: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64749b: cmp dword ptr [ebp + 0x7c], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64749f: jb 0x6472bf
  if ((fa<fb)) goto L_006472bf;
  // 0x6474a5: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6474aa: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x6474ad: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
  // 0x6474b0: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6474b3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
L_006474b6:;
  // 0x6474b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6474b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6474b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6474ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6474bb: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6474be: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6474bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-6))&7u; return;
}

void F_006474c0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6474c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6474c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6474c3: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6474c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6474c7: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6474ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6474cb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6474cd: mov si, word ptr [ebx]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x6474d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6474d1: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x6474d4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6474d6: call 0x6461d0
  esp-=4; W32(esp,0x6474dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6474db: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6474dd: mov di, word ptr [ebx + 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x2u)))&0xffffu);
  // 0x6474e1: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x6474e4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6474e6: call 0x6461d0
  esp-=4; W32(esp,0x6474ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006461d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6474eb: cmp si, di
  { uint32_t a=(esi&0xffffu), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6474ee: ja 0x647553
  if ((fa>fb)) goto L_00647553;
  // 0x6474f0: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x6474f6: lea esi, [ebp - 0x18]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6474f9: fld dword ptr [ebp - 0x48]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x6474fc: lea edi, [ebp - 0x28]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x6474ff: fsub dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y2=y2-v; }
  // 0x647502: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647504: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y2=y2+v; }
  // 0x647507: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y2)); (void)0;
  // 0x64750a: fld dword ptr [ebp - 0x44]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x64750d: fsub dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y2=y2-v; }
  // 0x647510: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647512: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y2=y2+v; }
  // 0x647515: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y2)); (void)0;
  // 0x647518: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x64751b: fsub dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y2=y2-v; }
  // 0x64751e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647520: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y2=y2+v; }
  // 0x647523: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y2)); (void)0;
  // 0x647526: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x647529: fsub dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2-v; }
  // 0x64752c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64752e: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y2=y2+v; }
  // 0x647531: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y2)); (void)0;
  // 0x647534: fstp st(0)
  y1=y1; (void)0;
  // 0x647536: fldz 
  y1=(0.0);
  // 0x647538: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x64753b: fldz 
  y1=(0.0);
  // 0x64753d: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x647540: fldz 
  y1=(0.0);
  // 0x647542: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x647545: fldz 
  y1=(0.0);
  // 0x647547: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x64754a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64754b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64754c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64754d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x64754e: jmp 0x6475d3
  goto L_006475d3;
L_00647553:;
  // 0x647553: fld dword ptr [ebp - 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))));
  // 0x647556: fsub dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y1=y1-v; }
  // 0x647559: fld dword ptr [0x690660]
  y2=((double)rt_f32(R32((uint32_t)(0x690660u))));
  // 0x64755f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x647561: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647563: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y3=y3+v; }
  // 0x647566: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y3)); (void)0;
  // 0x647569: fld dword ptr [ebp - 0x44]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x64756c: fsub dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y3=y3-v; }
  // 0x64756f: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3));
  // 0x647572: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647574: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y3=y3+v; }
  // 0x647577: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y3)); (void)0;
  // 0x64757a: fld dword ptr [ebp - 0x40]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x64757d: fsub dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3-v; }
  // 0x647580: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y3));
  // 0x647583: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647585: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x647588: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x64758b: fld dword ptr [ebp - 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x64758e: fsub dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y3=y3-v; }
  // 0x647591: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y3));
  // 0x647594: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x647596: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y3=y3+v; }
  // 0x647599: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y3)); (void)0;
  // 0x64759c: fstp st(0)
  y2=y2; (void)0;
  // 0x64759e: fld dword ptr [0x697884]
  y2=((double)rt_f32(R32((uint32_t)(0x697884u))));
  // 0x6475a4: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6475a6: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6475a8: fadd dword ptr [ebp - 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))); y3=y3+v; }
  // 0x6475ab: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y3)); (void)0;
  // 0x6475ae: fld dword ptr [ebp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x6475b1: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6475b3: fadd dword ptr [ebp - 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))); y3=y3+v; }
  // 0x6475b6: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y3)); (void)0;
  // 0x6475b9: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6475bc: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6475be: fadd dword ptr [ebp - 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))); y3=y3+v; }
  // 0x6475c1: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y3)); (void)0;
  // 0x6475c4: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6475c7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6475c9: fadd dword ptr [ebp - 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))); y3=y3+v; }
  // 0x6475cc: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y3)); (void)0;
  // 0x6475cf: fstp st(0)
  y2=y2; (void)0;
  // 0x6475d1: fstp st(0)
  y1=y1; (void)0;
L_006475d3:;
  // 0x6475d3: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6475d6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6475d9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6475db: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006475dc:;
  // 0x6475dc: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x6475de: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6475e1: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6475e4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6475e6: lea esi, [ebp + edx - 0x58]
  esi=(uint32_t)((uint32_t)(ebp+edx+0xffffffa8u));
  // 0x6475ea: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6475eb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6475ec: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6475ed: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6475f0: shr ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6475f3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6475f4: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6475f5: jne 0x6475dc
  if (!zf) goto L_006475dc;
  // 0x6475f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6475f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6475f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6475fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6475fc: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6475fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006475fe(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6475fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6475ff: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x647601: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x647602: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x647605: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x647606: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x647609: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x64760c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64760d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64760e: call 0x6474c0
  esp-=4; W32(esp,0x647613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006474c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647613: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647615: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647616: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647617: jl 0x64767d
  if ((((fr>>31)&1u))) goto L_0064767d;
  // 0x647619: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64761b: fld dword ptr [0x68f060]
  y1=((double)rt_f32(R32((uint32_t)(0x68f060u))));
  // 0x647621: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x647623: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x647624: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x647627: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00647628:;
  // 0x647628: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x64762a: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64762d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64762f: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x647632: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x647635: jge 0x64763d
  if ((!((fr>>31)&1u))) goto L_0064763d;
  // 0x647637: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0064763d:;
  // 0x64763d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64763f: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x647642: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647644: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647647: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647648: jne 0x647628
  if (!zf) goto L_00647628;
  // 0x64764a: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64764d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x64764f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647650: lea eax, [edi + 0x8c]
  eax=(uint32_t)((uint32_t)(edi+0x8cu));
  // 0x647656: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00647657:;
  // 0x647657: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x647659: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64765c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64765e: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x647661: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x647664: jge 0x64766c
  if ((!((fr>>31)&1u))) goto L_0064766c;
  // 0x647666: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0064766c:;
  // 0x64766c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64766e: shr esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x647671: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647673: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647676: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x647677: jne 0x647657
  if (!zf) goto L_00647657;
  // 0x647679: fstp st(0)
  y1=y1; (void)0;
  // 0x64767b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0064767d:;
  // 0x64767d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64767e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64767f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x647680: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00647681(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647681: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x647682: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x647684: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647687: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x647688: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64768b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64768c: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64768f: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x647692: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647693: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x647694: call 0x6474c0
  esp-=4; W32(esp,0x647699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006474c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647699: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64769b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64769c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64769d: jl 0x6477b9
  if ((((fr>>31)&1u))) goto L_006477b9;
  // 0x6476a3: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6476a5: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x6476ab: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x6476ae: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x6476b1: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x6476b4: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6476b6: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6476b9: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x6476bc: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x6476bf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6476c1: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x6476c4: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6476c7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6476c9: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y2)); (void)0;
  // 0x6476cc: fstp st(0)
  y1=y1; (void)0;
  // 0x6476ce: jbe 0x647712
  if ((fa<=fb)) goto L_00647712;
  // 0x6476d0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6476d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006476d3:;
  // 0x6476d3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6476d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6476d6: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6476d8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6476da: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x6476dd: fild dword ptr [ebp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6476e0: jge 0x6476e8
  if ((!((fr>>31)&1u))) goto L_006476e8;
  // 0x6476e2: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_006476e8:;
  // 0x6476e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6476ea: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1*v; }
  // 0x6476ed: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x6476f0: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x6476f3: jge 0x6476fb
  if ((!((fr>>31)&1u))) goto L_006476fb;
  // 0x6476f5: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006476fb:;
  // 0x6476fb: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2*v; }
  // 0x6476fe: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6476ff: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647702: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x647704: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x64770a: fstp dword ptr [ebp + eax*4 - 0x20]
  W32((uint32_t)(ebp+eax*4u+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x64770e: jb 0x6476d3
  if ((fa<fb)) goto L_006476d3;
  // 0x647710: jmp 0x64775c
  goto L_0064775c;
L_00647712:;
  // 0x647712: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647714: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647715:;
  // 0x647715: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x647717: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647718: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64771a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64771c: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x64771f: fild dword ptr [ebp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x647722: jge 0x64772a
  if ((!((fr>>31)&1u))) goto L_0064772a;
  // 0x647724: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_0064772a:;
  // 0x64772a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64772c: fmul dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y1=y1*v; }
  // 0x64772f: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x647732: fild dword ptr [ebp + 0xc]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x647735: jge 0x64773d
  if ((!((fr>>31)&1u))) goto L_0064773d;
  // 0x647737: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0064773d:;
  // 0x64773d: fmul dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y2=y2*v; }
  // 0x647740: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647741: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647744: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x647746: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x64774c: fstp dword ptr [ebp + eax*4 - 0x20]
  W32((uint32_t)(ebp+eax*4u+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x647750: jb 0x647715
  if ((fa<fb)) goto L_00647715;
  // 0x647752: fldz 
  y1=(0.0);
  // 0x647754: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x647757: fld1 
  y1=(1.0);
  // 0x647759: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
L_0064775c:;
  // 0x64775c: movzx eax, byte ptr [esi + 2]
  eax=(uint32_t)(R8((uint32_t)(esi+0x2u)));
  // 0x647760: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x647762: mov ch, byte ptr [esi + 4]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu)<<8);
  // 0x647765: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x647767: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x647768: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x647769: mov cl, byte ptr [esi + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x64776c: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64776f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x647771: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
L_00647774:;
  // 0x647774: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x647776: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647779: fld dword ptr [ebp + ebx*4 - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+ebx*4u+0xffffffe0u))));
  // 0x64777d: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x647780: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x647782: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x647785: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647786: jne 0x647774
  if (!zf) goto L_00647774;
  // 0x647788: movzx eax, byte ptr [esi + 5]
  eax=(uint32_t)(R8((uint32_t)(esi+0x5u)));
  // 0x64778c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64778e: mov ch, byte ptr [esi + 7]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x7u)))&0xffu)<<8);
  // 0x647791: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x647793: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x647794: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x647795: mov cl, byte ptr [esi + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x647798: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64779b: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64779d: lea eax, [edi + 0x8c]
  eax=(uint32_t)((uint32_t)(edi+0x8cu));
L_006477a3:;
  // 0x6477a3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6477a5: and esi, 7
  { uint32_t r=esi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6477a8: fld dword ptr [ebp + esi*4 - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+esi*4u+0xffffffe0u))));
  // 0x6477ac: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6477af: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x6477b1: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6477b4: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6477b5: jne 0x6477a3
  if (!zf) goto L_006477a3;
  // 0x6477b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006477b9:;
  // 0x6477b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6477ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6477bb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6477bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006477bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6477bd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6477c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6477c3: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6477c7: call 0x646cbc
  esp-=4; W32(esp,0x6477ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646cbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6477cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6477ce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6477cf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6477d0: jl 0x6477d4
  if ((((fr>>31)&1u))) goto L_006477d4;
  // 0x6477d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006477d4:;
  // 0x6477d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006477d5(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6477d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6477d6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6477d8: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6477db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6477dc: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6477df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6477e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6477e1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6477e3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6477e5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6477e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6477e8: lea edi, [ebp - 0x50]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x6477eb: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x6477ed: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x6477f0: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6477f2: call 0x646310
  esp-=4; W32(esp,0x6477f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6477f7: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6477fa: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6477fd: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x647800: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00647803:;
  // 0x647803: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x647806: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x647809: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x64780b: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64780e: fld dword ptr [ebp + ecx - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+ecx+0xffffffb0u))));
  // 0x647812: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1+v; }
  // 0x647814: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x647817: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x64781d: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647823: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x647826: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x647829: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x64782c: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x64782f: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x647832: lea edx, [ebx + eax*4]
  edx=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x647835: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x647837: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x647839: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64783c: shl edi, 0x1c
  { uint32_t n=0x1cu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x64783f: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647841: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647843: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x647846: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x647849: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x64784b: jge 0x647853
  if ((!((fr>>31)&1u))) goto L_00647853;
  // 0x64784d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00647853:;
  // 0x647853: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x647856: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x64785c: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64785f: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647862: fsubr dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=v-y1; }
  // 0x647865: je 0x647877
  if ((fa==fb)) goto L_00647877;
  // 0x647867: fld dword ptr [0x6976e0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x64786d: lea eax, [ebp + ecx - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffb4u));
  // 0x647871: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647873: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647875: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647877:;
  // 0x647877: cmp dword ptr [ebp + 8], 0xc
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64787b: jae 0x6478b6
  if ((fa>=fb)) goto L_006478b6;
  // 0x64787d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64787f: je 0x647891
  if ((fr==0)) goto L_00647891;
  // 0x647881: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x647887: lea eax, [ebp + ecx - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffbcu));
  // 0x64788b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64788d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x64788f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647891:;
  // 0x647891: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647894: fld dword ptr [0x69777c]
  y2=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x64789a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64789c: lea eax, [ebp + ecx - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffc0u));
  // 0x6478a0: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6478a2: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x6478a4: je 0x6478b6
  if ((fa==fb)) goto L_006478b6;
  // 0x6478a6: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x6478ac: lea ecx, [ebp + ecx - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+ecx+0xffffffc4u));
  // 0x6478b0: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x6478b2: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x6478b4: jmp 0x6478b8
  goto L_006478b8;
L_006478b6:;
  // 0x6478b6: fstp st(0)
  y1=y1; (void)0;
L_006478b8:;
  // 0x6478b8: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6478bb: add dword ptr [ebp - 4], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6478bf: cmp dword ptr [ebp + 8], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6478c3: jb 0x647803
  if ((fa<fb)) goto L_00647803;
  // 0x6478c9: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6478ce: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6478d1: fldcw word ptr [ebp + 8]
  c->fcw=R16((uint32_t)(ebp+0x8u));
  // 0x6478d4: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6478d7: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6478da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6478dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6478dd: call 0x646cbc
  esp-=4; W32(esp,0x6478e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646cbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6478e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6478e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6478e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6478e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6478e6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6478e7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6478e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006478e9(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6478e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6478ea: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x6478ee: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6478f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6478f5: mov ebx, dword ptr [ebp + 0x7c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6478f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6478f9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6478fa: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6478fd: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6478ff: mov dword ptr [ebp + 0x68], eax
  W32((uint32_t)(ebp+0x68u),eax);
  // 0x647902: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x647905: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x647907: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647908: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64790a: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x64790d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x64790f: call 0x646310
  esp-=4; W32(esp,0x647914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647914: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647916: mov edi, ebx
  edi=(uint32_t)(ebx);
L_00647918:;
  // 0x647918: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x64791a: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64791d: fld dword ptr [ebp + ecx - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+ecx+0xffffffd0u))));
  // 0x647921: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x647923: fst dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1));
  // 0x647926: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x64792c: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647932: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x647935: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x647938: fistp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x64793b: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x64793e: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x647941: fild dword ptr [ebp + 0x6c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x6cu)));
  // 0x647944: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x64794a: fcom dword ptr [ebp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x68u))); rt_fcom(c, y1, v);  }
  // 0x64794d: fst dword ptr [ebp + ecx + 0x10]
  W32((uint32_t)(ebp+ecx+0x10u), rt_u32f((float)y1));
  // 0x647951: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x647953: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647956: jp 0x64795d
  if (pf) goto L_0064795d;
  // 0x647958: fst dword ptr [ebp + 0x68]
  W32((uint32_t)(ebp+0x68u), rt_u32f((float)y1));
  // 0x64795b: jmp 0x64796a
  goto L_0064796a;
L_0064795d:;
  // 0x64795d: fcom dword ptr [ebp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x64u))); rt_fcom(c, y1, v);  }
  // 0x647960: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x647962: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647965: jne 0x64796a
  if ((fr!=0)) goto L_0064796a;
  // 0x647967: fst dword ptr [ebp + 0x64]
  W32((uint32_t)(ebp+0x64u), rt_u32f((float)y1));
L_0064796a:;
  // 0x64796a: fsubr dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y1=v-y1; }
  // 0x64796d: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x64796f: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x647972: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647975: je 0x647987
  if ((fa==fb)) goto L_00647987;
  // 0x647977: fld dword ptr [0x6976e0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x64797d: lea eax, [ebp + ecx - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffd4u));
  // 0x647981: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647983: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647985: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647987:;
  // 0x647987: cmp edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64798a: jae 0x6479c5
  if ((fa>=fb)) goto L_006479c5;
  // 0x64798c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64798e: je 0x6479a0
  if ((fr==0)) goto L_006479a0;
  // 0x647990: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x647996: lea eax, [ebp + ecx - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffdcu));
  // 0x64799a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x64799c: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x64799e: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_006479a0:;
  // 0x6479a0: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6479a3: fld dword ptr [0x69777c]
  y2=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x6479a9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6479ab: lea eax, [ebp + ecx - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffe0u));
  // 0x6479af: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x6479b1: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x6479b3: je 0x6479c5
  if ((fa==fb)) goto L_006479c5;
  // 0x6479b5: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x6479bb: lea eax, [ebp + ecx - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xffffffe4u));
  // 0x6479bf: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x6479c1: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x6479c3: jmp 0x6479c7
  goto L_006479c7;
L_006479c5:;
  // 0x6479c5: fstp st(0)
  y1=y1; (void)0;
L_006479c7:;
  // 0x6479c7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6479c8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6479cb: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6479ce: jb 0x647918
  if ((fa<fb)) goto L_00647918;
  // 0x6479d4: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x6479d9: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x6479dc: fldcw word ptr [ebp + 0x6c]
  c->fcw=R16((uint32_t)(ebp+0x6cu));
  // 0x6479df: mov esi, dword ptr [ebp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6479e2: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x6479e5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6479e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6479e8: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6479eb: call 0x646cbc
  esp-=4; W32(esp,0x6479f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646cbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6479f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6479f2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6479f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6479f4: jl 0x647d33
  if ((((fr>>31)&1u))) goto L_00647d33;
  // 0x6479fa: fld1 
  y1=(1.0);
  // 0x6479fc: fcomp dword ptr [ebp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6479ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647a01: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647a04: jp 0x647a12
  if (pf) goto L_00647a12;
  // 0x647a06: or byte ptr [esi], 0xff
  { uint32_t r=R8((uint32_t)(esi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x647a09: or byte ptr [esi + 1], 0xff
  { uint32_t r=R8((uint32_t)(esi+0x1u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x1u),r); }
  // 0x647a0d: jmp 0x647acb
  goto L_00647acb;
L_00647a12:;
  // 0x647a12: fldz 
  y1=(0.0);
  // 0x647a14: fcomp dword ptr [ebp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x68u))); rt_fcom(c, y1, v); (void)0; }
  // 0x647a17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647a19: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647a1c: jnp 0x647a32
  if (!pf) goto L_00647a32;
  // 0x647a1e: fld1 
  y1=(1.0);
  // 0x647a20: fcomp dword ptr [ebp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x64u))); rt_fcom(c, y1, v); (void)0; }
  // 0x647a23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647a25: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647a28: jnp 0x647a32
  if (!pf) goto L_00647a32;
  // 0x647a2a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x647a2c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x647a2d: mov dword ptr [ebp + 0x7c], edi
  W32((uint32_t)(ebp+0x7cu),edi);
  // 0x647a30: jmp 0x647a3c
  goto L_00647a3c;
L_00647a32:;
  // 0x647a32: mov dword ptr [ebp + 0x7c], 6
  W32((uint32_t)(ebp+0x7cu),0x6u);
  // 0x647a39: mov edi, dword ptr [ebp + 0x7c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
L_00647a3c:;
  // 0x647a3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x647a3d: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x647a40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647a41: lea eax, [ebp + 0x78]
  eax=(uint32_t)((uint32_t)(ebp+0x78u));
  // 0x647a44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647a45: lea eax, [ebp + 0x6c]
  eax=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x647a48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647a49: call 0x64644c
  esp-=4; W32(esp,0x647a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064644c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647a4e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647a51: call 0x646310
  esp-=4; W32(esp,0x647a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647a56: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x647a59: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x647a5f: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647a65: fstp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x647a68: fld dword ptr [ebp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x6cu))));
  // 0x647a6b: fistp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x647a6e: fld dword ptr [ebp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x78u))));
  // 0x647a71: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x647a74: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x647a7a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647a80: fstp dword ptr [ebp + 0x78]
  W32((uint32_t)(ebp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x647a83: fld dword ptr [ebp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x78u))));
  // 0x647a86: fistp dword ptr [ebp + 0x6c]
  W32((uint32_t)(ebp+0x6cu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x647a89: mov edx, dword ptr [0x70e96fc]
  edx=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x647a8f: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x647a92: mov dword ptr [ebp + 0x78], edx
  W32((uint32_t)(ebp+0x78u),edx);
  // 0x647a95: fldcw word ptr [ebp + 0x78]
  c->fcw=R16((uint32_t)(ebp+0x78u));
  // 0x647a98: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647a9b: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x647a9e: mov dword ptr [ebp + 0x78], edx
  W32((uint32_t)(ebp+0x78u),edx);
  // 0x647aa1: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x647aa4: fild dword ptr [ebp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647aa7: mov dword ptr [ebp + 0x78], edx
  W32((uint32_t)(ebp+0x78u),edx);
  // 0x647aaa: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x647ab0: fild dword ptr [ebp + 0x78]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647ab3: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y2=y2*v; }
  // 0x647ab9: fst dword ptr [ebp + 0x78]
  W32((uint32_t)(ebp+0x78u), rt_u32f((float)y2));
  // 0x647abc: jne 0x647ad8
  if ((fa!=fb)) goto L_00647ad8;
  // 0x647abe: cmp al, cl
  { uint32_t a=(eax&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647ac0: jne 0x647b40
  if ((fa!=fb)) goto L_00647b40;
  // 0x647ac2: fstp st(0)
  y2=y2; (void)0;
  // 0x647ac4: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x647ac6: fstp st(0)
  y1=y1; (void)0;
  // 0x647ac8: mov byte ptr [esi + 1], cl
  W8((uint32_t)(esi+0x1u),(ecx&0xffu));
L_00647acb:;
  // 0x647acb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647acd: lea edi, [esi + 2]
  edi=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x647ad0: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x647ad1: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x647ad3: jmp 0x647d31
  goto L_00647d31;
L_00647ad8:;
  // 0x647ad8: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647adb: jne 0x647b40
  if ((fa!=fb)) goto L_00647b40;
  // 0x647add: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x647adf: fstp st(0)
  y2=y2; (void)0;
  // 0x647ae1: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x647ae4: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x647ae7: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x647aea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647aec: mov byte ptr [esi + 1], cl
  W8((uint32_t)(esi+0x1u),(ecx&0xffu));
  // 0x647aef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647af0:;
  // 0x647af0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x647af2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647af3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x647af5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647af7: mov dword ptr [ebp + 0x78], ecx
  W32((uint32_t)(ebp+0x78u),ecx);
  // 0x647afa: fild dword ptr [ebp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647afd: jge 0x647b05
  if ((!((fr>>31)&1u))) goto L_00647b05;
  // 0x647aff: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00647b05:;
  // 0x647b05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647b07: fmul dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1*v; }
  // 0x647b0a: mov dword ptr [ebp + 0x78], eax
  W32((uint32_t)(ebp+0x78u),eax);
  // 0x647b0d: fild dword ptr [ebp + 0x78]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647b10: jge 0x647b18
  if ((!((fr>>31)&1u))) goto L_00647b18;
  // 0x647b12: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00647b18:;
  // 0x647b18: fmul dword ptr [ebp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x34u))); y2=y2*v; }
  // 0x647b1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647b1c: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647b1f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x647b21: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x647b27: fstp dword ptr [ebp + eax*4 + 0x30]
  W32((uint32_t)(ebp+eax*4u+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x647b2b: jb 0x647af0
  if ((fa<fb)) goto L_00647af0;
  // 0x647b2d: fldz 
  y1=(0.0);
  // 0x647b2f: mov dword ptr [ebp + 0x60], 0x6a0e0c
  W32((uint32_t)(ebp+0x60u),0x6a0e0cu);
  // 0x647b36: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x647b39: fld1 
  y1=(1.0);
  // 0x647b3b: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x647b3e: jmp 0x647b92
  goto L_00647b92;
L_00647b40:;
  // 0x647b40: mov byte ptr [esi + 1], al
  W8((uint32_t)(esi+0x1u),(eax&0xffu));
  // 0x647b43: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x647b46: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647b48: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x647b4b: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x647b4d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647b4e:;
  // 0x647b4e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x647b50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647b51: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x647b53: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647b55: mov dword ptr [ebp + 0x78], ecx
  W32((uint32_t)(ebp+0x78u),ecx);
  // 0x647b58: fild dword ptr [ebp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647b5b: jge 0x647b63
  if ((!((fr>>31)&1u))) goto L_00647b63;
  // 0x647b5d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00647b63:;
  // 0x647b63: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647b65: fmul dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1*v; }
  // 0x647b68: mov dword ptr [ebp + 0x78], eax
  W32((uint32_t)(ebp+0x78u),eax);
  // 0x647b6b: fild dword ptr [ebp + 0x78]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647b6e: jge 0x647b76
  if ((!((fr>>31)&1u))) goto L_00647b76;
  // 0x647b70: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00647b76:;
  // 0x647b76: fmul dword ptr [ebp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x34u))); y2=y2*v; }
  // 0x647b79: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647b7a: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647b7d: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x647b7f: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x647b85: fstp dword ptr [ebp + eax*4 + 0x30]
  W32((uint32_t)(ebp+eax*4u+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x647b89: jb 0x647b4e
  if ((fa<fb)) goto L_00647b4e;
  // 0x647b8b: mov dword ptr [ebp + 0x60], 0x6a0dec
  W32((uint32_t)(ebp+0x60u),0x6a0decu);
L_00647b92:;
  // 0x647b92: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x647b93: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647b95: mov dword ptr [ebp + 0x78], edi
  W32((uint32_t)(ebp+0x78u),edi);
  // 0x647b98: fild dword ptr [ebp + 0x78]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x78u)));
  // 0x647b9b: jge 0x647ba3
  if ((!((fr>>31)&1u))) goto L_00647ba3;
  // 0x647b9d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00647ba3:;
  // 0x647ba3: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x647ba6: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647ba9: fcomp dword ptr [ebp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x647bac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647bae: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647bb1: jnp 0x647bbe
  if (!pf) goto L_00647bbe;
  // 0x647bb3: fld dword ptr [ebp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x34u))));
  // 0x647bb6: fsub dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1-v; }
  // 0x647bb9: fdivr dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y1=v/y1; }
  // 0x647bbc: jmp 0x647bc0
  goto L_00647bc0;
L_00647bbe:;
  // 0x647bbe: fldz 
  y1=(0.0);
L_00647bc0:;
  // 0x647bc0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x647bc2: fstp dword ptr [ebp + 0x5c]
  W32((uint32_t)(ebp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x647bc5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647bc6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647bc8: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x647bcb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x647bcd: call 0x646310
  esp-=4; W32(esp,0x647bd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00646310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x647bd2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647bd4: lea ecx, [esi + 3]
  ecx=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x647bd7: mov dword ptr [ebp + 0x68], ebx
  W32((uint32_t)(ebp+0x68u),ebx);
L_00647bda:;
  // 0x647bda: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x647bdd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647bdf: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647be1: mov dword ptr [ebp + 0x78], edx
  W32((uint32_t)(ebp+0x78u),edx);
  // 0x647be4: mov dword ptr [ebp + 0x6c], esi
  W32((uint32_t)(ebp+0x6cu),esi);
  // 0x647be7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x647be9: jae 0x647d05
  if ((fa>=fb)) goto L_00647d05;
  // 0x647bef: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x647bf2: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
L_00647bf5:;
  // 0x647bf5: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x647bf8: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x647bfa: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x647bfd: fld dword ptr [ebp + esi - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+esi+0xffffffd0u))));
  // 0x647c01: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647c03: fst dword ptr [ebp + 0x78]
  W32((uint32_t)(ebp+0x78u), rt_u32f((float)y1));
  // 0x647c06: fsub dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y1=y1-v; }
  // 0x647c09: fmul dword ptr [ebp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x5cu))); y1=y1*v; }
  // 0x647c0c: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x647c12: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x647c14: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647c17: jp 0x647c3c
  if (pf) goto L_00647c3c;
  // 0x647c19: cmp dword ptr [ebp + 0x7c], 6
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647c1d: fstp st(0)
  y1=y1; (void)0;
  // 0x647c1f: jne 0x647c38
  if ((fa!=fb)) goto L_00647c38;
  // 0x647c21: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x647c24: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x647c2a: fcomp dword ptr [ebp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x647c2d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647c2f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647c32: jne 0x647c38
  if ((fr!=0)) goto L_00647c38;
  // 0x647c34: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x647c36: jmp 0x647c69
  goto L_00647c69;
L_00647c38:;
  // 0x647c38: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647c3a: jmp 0x647c89
  goto L_00647c89;
L_00647c3c:;
  // 0x647c3c: fcom dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); rt_fcom(c, y1, v);  }
  // 0x647c3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x647c41: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647c44: jne 0x647c71
  if ((fr!=0)) goto L_00647c71;
  // 0x647c46: cmp dword ptr [ebp + 0x7c], 6
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647c4a: fstp st(0)
  y1=y1; (void)0;
  // 0x647c4c: jne 0x647c6c
  if ((fa!=fb)) goto L_00647c6c;
  // 0x647c4e: fld dword ptr [ebp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x34u))));
  // 0x647c51: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x647c57: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x647c5d: fcomp dword ptr [ebp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x647c60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x647c62: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x647c65: jp 0x647c6c
  if (pf) goto L_00647c6c;
  // 0x647c67: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_00647c69:;
  // 0x647c69: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x647c6a: jmp 0x647c89
  goto L_00647c89;
L_00647c6c:;
  // 0x647c6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647c6e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x647c6f: jmp 0x647c89
  goto L_00647c89;
L_00647c71:;
  // 0x647c71: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x647c77: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x647c7a: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x647c7d: fistp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x647c80: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x647c83: mov edi, dword ptr [ebp + 0x60]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x647c86: mov eax, dword ptr [edi + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edi+eax*4u)));
L_00647c89:;
  // 0x647c89: fld dword ptr [ebp + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x78u))));
  // 0x647c8c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x647c8e: fsub dword ptr [ebp + eax*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+eax*4u+0x30u))); y1=y1-v; }
  // 0x647c92: shl edi, 0x15
  { uint32_t n=0x15u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x647c95: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x647c98: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x647c9a: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x647c9c: and edi, 3
  { uint32_t r=edi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x647c9f: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647ca2: je 0x647cb4
  if ((fa==fb)) goto L_00647cb4;
  // 0x647ca4: fld dword ptr [0x6976e0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976e0u))));
  // 0x647caa: lea eax, [ebp + esi - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+esi+0xffffffd4u));
  // 0x647cae: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647cb0: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647cb2: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647cb4:;
  // 0x647cb4: cmp ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647cb7: jae 0x647cf2
  if ((fa>=fb)) goto L_00647cf2;
  // 0x647cb9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647cbb: je 0x647ccd
  if ((fr==0)) goto L_00647ccd;
  // 0x647cbd: fld dword ptr [0x69028c]
  y2=((double)rt_f32(R32((uint32_t)(0x69028cu))));
  // 0x647cc3: lea eax, [ebp + esi - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+esi+0xffffffdcu));
  // 0x647cc7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647cc9: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647ccb: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
L_00647ccd:;
  // 0x647ccd: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647cd0: fld dword ptr [0x69777c]
  y2=((double)rt_f32(R32((uint32_t)(0x69777cu))));
  // 0x647cd6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x647cd8: lea eax, [ebp + esi - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+esi+0xffffffe0u));
  // 0x647cdc: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x647cde: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x647ce0: je 0x647cf2
  if ((fa==fb)) goto L_00647cf2;
  // 0x647ce2: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x647ce8: lea eax, [ebp + esi - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+esi+0xffffffe4u));
  // 0x647cec: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x647cee: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x647cf0: jmp 0x647cf4
  goto L_00647cf4;
L_00647cf2:;
  // 0x647cf2: fstp st(0)
  y1=y1; (void)0;
L_00647cf4:;
  // 0x647cf4: add dword ptr [ebp + 0x64], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x64u),r); }
  // 0x647cf8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x647cf9: cmp ebx, dword ptr [ebp + 0x6c]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x6cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647cfc: jb 0x647bf5
  if ((fa<fb)) goto L_00647bf5;
  // 0x647d02: mov dword ptr [ebp + 0x78], edx
  W32((uint32_t)(ebp+0x78u),edx);
L_00647d05:;
  // 0x647d05: mov al, byte ptr [ebp + 0x7a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x7au)))&0xffu);
  // 0x647d08: add dword ptr [ebp + 0x68], 0x80
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x68u),r); }
  // 0x647d0f: mov byte ptr [ecx + 1], al
  W8((uint32_t)(ecx+0x1u),(eax&0xffu));
  // 0x647d12: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x647d15: mov byte ptr [ecx - 1], dl
  W8((uint32_t)(ecx+0xffffffffu),(edx&0xffu));
  // 0x647d18: mov byte ptr [ecx], dh
  W8((uint32_t)(ecx),((edx>>8)&0xffu));
  // 0x647d1a: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x647d1d: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x647d20: jb 0x647bda
  if ((fa<fb)) goto L_00647bda;
  // 0x647d26: mov eax, dword ptr [0x70e96fc]
  eax=(uint32_t)(R32((uint32_t)(0x70e96fcu)));
  // 0x647d2b: mov dword ptr [ebp + 0x7c], eax
  W32((uint32_t)(ebp+0x7cu),eax);
  // 0x647d2e: fldcw word ptr [ebp + 0x7c]
  c->fcw=R16((uint32_t)(ebp+0x7cu));
L_00647d31:;
  // 0x647d31: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647d33:;
  // 0x647d33: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x647d34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x647d35: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x647d36: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x647d39: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x647d3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00647d3b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647d3b: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647d3f: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647d43: call 0x6475fe
  esp-=4; W32(esp,0x647d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006475fe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647d48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647d4a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647d4b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647d4c: jl 0x647d5d
  if ((((fr>>31)&1u))) goto L_00647d5d;
  // 0x647d4e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x647d52: call 0x64621c
  esp-=4; W32(esp,0x647d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064621c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647d57: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647d59: jl 0x647d5d
  if ((((fr>>31)&1u))) goto L_00647d5d;
  // 0x647d5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647d5d:;
  // 0x647d5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00647d5e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647d5e: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647d62: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647d66: call 0x647681
  esp-=4; W32(esp,0x647d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00647681(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647d6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647d6d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647d6e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647d6f: jl 0x647d80
  if ((((fr>>31)&1u))) goto L_00647d80;
  // 0x647d71: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x647d75: call 0x64621c
  esp-=4; W32(esp,0x647d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064621c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647d7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647d7c: jl 0x647d80
  if ((((fr>>31)&1u))) goto L_00647d80;
  // 0x647d7e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647d80:;
  // 0x647d80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00647d81(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647d81: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x647d82: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x647d84: sub esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647d8a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x647d8d: lea ecx, [ebp - 0x100]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x647d93: call 0x64629a
  esp-=4; W32(esp,0x647d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064629a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647d98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647d9a: jl 0x647db3
  if ((((fr>>31)&1u))) goto L_00647db3;
  // 0x647d9c: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x647da2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647da3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647da6: call 0x6477d5
  esp-=4; W32(esp,0x647dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006477d5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647dab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647dad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647dae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647daf: jl 0x647db3
  if ((((fr>>31)&1u))) goto L_00647db3;
  // 0x647db1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647db3:;
  // 0x647db3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x647db4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00647db5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647db5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x647db6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x647db8: sub esp, 0x100
  { uint32_t a=esp, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x647dbe: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x647dc1: lea ecx, [ebp - 0x100]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x647dc7: call 0x64629a
  esp-=4; W32(esp,0x647dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064629a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647dcc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647dce: jl 0x647de7
  if ((((fr>>31)&1u))) goto L_00647de7;
  // 0x647dd0: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x647dd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x647dd7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x647dda: call 0x6478e9
  esp-=4; W32(esp,0x647ddfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006478e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x647ddf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x647de1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647de2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x647de3: jl 0x647de7
  if ((((fr>>31)&1u))) goto L_00647de7;
  // 0x647de5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00647de7:;
  // 0x647de7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x647de8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00647df0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647df0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x647df4: mov dword ptr [eax], 0x64cb30
  W32((uint32_t)(eax),0x64cb30u);
  // 0x647dfa: mov dword ptr [eax + 4], 0x64ccc0
  W32((uint32_t)(eax+0x4u),0x64ccc0u);
  // 0x647e01: mov dword ptr [eax + 8], 0x64ce60
  W32((uint32_t)(eax+0x8u),0x64ce60u);
  // 0x647e08: mov dword ptr [eax + 0xc], 0x64cf10
  W32((uint32_t)(eax+0xcu),0x64cf10u);
  // 0x647e0f: mov dword ptr [eax + 0x10], 0x64d490
  W32((uint32_t)(eax+0x10u),0x64d490u);
  // 0x647e16: mov dword ptr [eax + 0x14], 0x64cbd0
  W32((uint32_t)(eax+0x14u),0x64cbd0u);
  // 0x647e1d: mov dword ptr [eax + 0x18], 0x64cc10
  W32((uint32_t)(eax+0x18u),0x64cc10u);
  // 0x647e24: mov dword ptr [eax + 0x24], 0x64cb70
  W32((uint32_t)(eax+0x24u),0x64cb70u);
  // 0x647e2b: mov dword ptr [eax + 0x28], 0x64cd70
  W32((uint32_t)(eax+0x28u),0x64cd70u);
  // 0x647e32: mov dword ptr [eax + 0x1c], 0x64d050
  W32((uint32_t)(eax+0x1cu),0x64d050u);
  // 0x647e39: mov dword ptr [eax + 0x20], 0x64d680
  W32((uint32_t)(eax+0x20u),0x64d680u);
  // 0x647e40: mov dword ptr [eax + 0x54], 0x64d110
  W32((uint32_t)(eax+0x54u),0x64d110u);
  // 0x647e47: mov dword ptr [eax + 0x40], 0x64d5e0
  W32((uint32_t)(eax+0x40u),0x64d5e0u);
  // 0x647e4e: mov dword ptr [eax + 0x50], 0x64e2b0
  W32((uint32_t)(eax+0x50u),0x64e2b0u);
  // 0x647e55: mov dword ptr [eax + 0xb0], 0x64e350
  W32((uint32_t)(eax+0xb0u),0x64e350u);
  // 0x647e5f: mov dword ptr [eax + 0x4c], 0x64e220
  W32((uint32_t)(eax+0x4cu),0x64e220u);
  // 0x647e66: mov dword ptr [eax + 0x60], 0x64e3c0
  W32((uint32_t)(eax+0x60u),0x64e3c0u);
  // 0x647e6d: mov dword ptr [eax + 0x64], 0x64e4e0
  W32((uint32_t)(eax+0x64u),0x64e4e0u);
  // 0x647e74: mov dword ptr [eax + 0x58], 0x64dcf0
  W32((uint32_t)(eax+0x58u),0x64dcf0u);
  // 0x647e7b: mov dword ptr [eax + 0x48], 0x64d280
  W32((uint32_t)(eax+0x48u),0x64d280u);
  // 0x647e82: mov dword ptr [eax + 0xc4], 0x64d9f0
  W32((uint32_t)(eax+0xc4u),0x64d9f0u);
  // 0x647e8c: mov dword ptr [eax + 0xc8], 0x64d7f0
  W32((uint32_t)(eax+0xc8u),0x64d7f0u);
  // 0x647e96: mov dword ptr [eax + 0xcc], 0x64dbe0
  W32((uint32_t)(eax+0xccu),0x64dbe0u);
  // 0x647ea0: mov dword ptr [eax + 0xd0], 0x64dab0
  W32((uint32_t)(eax+0xd0u),0x64dab0u);
  // 0x647eaa: mov dword ptr [eax + 0xd4], 0x64d940
  W32((uint32_t)(eax+0xd4u),0x64d940u);
  // 0x647eb4: mov dword ptr [eax + 0xd8], 0x64dc40
  W32((uint32_t)(eax+0xd8u),0x64dc40u);
  // 0x647ebe: mov dword ptr [eax + 0x44], 0x64db50
  W32((uint32_t)(eax+0x44u),0x64db50u);
  // 0x647ec5: mov dword ptr [eax + 0xbc], 0x64d8b0
  W32((uint32_t)(eax+0xbcu),0x64d8b0u);
  // 0x647ecf: mov dword ptr [eax + 0xc0], 0x64dc90
  W32((uint32_t)(eax+0xc0u),0x64dc90u);
  // 0x647ed9: mov dword ptr [eax + 0x2c], 0x64de40
  W32((uint32_t)(eax+0x2cu),0x64de40u);
  // 0x647ee0: mov dword ptr [eax + 0x6c], 0x64dfe0
  W32((uint32_t)(eax+0x6cu),0x64dfe0u);
  // 0x647ee7: mov dword ptr [eax + 0x34], 0x64df00
  W32((uint32_t)(eax+0x34u),0x64df00u);
  // 0x647eee: mov dword ptr [eax + 0x70], 0x64e150
  W32((uint32_t)(eax+0x70u),0x64e150u);
  // 0x647ef5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00647f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x647f00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x647f04: mov dword ptr [eax + 0x70], 0x64f5b0
  W32((uint32_t)(eax+0x70u),0x64f5b0u);
  // 0x647f0b: mov dword ptr [eax], 0x64cb30
  W32((uint32_t)(eax),0x64cb30u);
  // 0x647f11: mov dword ptr [eax + 0x34], 0x64f330
  W32((uint32_t)(eax+0x34u),0x64f330u);
  // 0x647f18: mov dword ptr [eax + 0x6c], 0x64f420
  W32((uint32_t)(eax+0x6cu),0x64f420u);
  // 0x647f1f: mov dword ptr [eax + 0x2c], 0x64f260
  W32((uint32_t)(eax+0x2cu),0x64f260u);
  // 0x647f26: mov dword ptr [eax + 0xc0], 0x64dc90
  W32((uint32_t)(eax+0xc0u),0x64dc90u);
  // 0x647f30: mov dword ptr [eax + 0xbc], 0x64d8b0
  W32((uint32_t)(eax+0xbcu),0x64d8b0u);
  // 0x647f3a: mov dword ptr [eax + 0x44], 0x64db50
  W32((uint32_t)(eax+0x44u),0x64db50u);
  // 0x647f41: mov dword ptr [eax + 0xd8], 0x64dc40
  W32((uint32_t)(eax+0xd8u),0x64dc40u);
  // 0x647f4b: mov dword ptr [eax + 0xd4], 0x64d940
  W32((uint32_t)(eax+0xd4u),0x64d940u);
  // 0x647f55: mov dword ptr [eax + 0xd0], 0x64dab0
  W32((uint32_t)(eax+0xd0u),0x64dab0u);
  // 0x647f5f: mov dword ptr [eax + 0xcc], 0x64dbe0
  W32((uint32_t)(eax+0xccu),0x64dbe0u);
  // 0x647f69: mov dword ptr [eax + 0xc8], 0x64d7f0
  W32((uint32_t)(eax+0xc8u),0x64d7f0u);
  // 0x647f73: mov dword ptr [eax + 0xc4], 0x64d9f0
  W32((uint32_t)(eax+0xc4u),0x64d9f0u);
  // 0x647f7d: mov dword ptr [eax + 0x48], 0x64ec80
  W32((uint32_t)(eax+0x48u),0x64ec80u);
  // 0x647f84: mov dword ptr [eax + 0x58], 0x64dcf0
  W32((uint32_t)(eax+0x58u),0x64dcf0u);
  // 0x647f8b: mov dword ptr [eax + 0x64], 0x64f970
  W32((uint32_t)(eax+0x64u),0x64f970u);
  // 0x647f92: mov dword ptr [eax + 0x60], 0x64f850
  W32((uint32_t)(eax+0x60u),0x64f850u);
  // 0x647f99: mov dword ptr [eax + 0x7c], 0x64f1d0
  W32((uint32_t)(eax+0x7cu),0x64f1d0u);
  // 0x647fa0: mov dword ptr [eax + 0x78], 0x64f150
  W32((uint32_t)(eax+0x78u),0x64f150u);
  // 0x647fa7: mov dword ptr [eax + 0x4c], 0x64e220
  W32((uint32_t)(eax+0x4cu),0x64e220u);
  // 0x647fae: mov dword ptr [eax + 0x50], 0x64e2b0
  W32((uint32_t)(eax+0x50u),0x64e2b0u);
  // 0x647fb5: mov dword ptr [eax + 0x40], 0x64f0a0
  W32((uint32_t)(eax+0x40u),0x64f0a0u);
  // 0x647fbc: mov dword ptr [eax + 0x54], 0x64eb00
  W32((uint32_t)(eax+0x54u),0x64eb00u);
  // 0x647fc3: mov dword ptr [eax + 0x20], 0x64d680
  W32((uint32_t)(eax+0x20u),0x64d680u);
  // 0x647fca: mov dword ptr [eax + 0x1c], 0x64ea30
  W32((uint32_t)(eax+0x1cu),0x64ea30u);
  // 0x647fd1: mov dword ptr [eax + 0x28], 0x64e720
  W32((uint32_t)(eax+0x28u),0x64e720u);
  // 0x647fd8: mov dword ptr [eax + 0x24], 0x64cb70
  W32((uint32_t)(eax+0x24u),0x64cb70u);
  // 0x647fdf: mov dword ptr [eax + 0x18], 0x64e5a0
  W32((uint32_t)(eax+0x18u),0x64e5a0u);
  // 0x647fe6: mov dword ptr [eax + 0x14], 0x64cbd0
  W32((uint32_t)(eax+0x14u),0x64cbd0u);
  // 0x647fed: mov dword ptr [eax + 0x10], 0x64ef40
  W32((uint32_t)(eax+0x10u),0x64ef40u);
  // 0x647ff4: mov dword ptr [eax + 0xc], 0x64e8e0
  W32((uint32_t)(eax+0xcu),0x64e8e0u);
  // 0x647ffb: mov dword ptr [eax + 8], 0x64e820
  W32((uint32_t)(eax+0x8u),0x64e820u);
  // 0x648002: mov dword ptr [eax + 4], 0x64e660
  W32((uint32_t)(eax+0x4u),0x64e660u);
  // 0x648009: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
