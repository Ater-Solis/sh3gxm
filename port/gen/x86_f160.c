#include "x86rt.h"
#include "x86_funcs.h"

void F_0062e2fd(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e2fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e2fe: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e300: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e303: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62e306: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62e309: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e30a: call 0x62d075
  esp-=4; W32(esp,0x62e30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062d075(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e30f: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e312: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x62e318: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62e31b: fld dword ptr [ebp - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e31e: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x62e324: fld dword ptr [ebp - 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e327: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y3=y3*v; }
  // 0x62e32d: fst dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y3));
  // 0x62e330: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x62e336: fld dword ptr [ebp - 0x10]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e339: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62e33b: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x62e33d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y5)); (void)0;
  // 0x62e33f: fld st(2)
  { double v=y2; y5=(v); }
  // 0x62e341: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y5=y5*v; }
  // 0x62e344: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y5)); (void)0;
  // 0x62e347: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62e349: fmul dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y5=y5*v; }
  // 0x62e34c: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y5)); (void)0;
  // 0x62e34f: fldz 
  y5=(0.0);
  // 0x62e351: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y5)); (void)0;
  // 0x62e354: fld dword ptr [ebp - 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e357: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62e359: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x62e35c: fld dword ptr [ebp - 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e35f: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62e361: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x62e363: fstp dword ptr [eax + 0x14]
  W32((uint32_t)(eax+0x14u), rt_u32f((float)y5)); (void)0;
  // 0x62e366: fld st(1)
  { double v=y3; y5=(v); }
  // 0x62e368: fmul dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y5=y5*v; }
  // 0x62e36b: fstp dword ptr [eax + 0x18]
  W32((uint32_t)(eax+0x18u), rt_u32f((float)y5)); (void)0;
  // 0x62e36e: fldz 
  y5=(0.0);
  // 0x62e370: fstp dword ptr [eax + 0x1c]
  W32((uint32_t)(eax+0x1cu), rt_u32f((float)y5)); (void)0;
  // 0x62e373: fld dword ptr [ebp - 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e376: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x62e378: fstp dword ptr [eax + 0x20]
  W32((uint32_t)(eax+0x20u), rt_u32f((float)y5)); (void)0;
  // 0x62e37b: fld dword ptr [ebp - 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e37e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x62e380: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y5)); (void)0;
  // 0x62e383: fld dword ptr [ebp - 8]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e386: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x62e388: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x62e38a: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y5)); (void)0;
  // 0x62e38d: fstp st(0)
  y4=y4; (void)0;
  // 0x62e38f: fstp st(0)
  y3=y3; (void)0;
  // 0x62e391: fldz 
  y3=(0.0);
  // 0x62e393: fstp dword ptr [eax + 0x2c]
  W32((uint32_t)(eax+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x62e396: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e399: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x62e39b: fstp dword ptr [eax + 0x30]
  W32((uint32_t)(eax+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x62e39e: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e3a1: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x62e3a3: fstp dword ptr [eax + 0x34]
  W32((uint32_t)(eax+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x62e3a6: fstp st(0)
  y2=y2; (void)0;
  // 0x62e3a8: fstp st(0)
  y1=y1; (void)0;
  // 0x62e3aa: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x62e3ad: fmul dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1*v; }
  // 0x62e3b0: fstp dword ptr [eax + 0x38]
  W32((uint32_t)(eax+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e3b3: fld1 
  y1=(1.0);
  // 0x62e3b5: fstp dword ptr [eax + 0x3c]
  W32((uint32_t)(eax+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x62e3b8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e3b9: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062e3bc(CPU *c) {
  uint32_t ft0=c->ftop; double y8=0.0,y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e3bc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e3bd: lea ebp, [esp - 0x5c]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffa4u));
  // 0x62e3c1: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e3c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e3c8: mov esi, dword ptr [ebp + 0x70]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x62e3cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e3cc: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62e3cf: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3d0: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3d1: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3d2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3d3: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x62e3d6: lea edi, [ebp + 0xc]
  edi=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62e3d9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3da: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3db: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3dc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3dd: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62e3e0: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y1=y1+v; }
  // 0x62e3e3: fld dword ptr [ebp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62e3e6: mov esi, dword ptr [ebp + 0x78]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62e3e9: fadd dword ptr [ebp - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))); y2=y2+v; }
  // 0x62e3ec: lea edi, [ebp + 0x3c]
  edi=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e3ef: fld dword ptr [ebp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62e3f2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e3f3: fadd dword ptr [ebp - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))); y3=y3+v; }
  // 0x62e3f6: fld dword ptr [ebp + 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62e3f9: fadd dword ptr [ebp - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))); y4=y4+v; }
  // 0x62e3fc: fld dword ptr [ebp - 0x24]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62e3ff: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e400: fsub dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y5=y5-v; }
  // 0x62e403: fld dword ptr [ebp - 0x20]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x62e406: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y6=y6-v; }
  // 0x62e409: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e40a: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y6)); (void)0;
  // 0x62e40d: fld dword ptr [ebp - 0x1c]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x62e410: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y6=y6-v; }
  // 0x62e413: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e414: mov esi, dword ptr [ebp + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x62e417: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y6)); (void)0;
  // 0x62e41a: lea edi, [ebp - 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e41d: fld dword ptr [ebp - 0x18]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e420: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e421: fsub dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y6=y6-v; }
  // 0x62e424: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e425: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y6)); (void)0;
  // 0x62e428: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e42a: fmul st(2)
  { double v=y4; y6=y6*v; }
  // 0x62e42c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e42d: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62e42f: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x62e431: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e432: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e434: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62e436: fmul st(5)
  { double v=y2; y7=y7*v; }
  // 0x62e438: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e43a: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62e43c: fmul st(6)
  { double v=y1; y7=y7*v; }
  // 0x62e43e: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e440: fld dword ptr [ebp + 0x58]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x62e443: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y7=y7*v; }
  // 0x62e446: fld dword ptr [ebp + 0x54]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x62e449: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y8=y8*v; }
  // 0x62e44c: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e44e: fld dword ptr [ebp + 0x50]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x62e451: fmul dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y8=y8*v; }
  // 0x62e454: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e456: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62e458: fmul st(3)
  { double v=y5; y8=y8*v; }
  // 0x62e45a: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e45c: fcompp 
  rt_fcom(c, y7, y6); (void)0; (void)0;
  // 0x62e45e: fstp st(0)
  y5=y5; (void)0;
  // 0x62e460: fstp st(0)
  y4=y4; (void)0;
  // 0x62e462: fstp st(0)
  y3=y3; (void)0;
  // 0x62e464: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62e466: fstp st(0)
  y2=y2; (void)0;
  // 0x62e468: fstp st(0)
  y1=y1; (void)0;
  // 0x62e46a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e46d: jne 0x62e499
  if ((fr!=0)) goto L_0062e499;
  // 0x62e46f: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x62e472: lea esi, [ebp + 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e475: fchs 
  y1=-y1;
  // 0x62e477: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62e47a: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62e47d: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x62e480: fchs 
  y1=-y1;
  // 0x62e482: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62e485: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x62e488: fchs 
  y1=-y1;
  // 0x62e48a: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62e48d: fld dword ptr [ebp - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x62e490: fchs 
  y1=-y1;
  // 0x62e492: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e495: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e496: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e497: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e498: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_0062e499:;
  // 0x62e499: fld dword ptr [ebp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x62e49c: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1+v; }
  // 0x62e49f: fld dword ptr [ebp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x62e4a2: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2+v; }
  // 0x62e4a5: fld dword ptr [ebp + 0x44]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x44u))));
  // 0x62e4a8: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y3=y3+v; }
  // 0x62e4ab: fld dword ptr [ebp + 0x48]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x62e4ae: fadd dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y4=y4+v; }
  // 0x62e4b1: fld dword ptr [ebp + 0xc]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x62e4b4: fsub dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y5=y5-v; }
  // 0x62e4b7: fld dword ptr [ebp + 0x10]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x10u))));
  // 0x62e4ba: fsub dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y6=y6-v; }
  // 0x62e4bd: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y6)); (void)0;
  // 0x62e4c0: fld dword ptr [ebp + 0x14]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x62e4c3: fsub dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y6=y6-v; }
  // 0x62e4c6: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y6)); (void)0;
  // 0x62e4c9: fld dword ptr [ebp + 0x18]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62e4cc: fsub dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y6=y6-v; }
  // 0x62e4cf: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y6)); (void)0;
  // 0x62e4d2: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e4d4: fmul st(2)
  { double v=y4; y6=y6*v; }
  // 0x62e4d6: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62e4d8: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x62e4da: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e4dc: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62e4de: fmul st(5)
  { double v=y2; y7=y7*v; }
  // 0x62e4e0: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e4e2: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62e4e4: fmul st(6)
  { double v=y1; y7=y7*v; }
  // 0x62e4e6: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e4e8: fld dword ptr [ebp + 0x58]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x62e4eb: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y7=y7*v; }
  // 0x62e4ee: fld dword ptr [ebp + 0x54]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x62e4f1: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y8=y8*v; }
  // 0x62e4f4: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e4f6: fld dword ptr [ebp + 0x50]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x62e4f9: fmul dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y8=y8*v; }
  // 0x62e4fc: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e4fe: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62e500: fmul st(3)
  { double v=y5; y8=y8*v; }
  // 0x62e502: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e504: fcompp 
  rt_fcom(c, y7, y6); (void)0; (void)0;
  // 0x62e506: fstp st(0)
  y5=y5; (void)0;
  // 0x62e508: fstp st(0)
  y4=y4; (void)0;
  // 0x62e50a: fstp st(0)
  y3=y3; (void)0;
  // 0x62e50c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62e50e: fstp st(0)
  y2=y2; (void)0;
  // 0x62e510: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e513: fstp st(0)
  y1=y1; (void)0;
  // 0x62e515: jne 0x62e541
  if ((fr!=0)) goto L_0062e541;
  // 0x62e517: fld dword ptr [ebp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x62e51a: lea esi, [ebp + 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e51d: fchs 
  y1=-y1;
  // 0x62e51f: lea edi, [ebp + 0x3c]
  edi=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e522: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62e525: fld dword ptr [ebp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x62e528: fchs 
  y1=-y1;
  // 0x62e52a: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62e52d: fld dword ptr [ebp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x44u))));
  // 0x62e530: fchs 
  y1=-y1;
  // 0x62e532: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62e535: fld dword ptr [ebp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x62e538: fchs 
  y1=-y1;
  // 0x62e53a: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e53d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e53e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e53f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e540: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_0062e541:;
  // 0x62e541: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62e544: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y1=y1+v; }
  // 0x62e547: fld dword ptr [ebp - 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e54a: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y2=y2+v; }
  // 0x62e54d: fld dword ptr [ebp - 0xc]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e550: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y3=y3+v; }
  // 0x62e553: fld dword ptr [ebp - 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e556: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y4=y4+v; }
  // 0x62e559: fld dword ptr [ebp + 0x3c]
  y5=((double)rt_f32(R32((uint32_t)(ebp+0x3cu))));
  // 0x62e55c: fsub dword ptr [ebp - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))); y5=y5-v; }
  // 0x62e55f: fld dword ptr [ebp + 0x40]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x40u))));
  // 0x62e562: fsub dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y6=y6-v; }
  // 0x62e565: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y6)); (void)0;
  // 0x62e568: fld dword ptr [ebp + 0x44]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x44u))));
  // 0x62e56b: fsub dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y6=y6-v; }
  // 0x62e56e: fstp dword ptr [ebp + 0x54]
  W32((uint32_t)(ebp+0x54u), rt_u32f((float)y6)); (void)0;
  // 0x62e571: fld dword ptr [ebp + 0x48]
  y6=((double)rt_f32(R32((uint32_t)(ebp+0x48u))));
  // 0x62e574: fsub dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y6=y6-v; }
  // 0x62e577: fstp dword ptr [ebp + 0x58]
  W32((uint32_t)(ebp+0x58u), rt_u32f((float)y6)); (void)0;
  // 0x62e57a: fld st(1)
  { double v=y4; y6=(v); }
  // 0x62e57c: fmul st(2)
  { double v=y4; y6=y6*v; }
  // 0x62e57e: fld st(3)
  { double v=y3; y7=(v); }
  // 0x62e580: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x62e582: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e584: fld st(4)
  { double v=y2; y7=(v); }
  // 0x62e586: fmul st(5)
  { double v=y2; y7=y7*v; }
  // 0x62e588: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e58a: fld st(5)
  { double v=y1; y7=(v); }
  // 0x62e58c: fmul st(6)
  { double v=y1; y7=y7*v; }
  // 0x62e58e: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x62e590: fld dword ptr [ebp + 0x58]
  y7=((double)rt_f32(R32((uint32_t)(ebp+0x58u))));
  // 0x62e593: fmul dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y7=y7*v; }
  // 0x62e596: fld dword ptr [ebp + 0x54]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x62e599: fmul dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y8=y8*v; }
  // 0x62e59c: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e59e: fld dword ptr [ebp + 0x50]
  y8=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x62e5a1: fmul dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y8=y8*v; }
  // 0x62e5a4: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e5a6: fld st(2)
  { double v=y5; y8=(v); }
  // 0x62e5a8: fmul st(3)
  { double v=y5; y8=y8*v; }
  // 0x62e5aa: faddp st(1)
  y7=y7+y8; (void)0;
  // 0x62e5ac: fcompp 
  rt_fcom(c, y7, y6); (void)0; (void)0;
  // 0x62e5ae: fstp st(0)
  y5=y5; (void)0;
  // 0x62e5b0: fstp st(0)
  y4=y4; (void)0;
  // 0x62e5b2: fstp st(0)
  y3=y3; (void)0;
  // 0x62e5b4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x62e5b6: fstp st(0)
  y2=y2; (void)0;
  // 0x62e5b8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e5bb: fstp st(0)
  y1=y1; (void)0;
  // 0x62e5bd: jne 0x62e5e9
  if ((fr!=0)) goto L_0062e5e9;
  // 0x62e5bf: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x62e5c2: lea esi, [ebp + 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e5c5: fchs 
  y1=-y1;
  // 0x62e5c7: lea edi, [ebp - 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e5ca: fstp dword ptr [ebp + 0x2c]
  W32((uint32_t)(ebp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x62e5cd: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x62e5d0: fchs 
  y1=-y1;
  // 0x62e5d2: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x62e5d5: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x62e5d8: fchs 
  y1=-y1;
  // 0x62e5da: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62e5dd: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x62e5e0: fchs 
  y1=-y1;
  // 0x62e5e2: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x62e5e5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e5e6: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e5e7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e5e8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_0062e5e9:;
  // 0x62e5e9: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62e5ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e5ed: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e5f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e5f1: call 0x62cc04
  esp-=4; W32(esp,0x62e5f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cc04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e5f6: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62e5f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e5fa: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e5fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e5fe: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e602: call 0x62ca8f
  esp-=4; W32(esp,0x62e607u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e607: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e60a: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e60d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e60e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e60f: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e612: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e613: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e614: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x62e617: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e618: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e619: call 0x62cccb
  esp-=4; W32(esp,0x62e61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cccb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e61e: lea eax, [ebp + 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e621: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e622: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e625: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e626: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e629: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e62a: call 0x62ca8f
  esp-=4; W32(esp,0x62e62fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e62f: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e632: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e635: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e636: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e637: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e63a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e63b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e63c: lea eax, [ebp + 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0x4cu));
  // 0x62e63f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e640: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e641: call 0x62cccb
  esp-=4; W32(esp,0x62e646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cccb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e646: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e649: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62e64c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e64d: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y1=y1+v; }
  // 0x62e650: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x62e653: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x62e656: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e657: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y2=y2+v; }
  // 0x62e65a: fstp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x62e65d: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x62e660: fadd dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y2=y2+v; }
  // 0x62e663: fstp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x62e666: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62e669: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y2=y2+v; }
  // 0x62e66c: fld dword ptr [0x69e56c]
  y3=((double)rt_f32(R32((uint32_t)(0x69e56cu))));
  // 0x62e672: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62e674: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e676: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x62e679: fld dword ptr [ebp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x62e67c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e67e: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y4)); (void)0;
  // 0x62e681: fld dword ptr [ebp + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x62e684: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e686: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62e689: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e68b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e68d: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62e690: fstp st(0)
  y3=y3; (void)0;
  // 0x62e692: fstp st(0)
  y2=y2; (void)0;
  // 0x62e694: fstp st(0)
  y1=y1; (void)0;
  // 0x62e696: call 0x62cd5c
  esp-=4; W32(esp,0x62e69bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cd5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e69b: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x62e69e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e69f: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62e6a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6a3: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6a7: call 0x62ca8f
  esp-=4; W32(esp,0x62e6acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e6ac: mov edi, dword ptr [ebp + 0x64]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x62e6af: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6b2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6b3: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6b4: lea eax, [ebp + 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e6b7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6b9: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e6bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6bd: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6be: call 0x62cc04
  esp-=4; W32(esp,0x62e6c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cc04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e6c3: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62e6c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6c7: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e6ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6cb: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6cf: call 0x62ca8f
  esp-=4; W32(esp,0x62e6d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e6d4: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6d7: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e6da: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6db: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6dc: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e6df: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6e1: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x62e6e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6e5: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e6e6: call 0x62cccb
  esp-=4; W32(esp,0x62e6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cccb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e6eb: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e6ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6ef: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x62e6f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6f3: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e6f7: call 0x62ca8f
  esp-=4; W32(esp,0x62e6fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e6fc: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e6ff: lea edi, [ebp - 4]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e702: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e703: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e704: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e707: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e708: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e709: lea eax, [ebp + 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0x4cu));
  // 0x62e70c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e70d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e70e: call 0x62cccb
  esp-=4; W32(esp,0x62e713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cccb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e713: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x62e716: fadd dword ptr [ebp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4cu))); y1=y1+v; }
  // 0x62e719: fld dword ptr [ebp - 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x62e71c: fadd dword ptr [ebp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x50u))); y2=y2+v; }
  // 0x62e71f: fstp dword ptr [ebp + 0x20]
  W32((uint32_t)(ebp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x62e722: fld dword ptr [ebp - 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x62e725: fadd dword ptr [ebp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x54u))); y2=y2+v; }
  // 0x62e728: fstp dword ptr [ebp + 0x24]
  W32((uint32_t)(ebp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x62e72b: fld dword ptr [ebp - 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))));
  // 0x62e72e: fadd dword ptr [ebp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x58u))); y2=y2+v; }
  // 0x62e731: fld dword ptr [0x69e56c]
  y3=((double)rt_f32(R32((uint32_t)(0x69e56cu))));
  // 0x62e737: fld st(2)
  { double v=y1; y4=(v); }
  // 0x62e739: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e73b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y4)); (void)0;
  // 0x62e73e: fld dword ptr [ebp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x20u))));
  // 0x62e741: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e743: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)y4)); (void)0;
  // 0x62e746: fld dword ptr [ebp + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x62e749: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e74b: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x62e74e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x62e750: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x62e752: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x62e755: fstp st(0)
  y3=y3; (void)0;
  // 0x62e757: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x62e75a: fstp st(0)
  y2=y2; (void)0;
  // 0x62e75c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e75d: fstp st(0)
  y1=y1; (void)0;
  // 0x62e75f: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x62e762: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e763: call 0x62cd5c
  esp-=4; W32(esp,0x62e768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062cd5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e768: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x62e76b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e76c: lea eax, [ebp + 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e76f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e770: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e773: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62e774: call 0x62ca8f
  esp-=4; W32(esp,0x62e779u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ca8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62e779: mov edi, dword ptr [ebp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x62e77c: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62e77f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e780: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e781: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e782: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e783: mov edi, dword ptr [ebp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x62e786: lea esi, [ebp + 0x3c]
  esi=(uint32_t)((uint32_t)(ebp+0x3cu));
  // 0x62e789: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e78a: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e78b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e78c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62e78d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e78e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e78f: add ebp, 0x5c
  { uint32_t a=ebp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62e792: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e793: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0062e796(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e796: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e797: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62e799: call 0x63b7a6
  esp-=4; W32(esp,0x62e79eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b7a6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e79e: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e7a3: je 0x62e7ac
  if ((fr==0)) goto L_0062e7ac;
  // 0x62e7a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7a6: call 0x66205d
  esp-=4; W32(esp,0x62e7abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062e7ac:;
  // 0x62e7ac: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e7ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e7af: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e7b2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e7b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7b3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62e7b5: call 0x63b997
  esp-=4; W32(esp,0x62e7bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b997(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7ba: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e7bf: je 0x62e7c8
  if ((fr==0)) goto L_0062e7c8;
  // 0x62e7c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7c2: call 0x66205d
  esp-=4; W32(esp,0x62e7c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7c7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062e7c8:;
  // 0x62e7c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e7ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e7cb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e7ce(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e7ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7cf: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62e7d1: call 0x63c870
  esp-=4; W32(esp,0x62e7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7d6: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e7db: je 0x62e7e4
  if ((fr==0)) goto L_0062e7e4;
  // 0x62e7dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7de: call 0x66205d
  esp-=4; W32(esp,0x62e7e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062e7e4:;
  // 0x62e7e4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e7e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e7e7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e7ea(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e7ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7eb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62e7ed: call 0x63d0f9
  esp-=4; W32(esp,0x62e7f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063d0f9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7f2: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62e7f7: je 0x62e800
  if ((fr==0)) goto L_0062e800;
  // 0x62e7f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e7fa: call 0x66205d
  esp-=4; W32(esp,0x62e7ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e7ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062e800:;
  // 0x62e800: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e802: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e803: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e806(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e806: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e807: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e809: sub esp, 0x3f8
  { uint32_t a=esp, b=0x3f8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e80f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e810: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e811: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e812: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62e815: call 0x63b0ff
  esp-=4; W32(esp,0x62e81au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e81a: lea ecx, [ebp - 0x3f8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc08u));
  // 0x62e820: call 0x63e81a
  esp-=4; W32(esp,0x62e825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e81a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e825: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62e828: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62e82a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e82c: je 0x62e830
  if ((fa==fb)) goto L_0062e830;
  // 0x62e82e: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_0062e830:;
  // 0x62e830: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62e833: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e835: je 0x62e839
  if ((fa==fb)) goto L_0062e839;
  // 0x62e837: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
L_0062e839:;
  // 0x62e839: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62e83c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e83e: je 0x62e842
  if ((fa==fb)) goto L_0062e842;
  // 0x62e840: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_0062e842:;
  // 0x62e842: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e843: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e846: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62e849: call 0x63b111
  esp-=4; W32(esp,0x62e84eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e84e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e850: jl 0x62e874
  if (((int32_t)fa<(int32_t)fb)) goto L_0062e874;
  // 0x62e852: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e853: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e854: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62e857: lea ecx, [ebp - 0x3f8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc08u));
  // 0x62e85d: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62e860: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62e862: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e865: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62e868: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62e86b: call 0x640c88
  esp-=4; W32(esp,0x62e870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00640c88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e870: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e872: jge 0x62e876
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062e876;
L_0062e874:;
  // 0x62e874: mov edi, eax
  edi=(uint32_t)(eax);
L_0062e876:;
  // 0x62e876: lea ecx, [ebp - 0x3f8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc08u));
  // 0x62e87c: call 0x63e8c3
  esp-=4; W32(esp,0x62e881u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e8c3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e881: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62e884: call 0x63b32c
  esp-=4; W32(esp,0x62e889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e889: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62e88b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e88c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e88d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62e88e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e88f: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e892(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e892: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e893: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e895: sub esp, 0x3fc
  { uint32_t a=esp, b=0x3fcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e89b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e89c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e89d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e89e: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e8a1: call 0x63b0ff
  esp-=4; W32(esp,0x62e8a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e8a6: lea ecx, [ebp - 0x3fc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc04u));
  // 0x62e8ac: call 0x63e81a
  esp-=4; W32(esp,0x62e8b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e81a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e8b1: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62e8b4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62e8b6: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e8b8: je 0x62e8bc
  if ((fa==fb)) goto L_0062e8bc;
  // 0x62e8ba: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062e8bc:;
  // 0x62e8bc: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62e8bf: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e8c1: je 0x62e8c5
  if ((fa==fb)) goto L_0062e8c5;
  // 0x62e8c3: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062e8c5:;
  // 0x62e8c5: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62e8c8: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e8ca: je 0x62e8ce
  if ((fa==fb)) goto L_0062e8ce;
  // 0x62e8cc: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062e8ce:;
  // 0x62e8ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62e8d0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e8d3: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e8d6: call 0x63b111
  esp-=4; W32(esp,0x62e8dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e8db: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e8dd: jl 0x62e937
  if (((int32_t)fa<(int32_t)fb)) goto L_0062e937;
  // 0x62e8df: mov edi, dword ptr [0x68a170]
  edi=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x62e8e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8e9: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x62e8eb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e8ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e8f0: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62e8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62e8f2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x62e8f4: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62e8f7: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62e8fa: call 0x663d50
  esp-=4; W32(esp,0x62e8ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e8ff: mov dword ptr [ebp - 4], esp
  W32((uint32_t)(ebp+0xfffffffcu),esp);
  // 0x62e902: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e903: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e904: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e905: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62e908: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x62e90a: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e90d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e90e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e90f: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62e911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62e911: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62e914: lea ecx, [ebp - 0x3fc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc04u));
  // 0x62e91a: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62e91d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62e920: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62e923: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62e925: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62e928: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62e92b: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x62e92e: call 0x640c88
  esp-=4; W32(esp,0x62e933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00640c88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e933: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e935: jge 0x62e939
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062e939;
L_0062e937:;
  // 0x62e937: mov esi, eax
  esi=(uint32_t)(eax);
L_0062e939:;
  // 0x62e939: lea ecx, [ebp - 0x3fc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc04u));
  // 0x62e93f: call 0x63e8c3
  esp-=4; W32(esp,0x62e944u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e8c3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e944: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x62e947: call 0x63b32c
  esp-=4; W32(esp,0x62e94cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e94c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e94e: lea esp, [ebp - 0x408]
  esp=(uint32_t)((uint32_t)(ebp+0xfffffbf8u));
  // 0x62e954: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e955: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e956: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62e957: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e958: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e95b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e95b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e95c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e95e: sub esp, 0x3f4
  { uint32_t a=esp, b=0x3f4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e964: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e965: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e966: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e967: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e96a: call 0x63b337
  esp-=4; W32(esp,0x62e96fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e96f: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62e975: call 0x63e81a
  esp-=4; W32(esp,0x62e97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e81a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e97a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62e97d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62e97f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e981: je 0x62e985
  if ((fa==fb)) goto L_0062e985;
  // 0x62e983: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062e985:;
  // 0x62e985: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62e988: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e98a: je 0x62e98e
  if ((fa==fb)) goto L_0062e98e;
  // 0x62e98c: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
L_0062e98e:;
  // 0x62e98e: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62e991: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e993: je 0x62e997
  if ((fa==fb)) goto L_0062e997;
  // 0x62e995: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
L_0062e997:;
  // 0x62e997: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e998: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e999: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62e99c: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e99f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62e9a2: call 0x63b371
  esp-=4; W32(esp,0x62e9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e9a7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e9a9: jl 0x62e9cb
  if (((int32_t)fa<(int32_t)fb)) goto L_0062e9cb;
  // 0x62e9ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e9ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e9ad: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62e9b0: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62e9b6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62e9b9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62e9bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e9bc: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62e9bf: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62e9c2: call 0x640c88
  esp-=4; W32(esp,0x62e9c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00640c88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e9c7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62e9c9: jge 0x62e9cd
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062e9cd;
L_0062e9cb:;
  // 0x62e9cb: mov esi, eax
  esi=(uint32_t)(eax);
L_0062e9cd:;
  // 0x62e9cd: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62e9d3: call 0x63e8c3
  esp-=4; W32(esp,0x62e9d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e8c3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e9d8: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e9db: call 0x63b344
  esp-=4; W32(esp,0x62e9e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e9e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62e9e1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62e9e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62e9e4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62e9e5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62e9e6: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062e9e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62e9e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62e9ea: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62e9ec: sub esp, 0x3f4
  { uint32_t a=esp, b=0x3f4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62e9f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62e9f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62e9f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62e9f5: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62e9f8: call 0x63b337
  esp-=4; W32(esp,0x62e9fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62e9fd: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62ea03: call 0x63e81a
  esp-=4; W32(esp,0x62ea08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e81a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea08: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62ea0b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62ea0d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea0f: je 0x62ea13
  if ((fa==fb)) goto L_0062ea13;
  // 0x62ea11: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062ea13:;
  // 0x62ea13: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62ea16: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea18: je 0x62ea1c
  if ((fa==fb)) goto L_0062ea1c;
  // 0x62ea1a: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
L_0062ea1c:;
  // 0x62ea1c: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62ea1f: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea21: je 0x62ea25
  if ((fa==fb)) goto L_0062ea25;
  // 0x62ea23: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
L_0062ea25:;
  // 0x62ea25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ea27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ea28: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ea2b: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62ea2e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ea31: call 0x63b371
  esp-=4; W32(esp,0x62ea36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea36: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea38: jl 0x62ea5a
  if (((int32_t)fa<(int32_t)fb)) goto L_0062ea5a;
  // 0x62ea3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ea3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62ea3c: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62ea3f: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62ea45: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ea48: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ea4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ea4b: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62ea4e: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62ea51: call 0x640c88
  esp-=4; W32(esp,0x62ea56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00640c88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea56: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea58: jge 0x62ea5c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062ea5c;
L_0062ea5a:;
  // 0x62ea5a: mov esi, eax
  esi=(uint32_t)(eax);
L_0062ea5c:;
  // 0x62ea5c: lea ecx, [ebp - 0x3f4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc0cu));
  // 0x62ea62: call 0x63e8c3
  esp-=4; W32(esp,0x62ea67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e8c3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea67: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62ea6a: call 0x63b344
  esp-=4; W32(esp,0x62ea6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea6f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ea70: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62ea72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ea73: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62ea74: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62ea75: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062ea78(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ea78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ea79: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ea7b: sub esp, 0x3e8
  { uint32_t a=esp, b=0x3e8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62ea81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ea82: lea ecx, [ebp - 0x3e8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc18u));
  // 0x62ea88: call 0x63e81a
  esp-=4; W32(esp,0x62ea8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e81a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ea8d: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x62ea90: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62ea92: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea94: je 0x62ea98
  if ((fa==fb)) goto L_0062ea98;
  // 0x62ea96: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
L_0062ea98:;
  // 0x62ea98: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x62ea9b: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ea9d: je 0x62eaa1
  if ((fa==fb)) goto L_0062eaa1;
  // 0x62ea9f: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
L_0062eaa1:;
  // 0x62eaa1: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62eaa4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eaa6: je 0x62eaaa
  if ((fa==fb)) goto L_0062eaaa;
  // 0x62eaa8: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_0062eaaa:;
  // 0x62eaaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62eaab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62eaac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62eaad: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62eab0: lea ecx, [ebp - 0x3e8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc18u));
  // 0x62eab6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62eab8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62eab9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62eabc: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62eabf: call 0x640c88
  esp-=4; W32(esp,0x62eac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00640c88(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62eac4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eac6: jge 0x62eaca
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062eaca;
  // 0x62eac8: mov esi, eax
  esi=(uint32_t)(eax);
L_0062eaca:;
  // 0x62eaca: lea ecx, [ebp - 0x3e8]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffc18u));
  // 0x62ead0: call 0x63e8c3
  esp-=4; W32(esp,0x62ead5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e8c3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ead5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62ead7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ead8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62ead9: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062eadc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62eadc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62eadd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62eade: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x62eae2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62eae4: je 0x62ed44
  if ((fr==0)) goto L_0062ed44;
  // 0x62eaea: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x62eaee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62eaf0: je 0x62ed44
  if ((fr==0)) goto L_0062ed44;
  // 0x62eaf6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62eafa: mov ecx, 0x88760866
  ecx=(uint32_t)(0x88760866u);
  // 0x62eaff: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb01: jg 0x62ec41
  if (((int32_t)fa>(int32_t)fb)) goto L_0062ec41;
  // 0x62eb07: je 0x62ec37
  if ((fa==fb)) goto L_0062ec37;
  // 0x62eb0d: add ecx, -0x4a
  { uint32_t a=ecx, b=0xffffffb6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62eb10: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb12: jg 0x62ebbc
  if (((int32_t)fa>(int32_t)fb)) goto L_0062ebbc;
  // 0x62eb18: je 0x62ebb2
  if ((fa==fb)) goto L_0062ebb2;
  // 0x62eb1e: mov ecx, 0x88760818
  ecx=(uint32_t)(0x88760818u);
  // 0x62eb23: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb25: jg 0x62eb7b
  if (((int32_t)fa>(int32_t)fb)) goto L_0062eb7b;
  // 0x62eb27: je 0x62eb71
  if ((fa==fb)) goto L_0062eb71;
  // 0x62eb29: cmp eax, 0x80004001
  { uint32_t a=eax, b=0x80004001u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb2e: je 0x62eb67
  if ((fa==fb)) goto L_0062eb67;
  // 0x62eb30: cmp eax, 0x80004005
  { uint32_t a=eax, b=0x80004005u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb35: je 0x62eb5d
  if ((fa==fb)) goto L_0062eb5d;
  // 0x62eb37: cmp eax, 0x8007000e
  { uint32_t a=eax, b=0x8007000eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb3c: je 0x62eb53
  if ((fa==fb)) goto L_0062eb53;
  // 0x62eb3e: cmp eax, 0x8876017c
  { uint32_t a=eax, b=0x8876017cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb43: jne 0x62ed27
  if ((fa!=fb)) goto L_0062ed27;
  // 0x62eb49: mov eax, 0x69e890
  eax=(uint32_t)(0x69e890u);
  // 0x62eb4e: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb53:;
  // 0x62eb53: mov eax, 0x69e880
  eax=(uint32_t)(0x69e880u);
  // 0x62eb58: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb5d:;
  // 0x62eb5d: mov eax, 0x69e878
  eax=(uint32_t)(0x69e878u);
  // 0x62eb62: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb67:;
  // 0x62eb67: mov eax, 0x69e86c
  eax=(uint32_t)(0x69e86cu);
  // 0x62eb6c: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb71:;
  // 0x62eb71: mov eax, 0x69e850
  eax=(uint32_t)(0x69e850u);
  // 0x62eb76: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb7b:;
  // 0x62eb7b: cmp eax, 0x88760819
  { uint32_t a=eax, b=0x88760819u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb80: je 0x62eba8
  if ((fa==fb)) goto L_0062eba8;
  // 0x62eb82: cmp eax, 0x8876081a
  { uint32_t a=eax, b=0x8876081au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb87: je 0x62eb9e
  if ((fa==fb)) goto L_0062eb9e;
  // 0x62eb89: cmp eax, 0x8876081b
  { uint32_t a=eax, b=0x8876081bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62eb8e: jne 0x62ed27
  if ((fa!=fb)) goto L_0062ed27;
  // 0x62eb94: mov eax, 0x69e82c
  eax=(uint32_t)(0x69e82cu);
  // 0x62eb99: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eb9e:;
  // 0x62eb9e: mov eax, 0x69e810
  eax=(uint32_t)(0x69e810u);
  // 0x62eba3: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eba8:;
  // 0x62eba8: mov eax, 0x69e7ec
  eax=(uint32_t)(0x69e7ecu);
  // 0x62ebad: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ebb2:;
  // 0x62ebb2: mov eax, 0x69e7d0
  eax=(uint32_t)(0x69e7d0u);
  // 0x62ebb7: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ebbc:;
  // 0x62ebbc: cmp eax, 0x8876081d
  { uint32_t a=eax, b=0x8876081du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebc1: je 0x62ec2d
  if ((fa==fb)) goto L_0062ec2d;
  // 0x62ebc3: cmp eax, 0x8876081e
  { uint32_t a=eax, b=0x8876081eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebc8: je 0x62ec23
  if ((fa==fb)) goto L_0062ec23;
  // 0x62ebca: cmp eax, 0x8876081f
  { uint32_t a=eax, b=0x8876081fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebcf: je 0x62ec19
  if ((fa==fb)) goto L_0062ec19;
  // 0x62ebd1: cmp eax, 0x88760821
  { uint32_t a=eax, b=0x88760821u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebd6: je 0x62ec0f
  if ((fa==fb)) goto L_0062ec0f;
  // 0x62ebd8: cmp eax, 0x88760822
  { uint32_t a=eax, b=0x88760822u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebdd: je 0x62ec05
  if ((fa==fb)) goto L_0062ec05;
  // 0x62ebdf: cmp eax, 0x88760826
  { uint32_t a=eax, b=0x88760826u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebe4: je 0x62ebfb
  if ((fa==fb)) goto L_0062ebfb;
  // 0x62ebe6: cmp eax, 0x88760827
  { uint32_t a=eax, b=0x88760827u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ebeb: jne 0x62ed27
  if ((fa!=fb)) goto L_0062ed27;
  // 0x62ebf1: mov eax, 0x69e7b4
  eax=(uint32_t)(0x69e7b4u);
  // 0x62ebf6: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ebfb:;
  // 0x62ebfb: mov eax, 0x69e790
  eax=(uint32_t)(0x69e790u);
  // 0x62ec00: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec05:;
  // 0x62ec05: mov eax, 0x69e770
  eax=(uint32_t)(0x69e770u);
  // 0x62ec0a: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec0f:;
  // 0x62ec0f: mov eax, 0x69e750
  eax=(uint32_t)(0x69e750u);
  // 0x62ec14: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec19:;
  // 0x62ec19: mov eax, 0x69e730
  eax=(uint32_t)(0x69e730u);
  // 0x62ec1e: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec23:;
  // 0x62ec23: mov eax, 0x69e710
  eax=(uint32_t)(0x69e710u);
  // 0x62ec28: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec2d:;
  // 0x62ec2d: mov eax, 0x69e6f4
  eax=(uint32_t)(0x69e6f4u);
  // 0x62ec32: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec37:;
  // 0x62ec37: mov eax, 0x69e6e4
  eax=(uint32_t)(0x69e6e4u);
  // 0x62ec3c: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec41:;
  // 0x62ec41: mov ecx, 0x88760b54
  ecx=(uint32_t)(0x88760b54u);
  // 0x62ec46: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec48: jg 0x62ecc2
  if (((int32_t)fa>(int32_t)fb)) goto L_0062ecc2;
  // 0x62ec4a: je 0x62ecbb
  if ((fa==fb)) goto L_0062ecbb;
  // 0x62ec4c: cmp eax, 0x88760867
  { uint32_t a=eax, b=0x88760867u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec51: je 0x62ecb4
  if ((fa==fb)) goto L_0062ecb4;
  // 0x62ec53: cmp eax, 0x88760868
  { uint32_t a=eax, b=0x88760868u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec58: je 0x62ecad
  if ((fa==fb)) goto L_0062ecad;
  // 0x62ec5a: cmp eax, 0x88760869
  { uint32_t a=eax, b=0x88760869u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec5f: je 0x62eca6
  if ((fa==fb)) goto L_0062eca6;
  // 0x62ec61: cmp eax, 0x8876086a
  { uint32_t a=eax, b=0x8876086au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec66: je 0x62ec9f
  if ((fa==fb)) goto L_0062ec9f;
  // 0x62ec68: cmp eax, 0x8876086b
  { uint32_t a=eax, b=0x8876086bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec6d: je 0x62ec95
  if ((fa==fb)) goto L_0062ec95;
  // 0x62ec6f: cmp eax, 0x8876086c
  { uint32_t a=eax, b=0x8876086cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec74: je 0x62ec8b
  if ((fa==fb)) goto L_0062ec8b;
  // 0x62ec76: cmp eax, 0x8876086d
  { uint32_t a=eax, b=0x8876086du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ec7b: jne 0x62ed27
  if ((fa!=fb)) goto L_0062ed27;
  // 0x62ec81: mov eax, 0x69e6c8
  eax=(uint32_t)(0x69e6c8u);
  // 0x62ec86: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec8b:;
  // 0x62ec8b: mov eax, 0x69e6b4
  eax=(uint32_t)(0x69e6b4u);
  // 0x62ec90: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec95:;
  // 0x62ec95: mov eax, 0x69e69c
  eax=(uint32_t)(0x69e69cu);
  // 0x62ec9a: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ec9f:;
  // 0x62ec9f: mov eax, 0x69e688
  eax=(uint32_t)(0x69e688u);
  // 0x62eca4: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062eca6:;
  // 0x62eca6: mov eax, 0x69e670
  eax=(uint32_t)(0x69e670u);
  // 0x62ecab: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecad:;
  // 0x62ecad: mov eax, 0x69e65c
  eax=(uint32_t)(0x69e65cu);
  // 0x62ecb2: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecb4:;
  // 0x62ecb4: mov eax, 0x69e64c
  eax=(uint32_t)(0x69e64cu);
  // 0x62ecb9: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecbb:;
  // 0x62ecbb: mov eax, 0x69e62c
  eax=(uint32_t)(0x69e62cu);
  // 0x62ecc0: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecc2:;
  // 0x62ecc2: cmp eax, 0x88760b55
  { uint32_t a=eax, b=0x88760b55u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ecc7: je 0x62ed1a
  if ((fa==fb)) goto L_0062ed1a;
  // 0x62ecc9: cmp eax, 0x88760b56
  { uint32_t a=eax, b=0x88760b56u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ecce: je 0x62ed13
  if ((fa==fb)) goto L_0062ed13;
  // 0x62ecd0: cmp eax, 0x88760b57
  { uint32_t a=eax, b=0x88760b57u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ecd5: je 0x62ed0c
  if ((fa==fb)) goto L_0062ed0c;
  // 0x62ecd7: cmp eax, 0x88760b58
  { uint32_t a=eax, b=0x88760b58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ecdc: je 0x62ed05
  if ((fa==fb)) goto L_0062ed05;
  // 0x62ecde: cmp eax, 0x88760b59
  { uint32_t a=eax, b=0x88760b59u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ece3: je 0x62ecfe
  if ((fa==fb)) goto L_0062ecfe;
  // 0x62ece5: cmp eax, 0x88760b5a
  { uint32_t a=eax, b=0x88760b5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ecea: je 0x62ecf7
  if ((fa==fb)) goto L_0062ecf7;
  // 0x62ecec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ecee: jne 0x62ed27
  if ((fr!=0)) goto L_0062ed27;
  // 0x62ecf0: mov eax, 0x69e624
  eax=(uint32_t)(0x69e624u);
  // 0x62ecf5: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecf7:;
  // 0x62ecf7: mov eax, 0x69e608
  eax=(uint32_t)(0x69e608u);
  // 0x62ecfc: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ecfe:;
  // 0x62ecfe: mov eax, 0x69e5f4
  eax=(uint32_t)(0x69e5f4u);
  // 0x62ed03: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ed05:;
  // 0x62ed05: mov eax, 0x69e5d8
  eax=(uint32_t)(0x69e5d8u);
  // 0x62ed0a: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ed0c:;
  // 0x62ed0c: mov eax, 0x69e5b8
  eax=(uint32_t)(0x69e5b8u);
  // 0x62ed11: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ed13:;
  // 0x62ed13: mov eax, 0x69e5a0
  eax=(uint32_t)(0x69e5a0u);
  // 0x62ed18: jmp 0x62ed1f
  goto L_0062ed1f;
L_0062ed1a:;
  // 0x62ed1a: mov eax, 0x69e58c
  eax=(uint32_t)(0x69e58cu);
L_0062ed1f:;
  // 0x62ed1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62ed20: push 0x690384
  { uint32_t v=0x690384u; esp-=4; W32(esp,v); }
  // 0x62ed25: jmp 0x62ed2d
  goto L_0062ed2d;
L_0062ed27:;
  // 0x62ed27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62ed28: push 0x69e570
  { uint32_t v=0x69e570u; esp-=4; W32(esp,v); }
L_0062ed2d:;
  // 0x62ed2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ed2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ed2f: call 0x666110
  esp-=4; W32(esp,0x62ed34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ed34: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62ed37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ed39: jge 0x62ed44
  if ((!((fr>>31)&1u))) goto L_0062ed44;
  // 0x62ed3b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ed3d: jbe 0x62ed44
  if ((fr==0)) goto L_0062ed44;
  // 0x62ed3f: and byte ptr [edi + esi - 1], 0
  { uint32_t r=R8((uint32_t)(edi+esi+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+esi+0xffffffffu),r); }
L_0062ed44:;
  // 0x62ed44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ed45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ed47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ed48: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062ed4b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ed4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ed4c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ed4e: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ed52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ed53: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ed54: je 0x62ed9b
  if ((fa==fb)) goto L_0062ed9b;
  // 0x62ed56: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62ed59: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ed5b: je 0x62ed9b
  if ((fr==0)) goto L_0062ed9b;
  // 0x62ed5d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62ed5f: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62ed62: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ed65: call 0x663d50
  esp-=4; W32(esp,0x62ed6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ed6a: mov esi, esp
  esi=(uint32_t)(esp);
  // 0x62ed6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ed6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ed6e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ed71: call 0x62eadc
  esp-=4; W32(esp,0x62ed76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062eadc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ed76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ed78: jl 0x62ed9d
  if ((((fr>>31)&1u))) goto L_0062ed9d;
  // 0x62ed7a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62ed7c: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
L_0062ed7f:;
  // 0x62ed7f: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x62ed81: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ed82: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62ed84: jne 0x62ed7f
  if ((fr!=0)) goto L_0062ed7f;
  // 0x62ed86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ed87: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ed8a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62ed8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62ed8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ed8e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62ed90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62ed92: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x62ed98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ed98: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
L_0062ed9b:;
  // 0x62ed9b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062ed9d:;
  // 0x62ed9d: lea esp, [ebp - 8]
  esp=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x62eda0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62eda1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62eda2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62eda3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062eda6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62eda6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62eda7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62eda9: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62edad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62edae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62edaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62edb0: je 0x62ee09
  if ((fa==fb)) goto L_0062ee09;
  // 0x62edb2: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62edb6: je 0x62ee09
  if ((fa==fb)) goto L_0062ee09;
  // 0x62edb8: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x62edbb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62edbd: je 0x62ee09
  if ((fr==0)) goto L_0062ee09;
  // 0x62edbf: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x62edc1: call 0x662062
  esp-=4; W32(esp,0x62edc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62edc6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62edc8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62edc9: je 0x62edd6
  if ((fr==0)) goto L_0062edd6;
  // 0x62edcb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62edcd: call 0x63b97c
  esp-=4; W32(esp,0x62edd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b97c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62edd2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62edd4: jmp 0x62edd8
  goto L_0062edd8;
L_0062edd6:;
  // 0x62edd6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062edd8:;
  // 0x62edd8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62edda: jne 0x62ede3
  if ((fr!=0)) goto L_0062ede3;
  // 0x62eddc: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x62ede1: jmp 0x62ee0e
  goto L_0062ee0e;
L_0062ede3:;
  // 0x62ede3: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ede6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62ede8: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62edeb: call 0x63b7ed
  esp-=4; W32(esp,0x62edf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b7ed(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62edf0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62edf2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62edf4: jge 0x62ee03
  if ((!((fr>>31)&1u))) goto L_0062ee03;
  // 0x62edf6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62edf8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62edfa: call 0x62e796
  esp-=4; W32(esp,0x62edffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e796(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62edff: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62ee01: jmp 0x62ee0e
  goto L_0062ee0e;
L_0062ee03:;
  // 0x62ee03: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x62ee05: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ee07: jmp 0x62ee0e
  goto L_0062ee0e;
L_0062ee09:;
  // 0x62ee09: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
L_0062ee0e:;
  // 0x62ee0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ee0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ee10: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62ee11: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ee12: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062ee15(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ee15: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ee1a: jne 0x62ee23
  if ((fa!=fb)) goto L_0062ee23;
  // 0x62ee1c: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ee21: jmp 0x62ee7e
  goto L_0062ee7e;
L_0062ee23:;
  // 0x62ee23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62ee24: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x62ee28: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ee2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ee2b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ee2c: jne 0x62ee35
  if ((fr!=0)) goto L_0062ee35;
  // 0x62ee2e: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ee33: jmp 0x62ee7b
  goto L_0062ee7b;
L_0062ee35:;
  // 0x62ee35: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x62ee37: call 0x662062
  esp-=4; W32(esp,0x62ee3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ee3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ee3e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62ee3f: je 0x62ee4c
  if ((fr==0)) goto L_0062ee4c;
  // 0x62ee41: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62ee43: call 0x63c43c
  esp-=4; W32(esp,0x62ee48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c43c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ee48: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62ee4a: jmp 0x62ee4e
  goto L_0062ee4e;
L_0062ee4c:;
  // 0x62ee4c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062ee4e:;
  // 0x62ee4e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ee50: jne 0x62ee59
  if ((fr!=0)) goto L_0062ee59;
  // 0x62ee52: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x62ee57: jmp 0x62ee7b
  goto L_0062ee7b;
L_0062ee59:;
  // 0x62ee59: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ee5d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62ee5f: call 0x63b9e4
  esp-=4; W32(esp,0x62ee64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b9e4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ee64: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62ee66: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ee68: jge 0x62ee77
  if ((!((fr>>31)&1u))) goto L_0062ee77;
  // 0x62ee6a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ee6c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62ee6e: call 0x62e7b2
  esp-=4; W32(esp,0x62ee73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7b2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ee73: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62ee75: jmp 0x62ee7b
  goto L_0062ee7b;
L_0062ee77:;
  // 0x62ee77: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x62ee79: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062ee7b:;
  // 0x62ee7b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ee7c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ee7d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0062ee7e:;
  // 0x62ee7e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062ee81(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ee81: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ee82: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ee84: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ee88: jne 0x62ee91
  if ((fa!=fb)) goto L_0062ee91;
  // 0x62ee8a: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ee8f: jmp 0x62eef9
  goto L_0062eef9;
L_0062ee91:;
  // 0x62ee91: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62ee92: mov ebx, dword ptr [ebp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x62ee95: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ee97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ee98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ee99: jne 0x62eea2
  if ((fr!=0)) goto L_0062eea2;
  // 0x62ee9b: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62eea0: jmp 0x62eef6
  goto L_0062eef6;
L_0062eea2:;
  // 0x62eea2: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x62eea4: call 0x662062
  esp-=4; W32(esp,0x62eea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62eea9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62eeab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62eeac: je 0x62eeb9
  if ((fr==0)) goto L_0062eeb9;
  // 0x62eeae: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62eeb0: call 0x63c8d9
  esp-=4; W32(esp,0x62eeb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c8d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62eeb5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62eeb7: jmp 0x62eebb
  goto L_0062eebb;
L_0062eeb9:;
  // 0x62eeb9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062eebb:;
  // 0x62eebb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62eebd: jne 0x62eec6
  if ((fr!=0)) goto L_0062eec6;
  // 0x62eebf: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x62eec4: jmp 0x62eef6
  goto L_0062eef6;
L_0062eec6:;
  // 0x62eec6: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62eec9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62eecb: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62eece: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62eed1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62eed4: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62eed7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62eeda: call 0x63c45a
  esp-=4; W32(esp,0x62eedfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c45a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62eedf: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62eee1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62eee3: jge 0x62eef2
  if ((!((fr>>31)&1u))) goto L_0062eef2;
  // 0x62eee5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62eee7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62eee9: call 0x62e7ce
  esp-=4; W32(esp,0x62eeeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62eeee: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62eef0: jmp 0x62eef6
  goto L_0062eef6;
L_0062eef2:;
  // 0x62eef2: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x62eef4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062eef6:;
  // 0x62eef6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62eef7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62eef8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0062eef9:;
  // 0x62eef9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62eefa: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062eefd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62eefd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62eefe: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ef00: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ef04: jne 0x62ef0d
  if ((fa!=fb)) goto L_0062ef0d;
  // 0x62ef06: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ef0b: jmp 0x62ef77
  goto L_0062ef77;
L_0062ef0d:;
  // 0x62ef0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62ef0e: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62ef11: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ef13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62ef14: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62ef15: jne 0x62ef1e
  if ((fr!=0)) goto L_0062ef1e;
  // 0x62ef17: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ef1c: jmp 0x62ef74
  goto L_0062ef74;
L_0062ef1e:;
  // 0x62ef1e: push 0x494
  { uint32_t v=0x494u; esp-=4; W32(esp,v); }
  // 0x62ef23: call 0x662062
  esp-=4; W32(esp,0x62ef28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ef28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ef2a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62ef2b: je 0x62ef38
  if ((fr==0)) goto L_0062ef38;
  // 0x62ef2d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62ef2f: call 0x63e04f
  esp-=4; W32(esp,0x62ef34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063e04f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ef34: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62ef36: jmp 0x62ef3a
  goto L_0062ef3a;
L_0062ef38:;
  // 0x62ef38: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062ef3a:;
  // 0x62ef3a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ef3c: jne 0x62ef45
  if ((fr!=0)) goto L_0062ef45;
  // 0x62ef3e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x62ef43: jmp 0x62ef74
  goto L_0062ef74;
L_0062ef45:;
  // 0x62ef45: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62ef48: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62ef4a: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62ef4d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ef50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ef52: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ef55: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62ef58: call 0x63c91f
  esp-=4; W32(esp,0x62ef5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063c91f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ef5d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62ef5f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ef61: jge 0x62ef70
  if ((!((fr>>31)&1u))) goto L_0062ef70;
  // 0x62ef63: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62ef65: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62ef67: call 0x62e7ea
  esp-=4; W32(esp,0x62ef6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062e7ea(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ef6c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62ef6e: jmp 0x62ef74
  goto L_0062ef74;
L_0062ef70:;
  // 0x62ef70: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x62ef72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062ef74:;
  // 0x62ef74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62ef75: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62ef76: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0062ef77:;
  // 0x62ef77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62ef78: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062ef7b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62ef7b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62ef7c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62ef7e: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62ef81: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x62ef84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62ef85: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x62ef87: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62ef8a: call dword ptr [0x68a02c]
  esp-=4; W32(esp,0x62ef90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_GDI32_GetObjectA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62ef90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62ef92: jne 0x62ef9b
  if ((fr!=0)) goto L_0062ef9b;
  // 0x62ef94: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62ef99: jmp 0x62efaa
  goto L_0062efaa;
L_0062ef9b:;
  // 0x62ef9b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62ef9e: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x62efa1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62efa2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62efa5: call 0x62eda6
  esp-=4; W32(esp,0x62efaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062eda6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062efaa:;
  // 0x62efaa: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62efab: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062efae(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62efae: cmp dword ptr [0x70e8b10], 0
  { uint32_t a=R32((uint32_t)(0x70e8b10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62efb5: jne 0x62f023
  if ((fa!=fb)) goto L_0062f023;
  // 0x62efb7: cmp dword ptr [0x70e8b0c], 0
  { uint32_t a=R32((uint32_t)(0x70e8b0cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62efbe: jne 0x62f037
  if ((fa!=fb)) goto L_0062f037;
  // 0x62efc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62efc1: mov ebx, dword ptr [0x68a168]
  ebx=(uint32_t)(R32((uint32_t)(0x68a168u)));
  // 0x62efc7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62efc8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62efc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62efca: mov esi, 0x69e8c4
  esi=(uint32_t)(0x69e8c4u);
  // 0x62efcf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62efd0: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x62efd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62efd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62efd4: mov ebp, dword ptr [0x68a164]
  ebp=(uint32_t)(R32((uint32_t)(0x68a164u)));
  // 0x62efda: mov edi, dword ptr [0x68a15c]
  edi=(uint32_t)(R32((uint32_t)(0x68a15cu)));
  // 0x62efe0: je 0x62eff6
  if ((fr==0)) goto L_0062eff6;
  // 0x62efe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62efe3: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62efe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62efe5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62efe7: je 0x62eff6
  if ((fr==0)) goto L_0062eff6;
  // 0x62efe9: push 0x69e8b4
  { uint32_t v=0x69e8b4u; esp-=4; W32(esp,v); }
  // 0x62efee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62efef: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x62eff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62eff1: mov dword ptr [0x70e8b10], eax
  W32((uint32_t)(0x70e8b10u),eax);
L_0062eff6:;
  // 0x62eff6: mov esi, 0x69e8a8
  esi=(uint32_t)(0x69e8a8u);
  // 0x62effb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62effc: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x62effeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62effe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f000: je 0x62f016
  if ((fr==0)) goto L_0062f016;
  // 0x62f002: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f003: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62f005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62f005: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f007: je 0x62f016
  if ((fr==0)) goto L_0062f016;
  // 0x62f009: push 0x69e8b4
  { uint32_t v=0x69e8b4u; esp-=4; W32(esp,v); }
  // 0x62f00e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f00f: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x62f011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62f011: mov dword ptr [0x70e8b0c], eax
  W32((uint32_t)(0x70e8b0cu),eax);
L_0062f016:;
  // 0x62f016: cmp dword ptr [0x70e8b10], 0
  { uint32_t a=R32((uint32_t)(0x70e8b10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f01d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62f01e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62f01f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x62f020: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62f021: je 0x62f02e
  if ((fa==fb)) goto L_0062f02e;
L_0062f023:;
  // 0x62f023: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x62f027: call dword ptr [0x70e8b10]
  { uint32_t t=R32((uint32_t)(0x70e8b10u)); esp-=4; W32(esp,0x62f02du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62f02d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f02e:;
  // 0x62f02e: cmp dword ptr [0x70e8b0c], 0
  { uint32_t a=R32((uint32_t)(0x70e8b0cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f035: je 0x62f03d
  if ((fa==fb)) goto L_0062f03d;
L_0062f037:;
  // 0x62f037: jmp dword ptr [0x70e8b0c]
  { uint32_t t=R32((uint32_t)(0x70e8b0cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
L_0062f03d:;
  // 0x62f03d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f03e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f03e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f040: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f042: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x62f044: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62f047: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x62f04a: mov dword ptr [eax + 0x38], ecx
  W32((uint32_t)(eax+0x38u),ecx);
  // 0x62f04d: mov dword ptr [eax + 0x3c], ecx
  W32((uint32_t)(eax+0x3cu),ecx);
  // 0x62f050: mov dword ptr [eax + 0x4c], ecx
  W32((uint32_t)(eax+0x4cu),ecx);
  // 0x62f053: mov dword ptr [eax + 0x50], ecx
  W32((uint32_t)(eax+0x50u),ecx);
  // 0x62f056: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f057(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f057: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f058: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62f05a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x62f05d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f05f: je 0x62f06e
  if ((fr==0)) goto L_0062f06e;
  // 0x62f061: cmp dword ptr [esi + 0x38], 0
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f065: je 0x62f06e
  if ((fa==fb)) goto L_0062f06e;
  // 0x62f067: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f068: call 0x66205d
  esp-=4; W32(esp,0x62f06du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f06d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f06e:;
  // 0x62f06e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f071: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f073: je 0x62f082
  if ((fr==0)) goto L_0062f082;
  // 0x62f075: cmp dword ptr [esi + 0x3c], 0
  { uint32_t a=R32((uint32_t)(esi+0x3cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f079: je 0x62f082
  if ((fa==fb)) goto L_0062f082;
  // 0x62f07b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f07c: call 0x66205d
  esp-=4; W32(esp,0x62f081u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f081: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f082:;
  // 0x62f082: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62f083: mov edi, dword ptr [esi + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x62f086: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f088: je 0x62f098
  if ((fr==0)) goto L_0062f098;
  // 0x62f08a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x62f08c: call 0x62f057
  esp-=4; W32(esp,0x62f091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f091: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62f092: call 0x66205d
  esp-=4; W32(esp,0x62f097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f097: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f098:;
  // 0x62f098: mov esi, dword ptr [esi + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x62f09b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f09d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62f09e: je 0x62f0ae
  if ((fr==0)) goto L_0062f0ae;
  // 0x62f0a0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62f0a2: call 0x62f057
  esp-=4; W32(esp,0x62f0a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f0a8: call 0x66205d
  esp-=4; W32(esp,0x62f0adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f0ae:;
  // 0x62f0ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62f0af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f0b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f0b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62f0b3: call 0x62f057
  esp-=4; W32(esp,0x62f0b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0b8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f0bd: je 0x62f0c6
  if ((fr==0)) goto L_0062f0c6;
  // 0x62f0bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f0c0: call 0x66205d
  esp-=4; W32(esp,0x62f0c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f0c6:;
  // 0x62f0c6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62f0c8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62f0c9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f0cc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f0cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62f0cd: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x62f0cf: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x62f0d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f0d4: je 0x62f0e3
  if ((fr==0)) goto L_0062f0e3;
  // 0x62f0d6: cmp dword ptr [ebx + 0x38], 0
  { uint32_t a=R32((uint32_t)(ebx+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f0da: je 0x62f0e3
  if ((fa==fb)) goto L_0062f0e3;
  // 0x62f0dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f0dd: call 0x66205d
  esp-=4; W32(esp,0x62f0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f0e3:;
  // 0x62f0e3: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x62f0e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f0e8: je 0x62f0f7
  if ((fr==0)) goto L_0062f0f7;
  // 0x62f0ea: cmp dword ptr [ebx + 0x3c], 0
  { uint32_t a=R32((uint32_t)(ebx+0x3cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f0ee: je 0x62f0f7
  if ((fa==fb)) goto L_0062f0f7;
  // 0x62f0f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f0f1: call 0x66205d
  esp-=4; W32(esp,0x62f0f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f0f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062f0f7:;
  // 0x62f0f7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62f0fb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62f0fe: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x62f100: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62f102: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f103: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62f104: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x62f107: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x62f10a: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x62f10d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x62f10f: lea edx, [ebx + 0x18]
  edx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x62f112: lea esi, [eax + 0x28]
  esi=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x62f115: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62f116: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x62f118: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62f11a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62f11d: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x62f120: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x62f123: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x62f126: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x62f128: cmp eax, 0x31545844
  { uint32_t a=eax, b=0x31545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f12d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62f12e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62f12f: je 0x62f160
  if ((fa==fb)) goto L_0062f160;
  // 0x62f131: cmp eax, 0x32545844
  { uint32_t a=eax, b=0x32545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f136: je 0x62f160
  if ((fa==fb)) goto L_0062f160;
  // 0x62f138: cmp eax, 0x32595559
  { uint32_t a=eax, b=0x32595559u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f13d: je 0x62f15b
  if ((fa==fb)) goto L_0062f15b;
  // 0x62f13f: cmp eax, 0x33545844
  { uint32_t a=eax, b=0x33545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f144: je 0x62f160
  if ((fa==fb)) goto L_0062f160;
  // 0x62f146: cmp eax, 0x34545844
  { uint32_t a=eax, b=0x34545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f14b: je 0x62f160
  if ((fa==fb)) goto L_0062f160;
  // 0x62f14d: cmp eax, 0x35545844
  { uint32_t a=eax, b=0x35545844u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f152: je 0x62f160
  if ((fa==fb)) goto L_0062f160;
  // 0x62f154: cmp eax, 0x59565955
  { uint32_t a=eax, b=0x59565955u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f159: jne 0x62f167
  if ((fa!=fb)) goto L_0062f167;
L_0062f15b:;
  // 0x62f15b: and dword ptr [edx], 0xfffffffe
  { uint32_t r=R32((uint32_t)(edx))&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
  // 0x62f15e: jmp 0x62f167
  goto L_0062f167;
L_0062f160:;
  // 0x62f160: and dword ptr [edx], 0xfffffffc
  { uint32_t r=R32((uint32_t)(edx))&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
  // 0x62f163: and dword ptr [ebx + 0x1c], 0xfffffffc
  { uint32_t r=R32((uint32_t)(ebx+0x1cu))&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x1cu),r); }
L_0062f167:;
  // 0x62f167: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x62f16a: sub eax, dword ptr [edx]
  { uint32_t a=eax, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f16c: and dword ptr [ebx + 0x38], 0
  { uint32_t r=R32((uint32_t)(ebx+0x38u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x38u),r); }
  // 0x62f170: and dword ptr [ebx + 0x3c], 0
  { uint32_t r=R32((uint32_t)(ebx+0x3cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x3cu),r); }
  // 0x62f174: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x62f177: mov eax, dword ptr [ebx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x62f17a: sub eax, dword ptr [ebx + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f17d: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x62f180: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x62f183: sub eax, dword ptr [ebx + 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f186: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x62f189: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f18b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62f18c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f18f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f18f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62f190: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62f192: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62f195: cmp dword ptr [ebp + 0xc], 0x28
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f199: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f19a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62f19c: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x62f19f: jae 0x62f1ab
  if ((fa>=fb)) goto L_0062f1ab;
  // 0x62f1a1: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x62f1a6: jmp 0x62f8a0
  goto L_0062f8a0;
L_0062f1ab:;
  // 0x62f1ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62f1ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62f1ad: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f1b0: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x62f1b2: cmp ebx, 0x28
  { uint32_t a=ebx, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f1b5: jae 0x62f1c1
  if ((fa>=fb)) goto L_0062f1c1;
L_0062f1b7:;
  // 0x62f1b7: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x62f1bc: jmp 0x62f89e
  goto L_0062f89e;
L_0062f1c1:;
  // 0x62f1c1: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x62f1c4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x62f1c7: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x62f1ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f1cc: jg 0x62f1d0
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0062f1d0;
  // 0x62f1ce: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062f1d0:;
  // 0x62f1d0: mov dx, word ptr [edi + 0xe]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xeu)))&0xffffu);
  // 0x62f1d4: cmp dx, 8
  { uint32_t a=(edx&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f1d8: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x62f1db: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x62f1de: ja 0x62f1e9
  if ((fa>fb)) goto L_0062f1e9;
  // 0x62f1e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f1e2: jne 0x62f1e9
  if ((fr!=0)) goto L_0062f1e9;
  // 0x62f1e4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f1e5: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x62f1e7: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0062f1e9:;
  // 0x62f1e9: lea eax, [ebx + eax*4]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u));
  // 0x62f1ec: cmp eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f1ef: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x62f1f2: ja 0x62f1b7
  if ((fa>fb)) goto L_0062f1b7;
  // 0x62f1f4: cmp word ptr [edi + 0xc], 1
  { uint32_t a=R16((uint32_t)(edi+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f1f9: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f1fb: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x62f1fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f200: jge 0x62f20e
  if ((!((fr>>31)&1u))) goto L_0062f20e;
  // 0x62f202: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x62f205: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f207: je 0x62f20e
  if ((fr==0)) goto L_0062f20e;
  // 0x62f209: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f20c: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
L_0062f20e:;
  // 0x62f20e: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x62f211: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f214: jbe 0x62f462
  if ((fa<=fb)) goto L_0062f462;
  // 0x62f21a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f21d: jne 0x62f899
  if ((fa!=fb)) goto L_0062f899;
  // 0x62f223: cmp ebx, 0x6c
  { uint32_t a=ebx, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f226: jae 0x62f239
  if ((fa>=fb)) goto L_0062f239;
  // 0x62f228: and dword ptr [ebp + 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x62f22c: lea eax, [ebx + edi]
  eax=(uint32_t)((uint32_t)(ebx+edi));
  // 0x62f22f: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x62f232: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x62f235: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62f237: jmp 0x62f248
  goto L_0062f248;
L_0062f239:;
  // 0x62f239: mov ebx, dword ptr [edi + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x34u)));
  // 0x62f23c: mov edx, dword ptr [edi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x62f23f: mov ecx, dword ptr [edi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x2cu)));
  // 0x62f242: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x62f245: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
L_0062f248:;
  // 0x62f248: movzx ebx, word ptr [edi + 0xe]
  ebx=(uint32_t)(R16((uint32_t)(edi+0xeu)));
  // 0x62f24c: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f24f: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x62f252: je 0x62f351
  if ((fa==fb)) goto L_0062f351;
  // 0x62f258: cmp ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f25b: je 0x62f318
  if ((fa==fb)) goto L_0062f318;
  // 0x62f261: cmp ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f264: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f26a: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f270: jne 0x62f2ac
  if ((fa!=fb)) goto L_0062f2ac;
  // 0x62f272: cmp ecx, 0xff00
  { uint32_t a=ecx, b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f278: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f27e: cmp eax, 0xff0000
  { uint32_t a=eax, b=0xff0000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f283: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f289: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f28d: je 0x62f48c
  if ((fa==fb)) goto L_0062f48c;
  // 0x62f293: cmp dword ptr [ebp + 0xc], 0xff000000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xff000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f29a: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f2a0: mov dword ptr [ebp + 0xc], 0x15
  W32((uint32_t)(ebp+0xcu),0x15u);
  // 0x62f2a7: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f2ac:;
  // 0x62f2ac: cmp edx, 0x3ff00000
  { uint32_t a=edx, b=0x3ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2b2: jne 0x62f2e4
  if ((fa!=fb)) goto L_0062f2e4;
  // 0x62f2b4: cmp ecx, 0xffc00
  { uint32_t a=ecx, b=0xffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2ba: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f2c0: cmp eax, 0x3ff
  { uint32_t a=eax, b=0x3ffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2c5: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f2cb: cmp dword ptr [ebp + 0xc], 0xc0000000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xc0000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2d2: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f2d8: mov dword ptr [ebp + 0xc], 0x1f
  W32((uint32_t)(ebp+0xcu),0x1fu);
  // 0x62f2df: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f2e4:;
  // 0x62f2e4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f2e6: jne 0x62f1b7
  if ((fr!=0)) goto L_0062f1b7;
  // 0x62f2ec: cmp ecx, 0xffff0000
  { uint32_t a=ecx, b=0xffff0000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2f2: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f2f8: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f2fd: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f303: cmp dword ptr [ebp + 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f306: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f30c: mov dword ptr [ebp + 0xc], 0x22
  W32((uint32_t)(ebp+0xcu),0x22u);
  // 0x62f313: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f318:;
  // 0x62f318: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f31e: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f324: cmp ecx, 0xff00
  { uint32_t a=ecx, b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f32a: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f330: cmp eax, 0xff0000
  { uint32_t a=eax, b=0xff0000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f335: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f33b: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f33f: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
L_0062f345:;
  // 0x62f345: mov dword ptr [ebp + 0xc], 0x14
  W32((uint32_t)(ebp+0xcu),0x14u);
  // 0x62f34c: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f351:;
  // 0x62f351: mov ebx, 0xff
  ebx=(uint32_t)(0xffu);
  // 0x62f356: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f358: jne 0x62f383
  if ((fa!=fb)) goto L_0062f383;
  // 0x62f35a: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f35c: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f362: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f364: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f36a: cmp dword ptr [ebp + 0xc], 0xff00
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f371: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f377: mov dword ptr [ebp + 0xc], 0x33
  W32((uint32_t)(ebp+0xcu),0x33u);
  // 0x62f37e: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f383:;
  // 0x62f383: cmp edx, 0x1f
  { uint32_t a=edx, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f386: jne 0x62f3eb
  if ((fa!=fb)) goto L_0062f3eb;
  // 0x62f388: cmp ecx, 0x7e0
  { uint32_t a=ecx, b=0x7e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f38e: jne 0x62f3b1
  if ((fa!=fb)) goto L_0062f3b1;
  // 0x62f390: cmp eax, 0xf800
  { uint32_t a=eax, b=0xf800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f395: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f39b: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f39f: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f3a5: mov dword ptr [ebp + 0xc], 0x17
  W32((uint32_t)(ebp+0xcu),0x17u);
  // 0x62f3ac: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f3b1:;
  // 0x62f3b1: cmp ecx, 0x3e0
  { uint32_t a=ecx, b=0x3e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3b7: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f3bd: cmp eax, 0x7c00
  { uint32_t a=eax, b=0x7c00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3c2: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f3c8: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3cc: je 0x62f495
  if ((fa==fb)) goto L_0062f495;
  // 0x62f3d2: cmp dword ptr [ebp + 0xc], 0x8000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3d9: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f3df: mov dword ptr [ebp + 0xc], 0x19
  W32((uint32_t)(ebp+0xcu),0x19u);
  // 0x62f3e6: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f3eb:;
  // 0x62f3eb: cmp edx, 0xf
  { uint32_t a=edx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3ee: jne 0x62f41c
  if ((fa!=fb)) goto L_0062f41c;
  // 0x62f3f0: cmp ecx, 0xf0
  { uint32_t a=ecx, b=0xf0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f3f6: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f3fc: cmp eax, 0xf00
  { uint32_t a=eax, b=0xf00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f401: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f407: cmp dword ptr [ebp + 0xc], 0xf000
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xf000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f40e: jne 0x62f44f
  if ((fa!=fb)) goto L_0062f44f;
  // 0x62f410: mov dword ptr [ebp + 0xc], 0x1a
  W32((uint32_t)(ebp+0xcu),0x1au);
  // 0x62f417: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f41c:;
  // 0x62f41c: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f41f: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f425: cmp ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f428: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f42e: cmp eax, 0xe0
  { uint32_t a=eax, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f433: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f439: cmp dword ptr [ebp + 0xc], 0xff00
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0xff00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f440: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f446: mov dword ptr [ebp + 0xc], 0x1d
  W32((uint32_t)(ebp+0xcu),0x1du);
  // 0x62f44d: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f44f:;
  // 0x62f44f: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f453: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
  // 0x62f459: mov dword ptr [ebp + 0xc], 0x1e
  W32((uint32_t)(ebp+0xcu),0x1eu);
  // 0x62f460: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f462:;
  // 0x62f462: movzx ecx, dx
  ecx=(uint32_t)((edx&0xffffu));
  // 0x62f465: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x62f468: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f469: je 0x62f49e
  if (zf) goto L_0062f49e;
  // 0x62f46b: sub ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f46e: je 0x62f49e
  if ((fa==fb)) goto L_0062f49e;
  // 0x62f470: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f473: je 0x62f49e
  if ((fa==fb)) goto L_0062f49e;
  // 0x62f475: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f478: je 0x62f495
  if ((fa==fb)) goto L_0062f495;
  // 0x62f47a: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f47d: je 0x62f345
  if ((fa==fb)) goto L_0062f345;
  // 0x62f483: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f486: jne 0x62f1b7
  if ((fa!=fb)) goto L_0062f1b7;
L_0062f48c:;
  // 0x62f48c: mov dword ptr [ebp + 0xc], 0x16
  W32((uint32_t)(ebp+0xcu),0x16u);
  // 0x62f493: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f495:;
  // 0x62f495: mov dword ptr [ebp + 0xc], 0x18
  W32((uint32_t)(ebp+0xcu),0x18u);
  // 0x62f49c: jmp 0x62f4a5
  goto L_0062f4a5;
L_0062f49e:;
  // 0x62f49e: mov dword ptr [ebp + 0xc], 0x29
  W32((uint32_t)(ebp+0xcu),0x29u);
L_0062f4a5:;
  // 0x62f4a5: cmp dword ptr [esi + 0x40], 0
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f4a9: je 0x62f567
  if ((fa==fb)) goto L_0062f567;
  // 0x62f4af: cmp dword ptr [ebp + 0xc], 0x29
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f4b3: jne 0x62f567
  if ((fa!=fb)) goto L_0062f567;
  // 0x62f4b9: mov ebx, dword ptr [edi + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x62f4bc: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f4be: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x62f4c1: jne 0x62f4cc
  if ((fr!=0)) goto L_0062f4cc;
  // 0x62f4c3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f4c6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62f4c7: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x62f4c9: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
L_0062f4cc:;
  // 0x62f4cc: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x62f4d1: mov dword ptr [esi + 0x3c], 1
  W32((uint32_t)(esi+0x3cu),0x1u);
  // 0x62f4d8: call 0x662062
  esp-=4; W32(esp,0x62f4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f4dd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f4df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62f4e0: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x62f4e3: jne 0x62f4ef
  if ((fr!=0)) goto L_0062f4ef;
L_0062f4e5:;
  // 0x62f4e5: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x62f4ea: jmp 0x62f89e
  goto L_0062f89e;
L_0062f4ef:;
  // 0x62f4ef: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x62f4f1: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x62f4f5: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f4f7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f4f9: jbe 0x62f533
  if ((fr==0)) goto L_0062f533;
L_0062f4fb:;
  // 0x62f4fb: mov bl, byte ptr [eax + 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x62f4fe: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f501: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f504: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f507: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x62f50a: mov bl, byte ptr [eax + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x62f50d: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f510: mov byte ptr [ecx + edx + 1], bl
  W8((uint32_t)(ecx+edx+0x1u),(ebx&0xffu));
  // 0x62f514: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x62f516: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f519: mov byte ptr [ecx + edx + 2], bl
  W8((uint32_t)(ecx+edx+0x2u),(ebx&0xffu));
  // 0x62f51d: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f520: or byte ptr [ecx + edx + 3], 0xff
  { uint32_t r=R8((uint32_t)(ecx+edx+0x3u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+edx+0x3u),r); }
  // 0x62f525: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x62f528: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x62f52b: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f52e: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f531: jb 0x62f4fb
  if ((fa<fb)) goto L_0062f4fb;
L_0062f533:;
  // 0x62f533: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x62f538: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f53a: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x62f53c: jae 0x62f567
  if ((fa>=fb)) goto L_0062f567;
L_0062f53e:;
  // 0x62f53e: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f541: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x62f543: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f546: or byte ptr [eax + ebx], 0xff
  { uint32_t r=R8((uint32_t)(eax+ebx))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx),r); }
  // 0x62f54a: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f54d: or byte ptr [eax + ebx + 1], 0xff
  { uint32_t r=R8((uint32_t)(eax+ebx+0x1u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0x1u),r); }
  // 0x62f552: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f555: or byte ptr [eax + ebx + 2], 0xff
  { uint32_t r=R8((uint32_t)(eax+ebx+0x2u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0x2u),r); }
  // 0x62f55a: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x62f55d: or byte ptr [eax + ebx + 3], 0xff
  { uint32_t r=R8((uint32_t)(eax+ebx+0x3u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+ebx+0x3u),r); }
  // 0x62f562: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f563: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f565: jb 0x62f53e
  if ((fa<fb)) goto L_0062f53e;
L_0062f567:;
  // 0x62f567: movzx eax, word ptr [edi + 0xe]
  eax=(uint32_t)(R16((uint32_t)(edi+0xeu)));
  // 0x62f56b: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62f56e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f570: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f571: je 0x62f58a
  if (zf) goto L_0062f58a;
  // 0x62f573: sub ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f576: je 0x62f583
  if ((fa==fb)) goto L_0062f583;
  // 0x62f578: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f57b: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62f57e: lea ecx, [eax + 3]
  ecx=(uint32_t)((uint32_t)(eax+0x3u));
  // 0x62f581: jmp 0x62f595
  goto L_0062f595;
L_0062f583:;
  // 0x62f583: lea ecx, [edx + 1]
  ecx=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x62f586: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f588: jmp 0x62f590
  goto L_0062f590;
L_0062f58a:;
  // 0x62f58a: lea ecx, [edx + 7]
  ecx=(uint32_t)((uint32_t)(edx+0x7u));
  // 0x62f58d: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
L_0062f590:;
  // 0x62f590: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x62f592: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0062f595:;
  // 0x62f595: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f598: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x62f59b: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62f59e: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x62f5a1: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f5a4: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x62f5a6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f5a8: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f5ab: cmp dword ptr [esi + 0x40], ecx
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f5ae: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x62f5b1: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62f5b4: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x62f5b7: mov dword ptr [esi + 0x34], ecx
  W32((uint32_t)(esi+0x34u),ecx);
  // 0x62f5ba: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x62f5bd: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x62f5c4: je 0x62f5dd
  if ((fa==fb)) goto L_0062f5dd;
  // 0x62f5c6: cmp dword ptr [edi + 8], ecx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f5c9: jge 0x62f5e4
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062f5e4;
  // 0x62f5cb: cmp word ptr [edi + 0xe], 8
  { uint32_t a=R16((uint32_t)(edi+0xeu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f5d0: jb 0x62f5e4
  if ((fa<fb)) goto L_0062f5e4;
  // 0x62f5d2: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x62f5d5: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f5d7: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x62f5da: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_0062f5dd:;
  // 0x62f5dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f5df: jmp 0x62f89e
  goto L_0062f89e;
L_0062f5e4:;
  // 0x62f5e4: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62f5e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62f5e9: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
  // 0x62f5f0: call 0x662062
  esp-=4; W32(esp,0x62f5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62f5f5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62f5f6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f5f8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f5fa: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x62f5fd: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x62f600: je 0x62f4e5
  if ((fr==0)) goto L_0062f4e5;
  // 0x62f606: cmp dword ptr [edi + 8], 0
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f60a: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x62f60d: lea edx, [eax + edi]
  edx=(uint32_t)((uint32_t)(eax+edi));
  // 0x62f610: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x62f613: jge 0x62f61c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062f61c;
  // 0x62f615: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x62f618: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x62f61a: jmp 0x62f62c
  goto L_0062f62c;
L_0062f61c:;
  // 0x62f61c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x62f61e: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62f620: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x62f623: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62f626: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62f627: imul ebx, eax
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x62f62a: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0062f62c:;
  // 0x62f62c: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62f630: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62f633: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f635: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x62f638: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x62f63b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f63e: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x62f641: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x62f644: jne 0x62f708
  if ((fa!=fb)) goto L_0062f708;
  // 0x62f64a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f64c: jb 0x62f5dd
  if ((fa<fb)) goto L_0062f5dd;
L_0062f64e:;
  // 0x62f64e: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x62f650: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f652: jne 0x62f6c9
  if ((fr!=0)) goto L_0062f6c9;
  // 0x62f654: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f658: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f65a: sub ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62f65d: je 0x62f6be
  if ((fa==fb)) goto L_0062f6be;
  // 0x62f65f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f660: je 0x62f6b6
  if (zf) goto L_0062f6b6;
  // 0x62f662: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f663: je 0x62f6a0
  if (zf) goto L_0062f6a0;
  // 0x62f665: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f667: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62f669: jle 0x62f690
  if (((fr==0||((fr>>31)&1u)))) goto L_0062f690;
L_0062f66b:;
  // 0x62f66b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f66d: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f66f: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f672: movzx eax, byte ptr [eax + edx + 2]
  eax=(uint32_t)(R8((uint32_t)(eax+edx+0x2u)));
  // 0x62f677: je 0x62f67e
  if ((fr==0)) goto L_0062f67e;
  // 0x62f679: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f67c: jmp 0x62f681
  goto L_0062f681;
L_0062f67e:;
  // 0x62f67e: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0062f681:;
  // 0x62f681: mov byte ptr [ecx + ebx], al
  W8((uint32_t)(ecx+ebx),(eax&0xffu));
  // 0x62f684: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f688: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f689: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f68b: jl 0x62f66b
  if (((int32_t)fa<(int32_t)fb)) goto L_0062f66b;
  // 0x62f68d: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0062f690:;
  // 0x62f690: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f694: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f696: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f698: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f699: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f69c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f69e: jmp 0x62f6f8
  goto L_0062f6f8;
L_0062f6a0:;
  // 0x62f6a0: movzx ecx, byte ptr [edx + 3]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x3u)));
  // 0x62f6a4: imul ecx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x62f6a8: lea eax, [edx + 2]
  eax=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x62f6ab: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x62f6ae: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f6b0: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f6b2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x62f6b4: jmp 0x62f6f8
  goto L_0062f6f8;
L_0062f6b6:;
  // 0x62f6b6: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62f6b9: sub ebx, dword ptr [esi + 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f6bc: jmp 0x62f6f8
  goto L_0062f6f8;
L_0062f6be:;
  // 0x62f6be: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62f6c1: sub ebx, dword ptr [esi + 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f6c4: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x62f6c7: jmp 0x62f6f8
  goto L_0062f6f8;
L_0062f6c9:;
  // 0x62f6c9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f6cb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f6cd: jbe 0x62f6f3
  if ((fr==0)) goto L_0062f6f3;
L_0062f6cf:;
  // 0x62f6cf: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f6d2: je 0x62f6de
  if ((fr==0)) goto L_0062f6de;
  // 0x62f6d4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f6d6: mov al, byte ptr [edx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x1u)))&0xffu);
  // 0x62f6d9: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f6dc: jmp 0x62f6e5
  goto L_0062f6e5;
L_0062f6de:;
  // 0x62f6de: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f6e2: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0062f6e5:;
  // 0x62f6e5: mov byte ptr [ecx + ebx], al
  W8((uint32_t)(ecx+ebx),(eax&0xffu));
  // 0x62f6e8: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x62f6eb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f6ec: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f6ee: jl 0x62f6cf
  if (((int32_t)fa<(int32_t)fb)) goto L_0062f6cf;
  // 0x62f6f0: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0062f6f3:;
  // 0x62f6f3: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x62f6f6: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0062f6f8:;
  // 0x62f6f8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f6f9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f6fa: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f6fd: jae 0x62f64e
  if ((fa>=fb)) goto L_0062f64e;
  // 0x62f703: jmp 0x62f5dd
  goto L_0062f5dd;
L_0062f708:;
  // 0x62f708: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f70b: jne 0x62f7bb
  if ((fa!=fb)) goto L_0062f7bb;
  // 0x62f711: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f713: jb 0x62f5dd
  if ((fa<fb)) goto L_0062f5dd;
L_0062f719:;
  // 0x62f719: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x62f71b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f71d: jne 0x62f77a
  if ((fr!=0)) goto L_0062f77a;
  // 0x62f71f: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f723: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f725: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62f728: je 0x62f76f
  if ((fa==fb)) goto L_0062f76f;
  // 0x62f72a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f72b: je 0x62f767
  if (zf) goto L_0062f767;
  // 0x62f72d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f72e: je 0x62f751
  if (zf) goto L_0062f751;
  // 0x62f730: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f732: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f735: lea esi, [edx + 2]
  esi=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x62f738: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x62f73a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62f73c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f73e: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f741: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x62f743: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f747: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f749: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f74a: and eax, 0xfffffffe
  { uint32_t r=eax&0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f74d: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f74f: jmp 0x62f7a5
  goto L_0062f7a5;
L_0062f751:;
  // 0x62f751: movzx ecx, byte ptr [edx + 3]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x3u)));
  // 0x62f755: imul ecx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x62f759: lea eax, [edx + 2]
  eax=(uint32_t)((uint32_t)(edx+0x2u));
  // 0x62f75c: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x62f75f: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f761: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f763: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x62f765: jmp 0x62f7a8
  goto L_0062f7a8;
L_0062f767:;
  // 0x62f767: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62f76a: sub ebx, dword ptr [esi + 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f76d: jmp 0x62f7a8
  goto L_0062f7a8;
L_0062f76f:;
  // 0x62f76f: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x62f772: sub ebx, dword ptr [esi + 0x30]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f775: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x62f778: jmp 0x62f7a8
  goto L_0062f7a8;
L_0062f77a:;
  // 0x62f77a: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x62f77d: movzx eax, byte ptr [edx + 1]
  eax=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x62f781: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x62f783: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x62f785: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x62f787: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62f789: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f78c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x62f78e: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f791: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x62f794: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f797: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x62f799: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62f79b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f79e: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x62f7a0: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x62f7a3: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_0062f7a5:;
  // 0x62f7a5: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_0062f7a8:;
  // 0x62f7a8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f7a9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f7aa: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7ad: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x62f7b0: jae 0x62f719
  if ((fa>=fb)) goto L_0062f719;
  // 0x62f7b6: jmp 0x62f5dd
  goto L_0062f5dd;
L_0062f7bb:;
  // 0x62f7bb: mov di, word ptr [edi + 0xe]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0xeu)))&0xffffu);
  // 0x62f7bf: cmp di, 1
  { uint32_t a=(edi&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7c3: je 0x62f83a
  if ((fa==fb)) goto L_0062f83a;
  // 0x62f7c5: cmp di, 4
  { uint32_t a=(edi&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7c9: jne 0x62f863
  if ((fa!=fb)) goto L_0062f863;
  // 0x62f7cf: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7d1: jb 0x62f5dd
  if ((fa<fb)) goto L_0062f5dd;
L_0062f7d7:;
  // 0x62f7d7: cmp ebx, dword ptr [ebp - 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7da: jae 0x62f5dd
  if ((fa>=fb)) goto L_0062f5dd;
  // 0x62f7e0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f7e2: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7e5: jbe 0x62f84f
  if ((fa<=fb)) goto L_0062f84f;
L_0062f7e7:;
  // 0x62f7e7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f7e9: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f7eb: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62f7ee: movzx eax, byte ptr [eax + edx]
  eax=(uint32_t)(R8((uint32_t)(eax+edx)));
  // 0x62f7f2: je 0x62f843
  if ((fr==0)) goto L_0062f843;
  // 0x62f7f4: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f7f7: jmp 0x62f846
  goto L_0062f846;
L_0062f7f9:;
  // 0x62f7f9: cmp ebx, dword ptr [ebp - 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f7fc: jae 0x62f5dd
  if ((fa>=fb)) goto L_0062f5dd;
  // 0x62f802: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x62f806: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f80a: jbe 0x62f834
  if ((fa<=fb)) goto L_0062f834;
L_0062f80c:;
  // 0x62f80c: mov al, byte ptr [ebp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x62f80f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f812: and al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62f814: mov cl, 7
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x7u)&0xffu);
  // 0x62f816: sub cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62f818: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62f81b: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f81e: mov al, byte ptr [eax + edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+edx)))&0xffu);
  // 0x62f821: shr al, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x62f823: and al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62f825: mov byte ptr [esi + ebx], al
  W8((uint32_t)(esi+ebx),(eax&0xffu));
  // 0x62f828: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62f829: cmp esi, dword ptr [ebp - 4]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f82c: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x62f82f: jb 0x62f80c
  if ((fa<fb)) goto L_0062f80c;
  // 0x62f831: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_0062f834:;
  // 0x62f834: add ebx, dword ptr [ebp - 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f837: add edx, dword ptr [ebp - 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0062f83a:;
  // 0x62f83a: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f83c: jae 0x62f7f9
  if ((fa>=fb)) goto L_0062f7f9;
  // 0x62f83e: jmp 0x62f5dd
  goto L_0062f5dd;
L_0062f843:;
  // 0x62f843: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0062f846:;
  // 0x62f846: mov byte ptr [ecx + ebx], al
  W8((uint32_t)(ecx+ebx),(eax&0xffu));
  // 0x62f849: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f84a: cmp ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f84d: jb 0x62f7e7
  if ((fa<fb)) goto L_0062f7e7;
L_0062f84f:;
  // 0x62f84f: add ebx, dword ptr [ebp - 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f852: add edx, dword ptr [ebp - 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f855: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f858: jae 0x62f7d7
  if ((fa>=fb)) goto L_0062f7d7;
  // 0x62f85e: jmp 0x62f5dd
  goto L_0062f5dd;
L_0062f863:;
  // 0x62f863: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f865: jb 0x62f5dd
  if ((fa<fb)) goto L_0062f5dd;
L_0062f86b:;
  // 0x62f86b: cmp ebx, dword ptr [ebp - 8]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f86e: jae 0x62f5dd
  if ((fa>=fb)) goto L_0062f5dd;
  // 0x62f874: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x62f877: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f879: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f87c: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x62f87e: add edx, dword ptr [ebp - 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62f881: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x62f883: add ebx, dword ptr [ebp - 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62f886: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62f888: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f88a: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f88d: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f890: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x62f892: jae 0x62f86b
  if (!cf) goto L_0062f86b;
  // 0x62f894: jmp 0x62f5dd
  goto L_0062f5dd;
L_0062f899:;
  // 0x62f899: mov eax, 0x80004001
  eax=(uint32_t)(0x80004001u);
L_0062f89e:;
  // 0x62f89e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62f89f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0062f8a0:;
  // 0x62f8a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62f8a1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62f8a2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062f8a5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62f8a5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62f8a6: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x62f8aa: sub esp, 0x494
  { uint32_t a=esp, b=0x494u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62f8b0: and byte ptr [ebp + 0x64], 0
  { uint32_t r=R8((uint32_t)(ebp+0x64u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x64u),r); }
  // 0x62f8b4: and byte ptr [ebp + 0x65], 0
  { uint32_t r=R8((uint32_t)(ebp+0x65u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x65u),r); }
  // 0x62f8b8: and byte ptr [ebp + 0x66], 0
  { uint32_t r=R8((uint32_t)(ebp+0x66u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x66u),r); }
  // 0x62f8bc: and byte ptr [ebp + 0x67], 0
  { uint32_t r=R8((uint32_t)(ebp+0x67u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x67u),r); }
  // 0x62f8c0: and byte ptr [ebp + 0x6c], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6cu),r); }
  // 0x62f8c4: or byte ptr [ebp + 0x6f], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0x6fu))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6fu),r); }
  // 0x62f8c8: and byte ptr [ebp + 0x5c], 0
  { uint32_t r=R8((uint32_t)(ebp+0x5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x5cu),r); }
  // 0x62f8cc: or byte ptr [ebp + 0x63], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0x63u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x63u),r); }
  // 0x62f8d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62f8d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62f8d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62f8d3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x62f8d5: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x62f8d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62f8d9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62f8da: lea edi, [ebp - 0x24]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62f8dd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x62f8df: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x62f8e1: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f8e3: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f8e6: mov byte ptr [ebp + 0x6d], 0x55
  W8((uint32_t)(ebp+0x6du),0x55u);
  // 0x62f8ea: mov byte ptr [ebp + 0x6e], 0xaa
  W8((uint32_t)(ebp+0x6eu),0xaau);
  // 0x62f8ee: mov byte ptr [ebp + 0x5d], 0x24
  W8((uint32_t)(ebp+0x5du),0x24u);
  // 0x62f8f2: mov byte ptr [ebp + 0x5e], 0x49
  W8((uint32_t)(ebp+0x5eu),0x49u);
  // 0x62f8f6: mov byte ptr [ebp + 0x5f], 0x6d
  W8((uint32_t)(ebp+0x5fu),0x6du);
  // 0x62f8fa: mov byte ptr [ebp + 0x60], 0x92
  W8((uint32_t)(ebp+0x60u),0x92u);
  // 0x62f8fe: mov byte ptr [ebp + 0x61], 0xb6
  W8((uint32_t)(ebp+0x61u),0xb6u);
  // 0x62f902: mov byte ptr [ebp + 0x62], 0xdb
  W8((uint32_t)(ebp+0x62u),0xdbu);
  // 0x62f906: mov dword ptr [ebp + 0x68], edx
  W32((uint32_t)(ebp+0x68u),edx);
  // 0x62f909: je 0x62fa43
  if ((fa==fb)) goto L_0062fa43;
  // 0x62f90f: cmp eax, 0x1b
  { uint32_t a=eax, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f912: je 0x62f9df
  if ((fa==fb)) goto L_0062f9df;
  // 0x62f918: cmp eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f91b: je 0x62f975
  if ((fa==fb)) goto L_0062f975;
  // 0x62f91d: cmp eax, 0x32
  { uint32_t a=eax, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f920: je 0x62f92c
  if ((fa==fb)) goto L_0062f92c;
  // 0x62f922: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x62f927: jmp 0x62fb7f
  goto L_0062fb7f;
L_0062f92c:;
  // 0x62f92c: mov dword ptr [ebp - 0x24], 0x28
  W32((uint32_t)(ebp+0xffffffdcu),0x28u);
  // 0x62f933: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x62f936: mov word ptr [ebp - 0x16], 8
  W16((uint32_t)(ebp+0xffffffeau),0x8u);
  // 0x62f93c: mov dword ptr [ebp + 0x68], 0x400
  W32((uint32_t)(ebp+0x68u),0x400u);
  // 0x62f943: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0062f945:;
  // 0x62f945: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62f947: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f94a: and byte ptr [ebp + eax - 0x421], 0
  { uint32_t r=R8((uint32_t)(ebp+eax+0xfffffbdfu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+eax+0xfffffbdfu),r); }
  // 0x62f952: mov byte ptr [ebp + eax - 0x422], cl
  W8((uint32_t)(ebp+eax+0xfffffbdeu),(ecx&0xffu));
  // 0x62f959: mov byte ptr [ebp + eax - 0x423], cl
  W8((uint32_t)(ebp+eax+0xfffffbddu),(ecx&0xffu));
  // 0x62f960: mov byte ptr [ebp + eax - 0x424], cl
  W8((uint32_t)(ebp+eax+0xfffffbdcu),(ecx&0xffu));
  // 0x62f967: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62f968: cmp ecx, 0x100
  { uint32_t a=ecx, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f96e: jb 0x62f945
  if ((fa<fb)) goto L_0062f945;
  // 0x62f970: jmp 0x62fa53
  goto L_0062fa53;
L_0062f975:;
  // 0x62f975: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x62f978: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62f97a: lea esi, [eax + 2]
  esi=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x62f97d: lea eax, [ebp - 0x423]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffbddu));
  // 0x62f983: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62f985: mov dword ptr [ebp - 0x24], 0x28
  W32((uint32_t)(ebp+0xffffffdcu),0x28u);
  // 0x62f98c: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x62f98f: mov word ptr [ebp - 0x16], 8
  W16((uint32_t)(ebp+0xffffffeau),0x8u);
  // 0x62f995: mov dword ptr [ebp + 0x68], 0x400
  W32((uint32_t)(ebp+0x68u),0x400u);
  // 0x62f99c: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0062f99e:;
  // 0x62f99e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x62f9a0: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62f9a3: lea edx, [ecx + eax]
  edx=(uint32_t)((uint32_t)(ecx+eax));
  // 0x62f9a6: mov dl, byte ptr [ebp + edx - 0x423]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx+0xfffffbddu)))&0xffu);
  // 0x62f9ad: mov byte ptr [ebp + eax - 0x422], dl
  W8((uint32_t)(ebp+eax+0xfffffbdeu),(edx&0xffu));
  // 0x62f9b4: mov dl, byte ptr [esi - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xffffffffu)))&0xffu);
  // 0x62f9b7: mov byte ptr [ebp + eax - 0x423], dl
  W8((uint32_t)(ebp+eax+0xfffffbddu),(edx&0xffu));
  // 0x62f9be: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x62f9c0: and byte ptr [ebp + eax - 0x421], 0
  { uint32_t r=R8((uint32_t)(ebp+eax+0xfffffbdfu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+eax+0xfffffbdfu),r); }
  // 0x62f9c8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62f9c9: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62f9cc: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62f9d2: mov byte ptr [ebp + eax - 0x424], dl
  W8((uint32_t)(ebp+eax+0xfffffbdcu),(edx&0xffu));
  // 0x62f9d9: jb 0x62f99e
  if ((fa<fb)) goto L_0062f99e;
  // 0x62f9db: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62f9dd: jmp 0x62fa53
  goto L_0062fa53;
L_0062f9df:;
  // 0x62f9df: mov dword ptr [ebp - 0x24], 0x28
  W32((uint32_t)(ebp+0xffffffdcu),0x28u);
  // 0x62f9e6: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x62f9e9: mov word ptr [ebp - 0x16], 8
  W16((uint32_t)(ebp+0xffffffeau),0x8u);
  // 0x62f9ef: mov dword ptr [ebp + 0x68], 0x400
  W32((uint32_t)(ebp+0x68u),0x400u);
  // 0x62f9f6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062f9f8:;
  // 0x62f9f8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62f9fa: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62f9fd: mov cl, byte ptr [ebp + ecx + 0x5c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+ecx+0x5cu)))&0xffu);
  // 0x62fa01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62fa03: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62fa06: and byte ptr [ebp + eax - 0x421], 0
  { uint32_t r=R8((uint32_t)(ebp+eax+0xfffffbdfu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+eax+0xfffffbdfu),r); }
  // 0x62fa0e: mov byte ptr [ebp + eax - 0x422], cl
  W8((uint32_t)(ebp+eax+0xfffffbdeu),(ecx&0xffu));
  // 0x62fa15: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62fa17: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62fa1a: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62fa1d: mov cl, byte ptr [ebp + ecx + 0x5c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+ecx+0x5cu)))&0xffu);
  // 0x62fa21: mov byte ptr [ebp + eax - 0x423], cl
  W8((uint32_t)(ebp+eax+0xfffffbddu),(ecx&0xffu));
  // 0x62fa28: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x62fa2a: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62fa2d: mov cl, byte ptr [ebp + ecx + 0x6c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+ecx+0x6cu)))&0xffu);
  // 0x62fa31: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62fa32: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fa38: mov byte ptr [ebp + eax - 0x424], cl
  W8((uint32_t)(ebp+eax+0xfffffbdcu),(ecx&0xffu));
  // 0x62fa3f: jb 0x62f9f8
  if ((fa<fb)) goto L_0062f9f8;
  // 0x62fa41: jmp 0x62fa53
  goto L_0062fa53;
L_0062fa43:;
  // 0x62fa43: mov dword ptr [ebp - 0x24], 0x28
  W32((uint32_t)(ebp+0xffffffdcu),0x28u);
  // 0x62fa4a: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x62fa4d: mov word ptr [ebp - 0x16], 0x18
  W16((uint32_t)(ebp+0xffffffeau),0x18u);
L_0062fa53:;
  // 0x62fa53: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x62fa56: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x62fa59: mov esi, 0xb12
  esi=(uint32_t)(0xb12u);
  // 0x62fa5e: mov dword ptr [ebp - 0xc], esi
  W32((uint32_t)(ebp+0xfffffff4u),esi);
  // 0x62fa61: mov dword ptr [ebp - 8], esi
  W32((uint32_t)(ebp+0xfffffff8u),esi);
  // 0x62fa64: movzx esi, word ptr [ebp - 0x16]
  esi=(uint32_t)(R16((uint32_t)(ebp+0xffffffeau)));
  // 0x62fa68: shr esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x62fa6b: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x62fa6e: imul ecx, esi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x62fa71: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x62fa74: mov dword ptr [ebp + 0x6c], ecx
  W32((uint32_t)(ebp+0x6cu),ecx);
  // 0x62fa77: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62fa7a: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62fa7d: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62fa80: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
  // 0x62fa83: mov ecx, dword ptr [ebp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x62fa86: lea ecx, [eax + ecx + 0x36]
  ecx=(uint32_t)((uint32_t)(eax+ecx+0x36u));
  // 0x62fa8a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62fa8c: lea edi, [ebp + 0x48]
  edi=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x62fa8f: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x62fa90: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x62fa91: stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; W32(edi,eax); edi+=st; }
  // 0x62fa92: mov dword ptr [ebp + 0x58], esi
  W32((uint32_t)(ebp+0x58u),esi);
  // 0x62fa95: lea esi, [ecx + 3]
  esi=(uint32_t)((uint32_t)(ecx+0x3u));
  // 0x62fa98: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x62fa9a: and esi, 0xfffffffc
  { uint32_t r=esi&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62fa9d: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62fa9f: lea eax, [esi + ecx]
  eax=(uint32_t)((uint32_t)(esi+ecx));
  // 0x62faa2: mov dword ptr [ebp + 0x4a], eax
  W32((uint32_t)(ebp+0x4au),eax);
  // 0x62faa5: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x62faa8: add eax, 0x36
  { uint32_t a=eax, b=0x36u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62faab: cmp dword ptr [ebp + 0x7c], edx
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62faae: mov word ptr [ebp - 0x18], 1
  W16((uint32_t)(ebp+0xffffffe8u),0x1u);
  // 0x62fab4: mov word ptr [ebp + 0x48], 0x4d42
  W16((uint32_t)(ebp+0x48u),0x4d42u);
  // 0x62faba: mov dword ptr [ebp + 0x52], eax
  W32((uint32_t)(ebp+0x52u),eax);
  // 0x62fabd: je 0x62fad5
  if ((fa==fb)) goto L_0062fad5;
  // 0x62fabf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62fac0: lea eax, [ebp + 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62fac3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fac4: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x62fac6: lea eax, [ebp + 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x62fac9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62faca: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62facd: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x62fad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fad3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0062fad5:;
  // 0x62fad5: mov edi, dword ptr [0x68a218]
  edi=(uint32_t)(R32((uint32_t)(0x68a218u)));
  // 0x62fadb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62fadc: lea eax, [ebp + 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62fadf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fae0: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x62fae2: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62fae5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fae6: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62fae9: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62faebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62faeb: cmp dword ptr [ebp + 0x68], 0
  { uint32_t a=R32((uint32_t)(ebp+0x68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62faef: je 0x62fb06
  if ((fa==fb)) goto L_0062fb06;
  // 0x62faf1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62faf3: lea eax, [ebp + 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62faf6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62faf7: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x62fafa: lea eax, [ebp - 0x424]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffbdcu));
  // 0x62fb00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb01: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62fb04: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x62fb06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0062fb06:;
  // 0x62fb06: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x62fb09: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x62fb0c: mov edx, dword ptr [ebx + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x62fb0f: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62fb12: imul edx, dword ptr [ebp + 0x58]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0x58u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x62fb16: mov edi, dword ptr [ebx + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x62fb19: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fb1b: add eax, dword ptr [ebx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fb1e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62fb1f: imul edi, ecx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x62fb22: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x62fb24: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fb26: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
  // 0x62fb29: jb 0x62fb65
  if ((fa<fb)) goto L_0062fb65;
L_0062fb2b:;
  // 0x62fb2b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62fb2d: lea eax, [ebp + 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62fb30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb31: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x62fb34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fb35: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62fb38: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x62fb3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fb3e: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x62fb41: cmp dword ptr [ebp + 0x6c], eax
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fb44: jae 0x62fb5d
  if ((fa>=fb)) goto L_0062fb5d;
  // 0x62fb46: sub eax, dword ptr [ebp + 0x6c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x6cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fb49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62fb4b: lea ecx, [ebp + 0x7c]
  ecx=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62fb4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62fb4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb50: lea eax, [ebp + 0x64]
  eax=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x62fb53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb54: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62fb57: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x62fb5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062fb5d:;
  // 0x62fb5d: sub edi, dword ptr [ebx + 0x30]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x62fb60: cmp edi, dword ptr [ebp + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fb63: jae 0x62fb2b
  if ((fa>=fb)) goto L_0062fb2b;
L_0062fb65:;
  // 0x62fb65: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fb67: je 0x62fb7d
  if ((fr==0)) goto L_0062fb7d;
  // 0x62fb69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62fb6b: lea eax, [ebp + 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0x7cu));
  // 0x62fb6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fb70: lea eax, [ebp + 0x64]
  eax=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x62fb73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb74: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x62fb77: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x62fb7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062fb7d:;
  // 0x62fb7d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062fb7f:;
  // 0x62fb7f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62fb80: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62fb81: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62fb82: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x62fb85: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62fb86: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fb89(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fb89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fb8a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62fb8e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62fb90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fb91: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x62fb94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62fb94: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62fb96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fb97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62fb99: add eax, 0x84
  { uint32_t a=eax, b=0x84u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fb9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fb9f: call 0x6628d8
  esp-=4; W32(esp,0x62fba4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628d8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fba4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062fba5(c); return;
}

void F_0062fba5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fba6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fba6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62fba7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62fba9: sub esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fbaf: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62fbb2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62fbb4: lea edx, [ebp - 0xc8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x62fbba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62fbbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fbbc: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x62fbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62fbbf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fbc0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fbc1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62fbc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fbc3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fbc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fbc4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fbc4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62fbc8: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x62fbcb: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x62fbce: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x62fbd0: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x62fbd3: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x62fbd6: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x62fbd8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fbd9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fbd9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x62fbdd: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x62fbe0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x62fbe4: add dword ptr [eax], ecx
  { uint32_t a=R32((uint32_t)(eax)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x62fbe6: sub dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x4u),r); }
  // 0x62fbe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fbea(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fbea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fbeb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fbeb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62fbec: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62fbee: sub esp, 0x274
  { uint32_t a=esp, b=0x274u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fbf4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62fbf5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fbf6: lea eax, [ebp - 0x274]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffd8cu));
  // 0x62fbfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fbfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fbfe: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x62fc01: call 0x643153
  esp-=4; W32(esp,0x62fc06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643153(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fc06: mov dword ptr [ebp - 0x1b0], eax
  W32((uint32_t)(ebp+0xfffffe50u),eax);
  // 0x62fc0c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x62fc0e: lea eax, [ebp - 0x1f0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe10u));
  // 0x62fc14: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fc15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fc16: mov dword ptr [ebp - 0x274], 0x62fb89
  W32((uint32_t)(ebp+0xfffffd8cu),0x62fb89u);
  // 0x62fc20: mov dword ptr [ebp - 0x26c], 0x62fba5
  W32((uint32_t)(ebp+0xfffffd94u),0x62fba5u);
  // 0x62fc2a: call 0x662954
  esp-=4; W32(esp,0x62fc2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662954(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  if (setjmp(*rt_setjmp_slot(c, 0x62fc2fu))) { eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62fc2f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fc32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fc34: je 0x62fc40
  if ((fr==0)) goto L_0062fc40;
L_0062fc36:;
  // 0x62fc36: mov esi, 0x80004005
  esi=(uint32_t)(0x80004005u);
  // 0x62fc3b: jmp 0x62fe45
  goto L_0062fe45;
L_0062fc40:;
  // 0x62fc40: push 0x1a8
  { uint32_t v=0x1a8u; esp-=4; W32(esp,v); }
  // 0x62fc45: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fc4b: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x62fc4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fc4e: call 0x64114b
  esp-=4; W32(esp,0x62fc53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064114b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fc53: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x62fc55: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fc5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fc5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fc5d: mov eax, dword ptr [ebp - 0x1ac]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffe54u)));
  // 0x62fc63: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x62fc65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62fc65: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62fc68: mov dword ptr [ebp - 0x19c], eax
  W32((uint32_t)(ebp+0xfffffe64u),eax);
  // 0x62fc6e: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x62fc71: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62fc74: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62fc76: mov dword ptr [eax + 8], 0x62fbc3
  W32((uint32_t)(eax+0x8u),0x62fbc3u);
  // 0x62fc7d: mov dword ptr [eax + 0xc], 0x62fbc4
  W32((uint32_t)(eax+0xcu),0x62fbc4u);
  // 0x62fc84: mov dword ptr [eax + 0x10], 0x62fbd9
  W32((uint32_t)(eax+0x10u),0x62fbd9u);
  // 0x62fc8b: mov dword ptr [eax + 0x14], 0x642eac
  W32((uint32_t)(eax+0x14u),0x642eacu);
  // 0x62fc92: mov dword ptr [eax + 0x18], 0x62fbea
  W32((uint32_t)(eax+0x18u),0x62fbeau);
  // 0x62fc99: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x62fc9c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x62fc9e: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x62fca1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62fca2: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fca9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fcaa: call 0x641596
  esp-=4; W32(esp,0x62fcafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00641596(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fcaf: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fcb2: call 0x63b480
  esp-=4; W32(esp,0x62fcb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fcb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fcb9: jne 0x62fcc1
  if ((fr!=0)) goto L_0062fcc1;
  // 0x62fcbb: mov dword ptr [ebp - 0x16c], edi
  W32((uint32_t)(ebp+0xfffffe94u),edi);
L_0062fcc1:;
  // 0x62fcc1: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fcc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fcc8: mov dword ptr [ebp - 0x26c], 0x62fba6
  W32((uint32_t)(ebp+0xfffffd94u),0x62fba6u);
  // 0x62fcd2: call 0x64189a
  esp-=4; W32(esp,0x62fcd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064189a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fcd7: mov eax, dword ptr [ebp - 0x148]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffeb8u)));
  // 0x62fcdd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62fcde: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fcdf: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x62fce1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62fce2: je 0x62fd05
  if (zf) goto L_0062fd05;
  // 0x62fce4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62fce5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62fce6: jne 0x62fc36
  if (!zf) goto L_0062fc36;
  // 0x62fcec: mov eax, dword ptr [ebp - 0x154]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffeacu)));
  // 0x62fcf2: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62fcf5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62fcf7: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62fcfa: mov dword ptr [esi], 0x16
  W32((uint32_t)(esi),0x16u);
  // 0x62fd00: mov dword ptr [esi + 0x30], ecx
  W32((uint32_t)(esi+0x30u),ecx);
  // 0x62fd03: jmp 0x62fd13
  goto L_0062fd13;
L_0062fd05:;
  // 0x62fd05: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62fd08: mov eax, dword ptr [ebp - 0x154]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffeacu)));
  // 0x62fd0e: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x62fd10: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
L_0062fd13:;
  // 0x62fd13: and dword ptr [esi + 0x34], 0
  { uint32_t r=R32((uint32_t)(esi+0x34u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x34u),r); }
  // 0x62fd17: cmp dword ptr [esi + 0x40], 0
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fd1b: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x62fd1e: mov eax, dword ptr [ebp - 0x150]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffeb0u)));
  // 0x62fd24: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x62fd27: mov dword ptr [esi + 0x14], edi
  W32((uint32_t)(esi+0x14u),edi);
  // 0x62fd2a: je 0x62fe43
  if ((fa==fb)) goto L_0062fe43;
  // 0x62fd30: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x62fd33: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x62fd36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62fd37: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x62fd3a: call 0x662062
  esp-=4; W32(esp,0x62fd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fd3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fd41: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fd42: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x62fd45: jne 0x62fd51
  if ((fr!=0)) goto L_0062fd51;
L_0062fd47:;
  // 0x62fd47: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x62fd4c: jmp 0x62fe45
  goto L_0062fe45;
L_0062fd51:;
  // 0x62fd51: mov eax, dword ptr [ebp - 0x154]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffeacu)));
  // 0x62fd57: imul eax, dword ptr [ebp - 0x148]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffeb8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62fd5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fd5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fd60: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fd66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fd67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fd68: mov eax, dword ptr [ebp - 0x1ac]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffe54u)));
  // 0x62fd6e: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x62fd71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62fd71: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fd74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fd76: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x62fd79: je 0x62fd47
  if ((fr==0)) goto L_0062fd47;
  // 0x62fd7b: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62fd7d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fd7f: jne 0x62fddf
  if ((fa!=fb)) goto L_0062fddf;
  // 0x62fd81: mov eax, dword ptr [ebp - 0x138]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffec8u)));
  // 0x62fd87: cmp eax, dword ptr [ebp - 0x150]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffeb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fd8d: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x62fd90: jae 0x62fe36
  if ((fa>=fb)) goto L_0062fe36;
  // 0x62fd96: jmp 0x62fd9b
  goto L_0062fd9b;
L_0062fd98:;
  // 0x62fd98: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62fd9a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0062fd9b:;
  // 0x62fd9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fd9c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62fd9f: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fda5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fda6: call 0x6416a2
  esp-=4; W32(esp,0x62fdabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006416a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fdab: mov ecx, dword ptr [ebp - 0x154]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffeacu)));
  // 0x62fdb1: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62fdb4: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62fdb6: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62fdb8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x62fdbb: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x62fdbd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x62fdbf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x62fdc1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62fdc4: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x62fdc6: mov eax, dword ptr [ebp - 0x138]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffec8u)));
  // 0x62fdcc: add ebx, dword ptr [ebp - 0x154]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffeacu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x62fdd2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fdd5: cmp eax, dword ptr [ebp - 0x150]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffeb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fddb: jb 0x62fd98
  if ((fa<fb)) goto L_0062fd98;
  // 0x62fddd: jmp 0x62fe36
  goto L_0062fe36;
L_0062fddf:;
  // 0x62fddf: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fde2: jne 0x62fe36
  if ((fa!=fb)) goto L_0062fe36;
  // 0x62fde4: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x62fde7: jmp 0x62fe28
  goto L_0062fe28;
L_0062fde9:;
  // 0x62fde9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fdea: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62fded: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fdf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fdf4: call 0x6416a2
  esp-=4; W32(esp,0x62fdf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006416a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fdf9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x62fdfc: mov ecx, dword ptr [ebp - 0x154]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffeacu)));
  // 0x62fe02: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62fe04: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fe07: lea ecx, [esi + ecx*4]
  ecx=(uint32_t)((uint32_t)(esi+ecx*4u));
  // 0x62fe0a: jmp 0x62fe24
  goto L_0062fe24;
L_0062fe0c:;
  // 0x62fe0c: movzx ebx, byte ptr [eax + 2]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x62fe10: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62fe12: mov dh, byte ptr [eax]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(eax)))&0xffu)<<8);
  // 0x62fe14: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x62fe17: shl edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x62fe1a: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62fe1c: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x62fe1e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62fe21: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0062fe24:;
  // 0x62fe24: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fe26: jb 0x62fe0c
  if ((fa<fb)) goto L_0062fe0c;
L_0062fe28:;
  // 0x62fe28: mov eax, dword ptr [ebp - 0x138]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffec8u)));
  // 0x62fe2e: cmp eax, dword ptr [ebp - 0x150]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffeb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fe34: jb 0x62fde9
  if ((fa<fb)) goto L_0062fde9;
L_0062fe36:;
  // 0x62fe36: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fe3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fe3d: call 0x6414ef
  esp-=4; W32(esp,0x62fe42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006414ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fe42: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062fe43:;
  // 0x62fe43: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0062fe45:;
  // 0x62fe45: lea eax, [ebp - 0x1b0]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe50u));
  // 0x62fe4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62fe4c: call 0x64120b
  esp-=4; W32(esp,0x62fe51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064120b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62fe51: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62fe52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62fe53: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62fe55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62fe56: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62fe57: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62fe58: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062fe5b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62fe5b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62fe5c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62fe5e: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62fe61: cmp dword ptr [ebp + 0xc], 0x12
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fe65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62fe66: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62fe68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62fe69: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x62fe6c: jae 0x62fe78
  if ((fa>=fb)) goto L_0062fe78;
  // 0x62fe6e: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x62fe73: jmp 0x6302fc
  goto L_006302fc;
L_0062fe78:;
  // 0x62fe78: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62fe79: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62fe7c: mov cl, byte ptr [ebx + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x1u)))&0xffu);
  // 0x62fe7f: test cl, 0xfe
  { uint32_t r=(ecx&0xffu)&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62fe82: jne 0x6302f6
  if ((fr!=0)) goto L_006302f6;
  // 0x62fe88: movzx edx, byte ptr [ebx + 2]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x2u)));
  // 0x62fe8c: test edx, 0xfffffff4
  { uint32_t r=edx&0xfffffff4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62fe92: jne 0x6302f6
  if ((fr!=0)) goto L_006302f6;
  // 0x62fe98: cmp word ptr [ebx + 0xc], 0
  { uint32_t a=R16((uint32_t)(ebx+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fe9d: je 0x6302f6
  if ((fa==fb)) goto L_006302f6;
  // 0x62fea3: cmp word ptr [ebx + 0xe], 0
  { uint32_t a=R16((uint32_t)(ebx+0xeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fea8: je 0x6302f6
  if ((fa==fb)) goto L_006302f6;
  // 0x62feae: movzx eax, byte ptr [ebx + 7]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x7u)));
  // 0x62feb2: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x62feb6: lea edi, [eax + 7]
  edi=(uint32_t)((uint32_t)(eax+0x7u));
  // 0x62feb9: shr edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x62febc: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62febe: je 0x62fef8
  if ((fr==0)) goto L_0062fef8;
  // 0x62fec0: sub eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fec3: je 0x62fef1
  if ((fa==fb)) goto L_0062fef1;
  // 0x62fec5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62fec6: je 0x62fee8
  if (zf) goto L_0062fee8;
  // 0x62fec8: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fecb: je 0x62fedf
  if ((fa==fb)) goto L_0062fedf;
  // 0x62fecd: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62fed0: jne 0x6302f6
  if ((fa!=fb)) goto L_006302f6;
  // 0x62fed6: mov dword ptr [ebp - 0x14], 0x15
  W32((uint32_t)(ebp+0xffffffecu),0x15u);
  // 0x62fedd: jmp 0x62fef8
  goto L_0062fef8;
L_0062fedf:;
  // 0x62fedf: mov dword ptr [ebp - 0x14], 0x14
  W32((uint32_t)(ebp+0xffffffecu),0x14u);
  // 0x62fee6: jmp 0x62fef8
  goto L_0062fef8;
L_0062fee8:;
  // 0x62fee8: mov dword ptr [ebp - 0x14], 0x19
  W32((uint32_t)(ebp+0xffffffecu),0x19u);
  // 0x62feef: jmp 0x62fef8
  goto L_0062fef8;
L_0062fef1:;
  // 0x62fef1: mov dword ptr [ebp - 0x14], 0x18
  W32((uint32_t)(ebp+0xffffffecu),0x18u);
L_0062fef8:;
  // 0x62fef8: movzx ecx, byte ptr [ebx + 0x10]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x10u)));
  // 0x62fefc: lea eax, [ecx + 7]
  eax=(uint32_t)((uint32_t)(ecx+0x7u));
  // 0x62feff: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62ff02: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x62ff05: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x62ff07: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ff0a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ff0b: je 0x62ff64
  if (zf) goto L_0062ff64;
  // 0x62ff0d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ff0e: je 0x62ff2a
  if (zf) goto L_0062ff2a;
  // 0x62ff10: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62ff11: jne 0x6302f6
  if (!zf) goto L_006302f6;
  // 0x62ff17: cmp byte ptr [ebx + 0x10], 8
  { uint32_t a=R8((uint32_t)(ebx+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ff1b: jne 0x6302f6
  if ((fa!=fb)) goto L_006302f6;
  // 0x62ff21: mov dword ptr [ebp - 0xc], 0x32
  W32((uint32_t)(ebp+0xfffffff4u),0x32u);
  // 0x62ff28: jmp 0x62ff7f
  goto L_0062ff7f;
L_0062ff2a:;
  // 0x62ff2a: sub ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62ff2d: je 0x62ff5b
  if ((fa==fb)) goto L_0062ff5b;
  // 0x62ff2f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62ff30: je 0x62ff52
  if (zf) goto L_0062ff52;
  // 0x62ff32: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62ff35: je 0x62ff49
  if ((fa==fb)) goto L_0062ff49;
  // 0x62ff37: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62ff3a: jne 0x6302f6
  if ((fa!=fb)) goto L_006302f6;
  // 0x62ff40: mov dword ptr [ebp - 0xc], 0x15
  W32((uint32_t)(ebp+0xfffffff4u),0x15u);
  // 0x62ff47: jmp 0x62ff7f
  goto L_0062ff7f;
L_0062ff49:;
  // 0x62ff49: mov dword ptr [ebp - 0xc], 0x14
  W32((uint32_t)(ebp+0xfffffff4u),0x14u);
  // 0x62ff50: jmp 0x62ff7f
  goto L_0062ff7f;
L_0062ff52:;
  // 0x62ff52: mov dword ptr [ebp - 0xc], 0x19
  W32((uint32_t)(ebp+0xfffffff4u),0x19u);
  // 0x62ff59: jmp 0x62ff7f
  goto L_0062ff7f;
L_0062ff5b:;
  // 0x62ff5b: mov dword ptr [ebp - 0xc], 0x18
  W32((uint32_t)(ebp+0xfffffff4u),0x18u);
  // 0x62ff62: jmp 0x62ff7f
  goto L_0062ff7f;
L_0062ff64:;
  // 0x62ff64: cmp byte ptr [ebx + 1], 0
  { uint32_t a=R8((uint32_t)(ebx+0x1u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ff68: je 0x6302f6
  if ((fa==fb)) goto L_006302f6;
  // 0x62ff6e: cmp byte ptr [ebx + 0x10], 8
  { uint32_t a=R8((uint32_t)(ebx+0x10u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ff72: jne 0x6302f6
  if ((fa!=fb)) goto L_006302f6;
  // 0x62ff78: mov dword ptr [ebp - 0xc], 0x29
  W32((uint32_t)(ebp+0xfffffff4u),0x29u);
L_0062ff7f:;
  // 0x62ff7f: mov al, byte ptr [ebx + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x11u)))&0xffu);
  // 0x62ff82: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x62ff84: and cl, 0x20
  { uint32_t r=(ecx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62ff87: sub cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62ff8a: and edx, 8
  { uint32_t r=edx&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x62ff8d: neg cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62ff8f: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
  // 0x62ff92: sbb ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62ff94: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62ff95: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x62ff97: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x62ff9a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62ff9c: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ff9e: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x62ffa1: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x62ffa4: sub dword ptr [ebp + 0xc], 0x12
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x62ffa8: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ffab: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x62ffae: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x62ffb4: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x62ffb7: lea ecx, [eax + ebx + 0x12]
  ecx=(uint32_t)((uint32_t)(eax+ebx+0x12u));
  // 0x62ffbb: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x62ffbe: movzx ecx, word ptr [ebx + 5]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x5u)));
  // 0x62ffc2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x62ffc4: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x62ffc7: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ffca: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x62ffcd: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x62ffd3: cmp dword ptr [esi + 0x40], 0
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ffd7: je 0x630163
  if ((fa==fb)) goto L_00630163;
  // 0x62ffdd: cmp dword ptr [ebp - 0xc], 0x29
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62ffe1: jne 0x630163
  if ((fa!=fb)) goto L_00630163;
  // 0x62ffe7: movzx eax, word ptr [ebx + 3]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x3u)));
  // 0x62ffeb: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62ffed: mov edi, 0x100
  edi=(uint32_t)(0x100u);
  // 0x62fff2: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62fff4: jg 0x6302f6
  if (((int32_t)fa>(int32_t)fb)) goto L_006302f6;
  // 0x62fffa: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x62ffff: call 0x662062
  esp-=4; W32(esp,0x630004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630004: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630006: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630008: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630009: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x63000c: jne 0x630018
  if ((fr!=0)) goto L_00630018;
L_0063000e:;
  // 0x63000e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630013: jmp 0x6302fb
  goto L_006302fb;
L_00630018:;
  // 0x630018: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63001b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63001d: mov dword ptr [esi + 0x3c], 1
  W32((uint32_t)(esi+0x3cu),0x1u);
  // 0x630024: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x630026: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x630028: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63002b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63002e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x630031: movzx eax, word ptr [ebx + 3]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x3u)));
  // 0x630035: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x630038: movzx ecx, word ptr [ebx + 5]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x5u)));
  // 0x63003c: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x63003f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630041: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x630044: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x630047: jae 0x630163
  if ((fa>=fb)) goto L_00630163;
  // 0x63004d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630050: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00630053:;
  // 0x630053: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x630056: sub edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630059: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63005c: je 0x630124
  if ((fa==fb)) goto L_00630124;
  // 0x630062: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630063: je 0x630101
  if (zf) goto L_00630101;
  // 0x630069: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63006c: je 0x6300c2
  if ((fa==fb)) goto L_006300c2;
  // 0x63006e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63006f: jne 0x630142
  if (!zf) goto L_00630142;
  // 0x630075: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630078: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x63007b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63007d: shr ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630080: imul ecx, ecx, 0xff
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630086: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630089: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63008b: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63008e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630090: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630093: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630096: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x630098: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63009b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63009d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300a0: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300a3: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300a6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300a8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300aa: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ad: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300b0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300b2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300b4: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300b7: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300ba: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300bc: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300c0: jmp 0x63013f
  goto L_0063013f;
L_006300c2:;
  // 0x6300c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6300c5: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6300c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6300ca: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6300cf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300d2: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300d5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6300d7: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300da: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6300dc: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300df: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300e2: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300e5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300e9: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300ef: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300f1: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300f3: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300f6: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300f9: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300fb: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300ff: jmp 0x630138
  goto L_00630138;
L_00630101:;
  // 0x630101: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630104: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x630106: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x630108: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63010b: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x63010e: movzx ecx, dh
  ecx=(uint32_t)(((edx>>8)&0xffu));
  // 0x630111: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x630114: movzx eax, byte ptr [ebp - 0x16]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffeau)));
  // 0x630118: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63011e: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x630122: jmp 0x63013f
  goto L_0063013f;
L_00630124:;
  // 0x630124: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630127: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x63012b: movzx ecx, byte ptr [edi + 1]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x63012f: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x630132: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630135: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_00630138:;
  // 0x630138: mov dword ptr [ebp - 0x1c], 0xff
  W32((uint32_t)(ebp+0xffffffe4u),0xffu);
L_0063013f:;
  // 0x63013f: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
L_00630142:;
  // 0x630142: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630145: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630149: mov byte ptr [edi + 2], dl
  W8((uint32_t)(edi+0x2u),(edx&0xffu));
  // 0x63014c: mov dl, byte ptr [ebp - 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffe4u)))&0xffu);
  // 0x63014f: mov byte ptr [edi + 3], dl
  W8((uint32_t)(edi+0x3u),(edx&0xffu));
  // 0x630152: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630155: cmp edx, dword ptr [ebp - 0x2c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630158: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x63015a: mov byte ptr [edi + 1], cl
  W8((uint32_t)(edi+0x1u),(ecx&0xffu));
  // 0x63015d: jb 0x630053
  if ((fa<fb)) goto L_00630053;
L_00630163:;
  // 0x630163: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630167: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63016a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63016d: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630170: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630172: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x630176: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630179: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63017c: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630180: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x630182: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x630185: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630189: imul edx, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63018d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63018f: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630192: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x630195: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x630198: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63019c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x63019f: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301a3: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6301a6: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x6301a9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x6301b0: je 0x6302f2
  if ((fa==fb)) goto L_006302f2;
  // 0x6301b6: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301b9: jne 0x6301d9
  if ((fa!=fb)) goto L_006301d9;
  // 0x6301bb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301be: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c0: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c3: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c5: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c8: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x6301ce: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x6301d1: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x6301d4: jmp 0x6302f2
  goto L_006302f2;
L_006301d9:;
  // 0x6301d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6301da: call 0x662062
  esp-=4; W32(esp,0x6301dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6301df: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6301e2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6301e5: je 0x63000e
  if ((fa==fb)) goto L_0063000e;
  // 0x6301eb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301ee: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
  // 0x6301f5: je 0x6301fb
  if ((fa==fb)) goto L_006301fb;
  // 0x6301f7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6301f9: jmp 0x630206
  goto L_00630206;
L_006301fb:;
  // 0x6301fb: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301ff: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630200: imul edx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x630204: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00630206:;
  // 0x630206: cmp word ptr [ebx + 0xe], di
  { uint32_t a=R16((uint32_t)(ebx+0xeu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63020a: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x63020d: jbe 0x6302f2
  if ((fa<=fb)) goto L_006302f2;
L_00630213:;
  // 0x630213: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630216: je 0x63021d
  if ((fa==fb)) goto L_0063021d;
  // 0x630218: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x63021b: jmp 0x630228
  goto L_00630228;
L_0063021d:;
  // 0x63021d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x630220: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630223: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00630228:;
  // 0x630228: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63022c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63022e: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x630231: jbe 0x6302d5
  if ((fa<=fb)) goto L_006302d5;
L_00630237:;
  // 0x630237: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63023a: je 0x630263
  if ((fa==fb)) goto L_00630263;
  // 0x63023c: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630240: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630246: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630249: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x63024c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63024e: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630254: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630257: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630258: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63025b: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63025e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630261: jmp 0x630266
  goto L_00630266;
L_00630263:;
  // 0x630263: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_00630266:;
  // 0x630266: add dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x630269: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63026b: je 0x6302b7
  if ((fa==fb)) goto L_006302b7;
L_0063026d:;
  // 0x63026d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63026e: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x630271: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630274: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630277: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630279: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63027c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63027f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630282: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x630284: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630287: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630289: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63028b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63028e: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630292: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x630294: jne 0x63029c
  if (!zf) goto L_0063029c;
  // 0x630296: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630299: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_0063029c:;
  // 0x63029c: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302a0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302a3: je 0x6302aa
  if ((fa==fb)) goto L_006302aa;
  // 0x6302a5: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6302a8: jmp 0x6302ad
  goto L_006302ad;
L_006302aa:;
  // 0x6302aa: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006302ad:;
  // 0x6302ad: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6302b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6302b2: jne 0x63026d
  if ((fr!=0)) goto L_0063026d;
  // 0x6302b4: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006302b7:;
  // 0x6302b7: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302bb: je 0x6302c6
  if ((fa==fb)) goto L_006302c6;
  // 0x6302bd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302c0: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6302c3: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_006302c6:;
  // 0x6302c6: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x6302ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6302cc: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302cf: jb 0x630237
  if ((fa<fb)) goto L_00630237;
L_006302d5:;
  // 0x6302d5: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302d8: je 0x6302df
  if ((fa==fb)) goto L_006302df;
  // 0x6302da: add edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6302dd: jmp 0x6302e2
  goto L_006302e2;
L_006302df:;
  // 0x6302df: sub edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006302e2:;
  // 0x6302e2: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6302e6: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6302e9: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302ec: jb 0x630213
  if ((fa<fb)) goto L_00630213;
L_006302f2:;
  // 0x6302f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6302f4: jmp 0x6302fb
  goto L_006302fb;
L_006302f6:;
  // 0x6302f6: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006302fc:;
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630000: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x630001: and byte ptr [ebx], al
  { uint32_t r=R8((uint32_t)(ebx))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx),r); }
  // 0x630003: add byte ptr [ebx + 0x59d285d0], cl
  { uint32_t a=R8((uint32_t)(ebx+0x59d285d0u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x59d285d0u),r); }
  // 0x630009: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x63000c: jne 0x630018
  if (!zf) goto L_00630018;
L_0063000e:;
  // 0x63000e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630013: jmp 0x6302fb
  goto L_006302fb;
L_00630018:;
  // 0x630018: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63001b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x63001d: mov dword ptr [esi + 0x3c], 1
  W32((uint32_t)(esi+0x3cu),0x1u);
  // 0x630024: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x630026: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x630028: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63002b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63002e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x630031: movzx eax, word ptr [ebx + 3]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x3u)));
  // 0x630035: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x630038: movzx ecx, word ptr [ebx + 5]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x5u)));
  // 0x63003c: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x63003f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630041: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x630044: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x630047: jae 0x630163
  if ((fa>=fb)) goto L_00630163;
  // 0x63004d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630050: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00630053:;
  // 0x630053: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x630056: sub edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630059: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63005c: je 0x630124
  if ((fa==fb)) goto L_00630124;
  // 0x630062: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630063: je 0x630101
  if (zf) goto L_00630101;
  // 0x630069: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63006c: je 0x6300c2
  if ((fa==fb)) goto L_006300c2;
  // 0x63006e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63006f: jne 0x630142
  if (!zf) goto L_00630142;
  // 0x630075: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630078: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x63007b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63007d: shr ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630080: imul ecx, ecx, 0xff
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630086: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630089: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63008b: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63008e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630090: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630093: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630096: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x630098: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63009b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63009d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300a0: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300a3: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300a6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300a8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300aa: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ad: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300b0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300b2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300b4: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300b7: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300ba: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300bc: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300c0: jmp 0x63013f
  goto L_0063013f;
L_006300c2:;
  // 0x6300c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6300c5: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6300c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6300ca: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6300cf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300d2: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300d5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6300d7: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300da: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6300dc: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300df: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300e2: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300e5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300e9: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300ef: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300f1: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300f3: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300f6: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300f9: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300fb: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300ff: jmp 0x630138
  goto L_00630138;
L_00630101:;
  // 0x630101: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630104: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x630106: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x630108: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63010b: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x63010e: movzx ecx, dh
  ecx=(uint32_t)(((edx>>8)&0xffu));
  // 0x630111: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x630114: movzx eax, byte ptr [ebp - 0x16]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffeau)));
  // 0x630118: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63011e: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x630122: jmp 0x63013f
  goto L_0063013f;
L_00630124:;
  // 0x630124: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630127: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x63012b: movzx ecx, byte ptr [edi + 1]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x63012f: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x630132: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630135: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_00630138:;
  // 0x630138: mov dword ptr [ebp - 0x1c], 0xff
  W32((uint32_t)(ebp+0xffffffe4u),0xffu);
L_0063013f:;
  // 0x63013f: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
L_00630142:;
  // 0x630142: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630145: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630149: mov byte ptr [edi + 2], dl
  W8((uint32_t)(edi+0x2u),(edx&0xffu));
  // 0x63014c: mov dl, byte ptr [ebp - 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffe4u)))&0xffu);
  // 0x63014f: mov byte ptr [edi + 3], dl
  W8((uint32_t)(edi+0x3u),(edx&0xffu));
  // 0x630152: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630155: cmp edx, dword ptr [ebp - 0x2c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630158: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x63015a: mov byte ptr [edi + 1], cl
  W8((uint32_t)(edi+0x1u),(ecx&0xffu));
  // 0x63015d: jb 0x630053
  if ((fa<fb)) goto L_00630053;
L_00630163:;
  // 0x630163: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630167: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63016a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63016d: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630170: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630172: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x630176: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630179: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63017c: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630180: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x630182: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x630185: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630189: imul edx, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63018d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63018f: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630192: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x630195: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x630198: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63019c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x63019f: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301a3: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6301a6: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x6301a9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x6301b0: je 0x6302f2
  if ((fa==fb)) goto L_006302f2;
  // 0x6301b6: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301b9: jne 0x6301d9
  if ((fa!=fb)) goto L_006301d9;
  // 0x6301bb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301be: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c0: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c3: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c5: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c8: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x6301ce: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x6301d1: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x6301d4: jmp 0x6302f2
  goto L_006302f2;
L_006301d9:;
  // 0x6301d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6301da: call 0x662062
  esp-=4; W32(esp,0x6301dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6301df: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6301e2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6301e5: je 0x63000e
  if ((fa==fb)) goto L_0063000e;
  // 0x6301eb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301ee: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
  // 0x6301f5: je 0x6301fb
  if ((fa==fb)) goto L_006301fb;
  // 0x6301f7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6301f9: jmp 0x630206
  goto L_00630206;
L_006301fb:;
  // 0x6301fb: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301ff: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630200: imul edx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x630204: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00630206:;
  // 0x630206: cmp word ptr [ebx + 0xe], di
  { uint32_t a=R16((uint32_t)(ebx+0xeu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63020a: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x63020d: jbe 0x6302f2
  if ((fa<=fb)) goto L_006302f2;
L_00630213:;
  // 0x630213: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630216: je 0x63021d
  if ((fa==fb)) goto L_0063021d;
  // 0x630218: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x63021b: jmp 0x630228
  goto L_00630228;
L_0063021d:;
  // 0x63021d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x630220: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630223: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00630228:;
  // 0x630228: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63022c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63022e: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x630231: jbe 0x6302d5
  if ((fa<=fb)) goto L_006302d5;
L_00630237:;
  // 0x630237: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63023a: je 0x630263
  if ((fa==fb)) goto L_00630263;
  // 0x63023c: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630240: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630246: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630249: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x63024c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63024e: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630254: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630257: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630258: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63025b: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63025e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630261: jmp 0x630266
  goto L_00630266;
L_00630263:;
  // 0x630263: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_00630266:;
  // 0x630266: add dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x630269: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63026b: je 0x6302b7
  if ((fa==fb)) goto L_006302b7;
L_0063026d:;
  // 0x63026d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63026e: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x630271: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630274: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630277: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630279: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63027c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63027f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630282: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x630284: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630287: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630289: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63028b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63028e: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630292: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x630294: jne 0x63029c
  if (!zf) goto L_0063029c;
  // 0x630296: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630299: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_0063029c:;
  // 0x63029c: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302a0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302a3: je 0x6302aa
  if ((fa==fb)) goto L_006302aa;
  // 0x6302a5: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6302a8: jmp 0x6302ad
  goto L_006302ad;
L_006302aa:;
  // 0x6302aa: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006302ad:;
  // 0x6302ad: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6302b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6302b2: jne 0x63026d
  if ((fr!=0)) goto L_0063026d;
  // 0x6302b4: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006302b7:;
  // 0x6302b7: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302bb: je 0x6302c6
  if ((fa==fb)) goto L_006302c6;
  // 0x6302bd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302c0: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6302c3: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_006302c6:;
  // 0x6302c6: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x6302ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6302cc: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302cf: jb 0x630237
  if ((fa<fb)) goto L_00630237;
L_006302d5:;
  // 0x6302d5: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302d8: je 0x6302df
  if ((fa==fb)) goto L_006302df;
  // 0x6302da: add edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6302dd: jmp 0x6302e2
  goto L_006302e2;
L_006302df:;
  // 0x6302df: sub edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006302e2:;
  // 0x6302e2: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6302e6: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6302e9: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302ec: jb 0x630213
  if ((fa<fb)) goto L_00630213;
L_006302f2:;
  // 0x6302f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6302f4: jmp 0x6302fb
  goto L_006302fb;
L_006302f6:;
  // 0x6302f6: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630007(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630007: rcr byte ptr [ecx - 0x77], cl
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x630007u, "rcr n");
  // 0x63000a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63000b: or byte ptr [ebp + 0xa], dh
  { uint32_t r=R8((uint32_t)(ebp+0xau))|((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xau),r); }
  // 0x63000e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630013: jmp 0x6302fb
  goto L_006302fb;
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630015(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00630015;
L_0063000e:;
  // 0x63000e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630013: jmp 0x6302fb
  goto L_006302fb;
L_00630015:;
  // 0x630015: add al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x630017: add byte ptr [ebx - 0x30740038], al
  { uint32_t a=R8((uint32_t)(ebx+0xcf8bffc8u)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xcf8bffc8u),r); }
  // 0x63001d: mov dword ptr [esi + 0x3c], 1
  W32((uint32_t)(esi+0x3cu),0x1u);
  // 0x630024: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x630026: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x630028: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63002b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63002e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x630031: movzx eax, word ptr [ebx + 3]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x3u)));
  // 0x630035: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x630038: movzx ecx, word ptr [ebx + 5]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x5u)));
  // 0x63003c: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x63003f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630041: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x630044: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x630047: jae 0x630163
  if ((fa>=fb)) goto L_00630163;
  // 0x63004d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630050: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00630053:;
  // 0x630053: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x630056: sub edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630059: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63005c: je 0x630124
  if ((fa==fb)) goto L_00630124;
  // 0x630062: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630063: je 0x630101
  if (zf) goto L_00630101;
  // 0x630069: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63006c: je 0x6300c2
  if ((fa==fb)) goto L_006300c2;
  // 0x63006e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63006f: jne 0x630142
  if (!zf) goto L_00630142;
  // 0x630075: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630078: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x63007b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63007d: shr ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630080: imul ecx, ecx, 0xff
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630086: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630089: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63008b: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63008e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630090: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630093: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630096: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x630098: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63009b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63009d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300a0: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300a3: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300a6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300a8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300aa: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ad: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300b0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300b2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300b4: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300b7: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300ba: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300bc: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300c0: jmp 0x63013f
  goto L_0063013f;
L_006300c2:;
  // 0x6300c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6300c5: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6300c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6300ca: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6300cf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300d2: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300d5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6300d7: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300da: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6300dc: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300df: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300e2: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300e5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300e9: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300ef: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300f1: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300f3: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300f6: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300f9: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300fb: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300ff: jmp 0x630138
  goto L_00630138;
L_00630101:;
  // 0x630101: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630104: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x630106: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x630108: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63010b: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x63010e: movzx ecx, dh
  ecx=(uint32_t)(((edx>>8)&0xffu));
  // 0x630111: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x630114: movzx eax, byte ptr [ebp - 0x16]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffeau)));
  // 0x630118: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63011e: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x630122: jmp 0x63013f
  goto L_0063013f;
L_00630124:;
  // 0x630124: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630127: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x63012b: movzx ecx, byte ptr [edi + 1]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x63012f: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x630132: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630135: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_00630138:;
  // 0x630138: mov dword ptr [ebp - 0x1c], 0xff
  W32((uint32_t)(ebp+0xffffffe4u),0xffu);
L_0063013f:;
  // 0x63013f: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
L_00630142:;
  // 0x630142: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630145: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630149: mov byte ptr [edi + 2], dl
  W8((uint32_t)(edi+0x2u),(edx&0xffu));
  // 0x63014c: mov dl, byte ptr [ebp - 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffe4u)))&0xffu);
  // 0x63014f: mov byte ptr [edi + 3], dl
  W8((uint32_t)(edi+0x3u),(edx&0xffu));
  // 0x630152: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630155: cmp edx, dword ptr [ebp - 0x2c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630158: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x63015a: mov byte ptr [edi + 1], cl
  W8((uint32_t)(edi+0x1u),(ecx&0xffu));
  // 0x63015d: jb 0x630053
  if ((fa<fb)) goto L_00630053;
L_00630163:;
  // 0x630163: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630167: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63016a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63016d: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630170: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630172: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x630176: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630179: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63017c: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630180: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x630182: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x630185: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630189: imul edx, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63018d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63018f: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630192: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x630195: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x630198: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63019c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x63019f: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301a3: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6301a6: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x6301a9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x6301b0: je 0x6302f2
  if ((fa==fb)) goto L_006302f2;
  // 0x6301b6: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301b9: jne 0x6301d9
  if ((fa!=fb)) goto L_006301d9;
  // 0x6301bb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301be: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c0: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c3: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c5: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c8: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x6301ce: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x6301d1: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x6301d4: jmp 0x6302f2
  goto L_006302f2;
L_006301d9:;
  // 0x6301d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6301da: call 0x662062
  esp-=4; W32(esp,0x6301dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6301df: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6301e2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6301e5: je 0x63000e
  if ((fa==fb)) goto L_0063000e;
  // 0x6301eb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301ee: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
  // 0x6301f5: je 0x6301fb
  if ((fa==fb)) goto L_006301fb;
  // 0x6301f7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6301f9: jmp 0x630206
  goto L_00630206;
L_006301fb:;
  // 0x6301fb: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301ff: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630200: imul edx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x630204: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00630206:;
  // 0x630206: cmp word ptr [ebx + 0xe], di
  { uint32_t a=R16((uint32_t)(ebx+0xeu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63020a: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x63020d: jbe 0x6302f2
  if ((fa<=fb)) goto L_006302f2;
L_00630213:;
  // 0x630213: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630216: je 0x63021d
  if ((fa==fb)) goto L_0063021d;
  // 0x630218: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x63021b: jmp 0x630228
  goto L_00630228;
L_0063021d:;
  // 0x63021d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x630220: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630223: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00630228:;
  // 0x630228: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63022c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63022e: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x630231: jbe 0x6302d5
  if ((fa<=fb)) goto L_006302d5;
L_00630237:;
  // 0x630237: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63023a: je 0x630263
  if ((fa==fb)) goto L_00630263;
  // 0x63023c: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630240: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630246: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630249: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x63024c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63024e: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630254: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630257: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630258: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63025b: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63025e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630261: jmp 0x630266
  goto L_00630266;
L_00630263:;
  // 0x630263: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_00630266:;
  // 0x630266: add dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x630269: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63026b: je 0x6302b7
  if ((fa==fb)) goto L_006302b7;
L_0063026d:;
  // 0x63026d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63026e: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x630271: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630274: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630277: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630279: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63027c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63027f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630282: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x630284: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630287: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630289: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63028b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63028e: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630292: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x630294: jne 0x63029c
  if (!zf) goto L_0063029c;
  // 0x630296: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630299: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_0063029c:;
  // 0x63029c: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302a0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302a3: je 0x6302aa
  if ((fa==fb)) goto L_006302aa;
  // 0x6302a5: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6302a8: jmp 0x6302ad
  goto L_006302ad;
L_006302aa:;
  // 0x6302aa: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006302ad:;
  // 0x6302ad: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6302b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6302b2: jne 0x63026d
  if ((fr!=0)) goto L_0063026d;
  // 0x6302b4: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006302b7:;
  // 0x6302b7: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302bb: je 0x6302c6
  if ((fa==fb)) goto L_006302c6;
  // 0x6302bd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302c0: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6302c3: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_006302c6:;
  // 0x6302c6: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x6302ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6302cc: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302cf: jb 0x630237
  if ((fa<fb)) goto L_00630237;
L_006302d5:;
  // 0x6302d5: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302d8: je 0x6302df
  if ((fa==fb)) goto L_006302df;
  // 0x6302da: add edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6302dd: jmp 0x6302e2
  goto L_006302e2;
L_006302df:;
  // 0x6302df: sub edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006302e2:;
  // 0x6302e2: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6302e6: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6302e9: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302ec: jb 0x630213
  if ((fa<fb)) goto L_00630213;
L_006302f2:;
  // 0x6302f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6302f4: jmp 0x6302fb
  goto L_006302fb;
L_006302f6:;
  // 0x6302f6: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630029(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00630029;
L_0063000e:;
  // 0x63000e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630013: jmp 0x6302fb
  goto L_006302fb;
L_00630029:;
  // 0x630029: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x63002a: cld 
  c->df=0;
  // 0x63002b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x63002e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x630031: movzx eax, word ptr [ebx + 3]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x3u)));
  // 0x630035: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x630038: movzx ecx, word ptr [ebx + 5]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0x5u)));
  // 0x63003c: lea ecx, [eax + ecx*4]
  ecx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x63003f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630041: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x630044: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x630047: jae 0x630163
  if ((fa>=fb)) goto L_00630163;
  // 0x63004d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630050: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00630053:;
  // 0x630053: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x630056: sub edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630059: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x63005c: je 0x630124
  if ((fa==fb)) goto L_00630124;
  // 0x630062: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630063: je 0x630101
  if (zf) goto L_00630101;
  // 0x630069: sub edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63006c: je 0x6300c2
  if ((fa==fb)) goto L_006300c2;
  // 0x63006e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63006f: jne 0x630142
  if (!zf) goto L_00630142;
  // 0x630075: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630078: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x63007b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63007d: shr ecx, 0xf
  { uint32_t n=0xfu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630080: imul ecx, ecx, 0xff
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x630086: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630089: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63008b: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63008e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x630090: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630093: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630096: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x630098: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x63009b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63009d: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300a0: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300a3: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300a6: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300a8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300aa: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ad: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300b0: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300b2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300b4: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300b7: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300ba: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300bc: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300c0: jmp 0x63013f
  goto L_0063013f;
L_006300c2:;
  // 0x6300c2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6300c5: movzx eax, word ptr [eax]
  eax=(uint32_t)(R16((uint32_t)(eax)));
  // 0x6300c8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6300ca: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6300cf: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300d2: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300d5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6300d7: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300da: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6300dc: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300df: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300e2: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6300e5: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6300e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6300e9: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6300ef: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6300f1: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6300f3: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6300f6: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6300f9: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6300fb: add dword ptr [ebp + 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6300ff: jmp 0x630138
  goto L_00630138;
L_00630101:;
  // 0x630101: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630104: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x630106: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x630108: shr eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63010b: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
  // 0x63010e: movzx ecx, dh
  ecx=(uint32_t)(((edx>>8)&0xffu));
  // 0x630111: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x630114: movzx eax, byte ptr [ebp - 0x16]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xffffffeau)));
  // 0x630118: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63011e: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x630122: jmp 0x63013f
  goto L_0063013f;
L_00630124:;
  // 0x630124: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630127: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x63012b: movzx ecx, byte ptr [edi + 1]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x63012f: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x630132: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630135: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_00630138:;
  // 0x630138: mov dword ptr [ebp - 0x1c], 0xff
  W32((uint32_t)(ebp+0xffffffe4u),0xffu);
L_0063013f:;
  // 0x63013f: mov dword ptr [ebp - 0x18], edx
  W32((uint32_t)(ebp+0xffffffe8u),edx);
L_00630142:;
  // 0x630142: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630145: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x630149: mov byte ptr [edi + 2], dl
  W8((uint32_t)(edi+0x2u),(edx&0xffu));
  // 0x63014c: mov dl, byte ptr [ebp - 0x1c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffe4u)))&0xffu);
  // 0x63014f: mov byte ptr [edi + 3], dl
  W8((uint32_t)(edi+0x3u),(edx&0xffu));
  // 0x630152: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x630155: cmp edx, dword ptr [ebp - 0x2c]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630158: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x63015a: mov byte ptr [edi + 1], cl
  W8((uint32_t)(edi+0x1u),(ecx&0xffu));
  // 0x63015d: jb 0x630053
  if ((fa<fb)) goto L_00630053;
L_00630163:;
  // 0x630163: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630167: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x63016a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63016d: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630170: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630172: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x630176: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630179: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63017c: imul eax, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630180: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x630182: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x630185: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x630189: imul edx, dword ptr [ebp - 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63018d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63018f: cmp dword ptr [esi + 0x40], edi
  { uint32_t a=R32((uint32_t)(esi+0x40u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630192: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x630195: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x630198: movzx edx, word ptr [ebx + 0xc]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63019c: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x63019f: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301a3: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6301a6: mov dword ptr [esi + 0x10], edx
  W32((uint32_t)(esi+0x10u),edx);
  // 0x6301a9: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x6301b0: je 0x6302f2
  if ((fa==fb)) goto L_006302f2;
  // 0x6301b6: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301b9: jne 0x6301d9
  if ((fa!=fb)) goto L_006301d9;
  // 0x6301bb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301be: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c0: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c3: je 0x6301d9
  if ((fa==fb)) goto L_006301d9;
  // 0x6301c5: cmp dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301c8: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x6301ce: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x6301d1: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x6301d4: jmp 0x6302f2
  goto L_006302f2;
L_006301d9:;
  // 0x6301d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6301da: call 0x662062
  esp-=4; W32(esp,0x6301dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6301df: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301e1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6301e2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6301e5: je 0x63000e
  if ((fa==fb)) goto L_0063000e;
  // 0x6301eb: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6301ee: mov dword ptr [esi + 0x38], 1
  W32((uint32_t)(esi+0x38u),0x1u);
  // 0x6301f5: je 0x6301fb
  if ((fa==fb)) goto L_006301fb;
  // 0x6301f7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6301f9: jmp 0x630206
  goto L_00630206;
L_006301fb:;
  // 0x6301fb: movzx edx, word ptr [ebx + 0xe]
  edx=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6301ff: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630200: imul edx, dword ptr [esi + 0x30]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(esi+0x30u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x630204: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00630206:;
  // 0x630206: cmp word ptr [ebx + 0xe], di
  { uint32_t a=R16((uint32_t)(ebx+0xeu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63020a: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x63020d: jbe 0x6302f2
  if ((fa<=fb)) goto L_006302f2;
L_00630213:;
  // 0x630213: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630216: je 0x63021d
  if ((fa==fb)) goto L_0063021d;
  // 0x630218: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x63021b: jmp 0x630228
  goto L_00630228;
L_0063021d:;
  // 0x63021d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x630220: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630223: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00630228:;
  // 0x630228: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63022c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63022e: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x630231: jbe 0x6302d5
  if ((fa<=fb)) goto L_006302d5;
L_00630237:;
  // 0x630237: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63023a: je 0x630263
  if ((fa==fb)) goto L_00630263;
  // 0x63023c: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630240: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630246: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630249: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x63024c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63024e: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630254: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630257: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630258: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63025b: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63025e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630261: jmp 0x630266
  goto L_00630266;
L_00630263:;
  // 0x630263: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_00630266:;
  // 0x630266: add dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x630269: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63026b: je 0x6302b7
  if ((fa==fb)) goto L_006302b7;
L_0063026d:;
  // 0x63026d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63026e: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x630271: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630274: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630277: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630279: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63027c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63027f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630282: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x630284: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630287: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630289: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63028b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63028e: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630292: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x630294: jne 0x63029c
  if (!zf) goto L_0063029c;
  // 0x630296: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630299: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_0063029c:;
  // 0x63029c: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302a0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302a3: je 0x6302aa
  if ((fa==fb)) goto L_006302aa;
  // 0x6302a5: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6302a8: jmp 0x6302ad
  goto L_006302ad;
L_006302aa:;
  // 0x6302aa: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006302ad:;
  // 0x6302ad: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6302b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6302b2: jne 0x63026d
  if ((fr!=0)) goto L_0063026d;
  // 0x6302b4: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006302b7:;
  // 0x6302b7: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302bb: je 0x6302c6
  if ((fa==fb)) goto L_006302c6;
  // 0x6302bd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302c0: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6302c3: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_006302c6:;
  // 0x6302c6: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x6302ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6302cc: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302cf: jb 0x630237
  if ((fa<fb)) goto L_00630237;
L_006302d5:;
  // 0x6302d5: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302d8: je 0x6302df
  if ((fa==fb)) goto L_006302df;
  // 0x6302da: add edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6302dd: jmp 0x6302e2
  goto L_006302e2;
L_006302df:;
  // 0x6302df: sub edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006302e2:;
  // 0x6302e2: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6302e6: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6302e9: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302ec: jb 0x630213
  if ((fa<fb)) goto L_00630213;
L_006302f2:;
  // 0x6302f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6302f4: jmp 0x6302fb
  goto L_006302fb;
L_006302f6:;
  // 0x6302f6: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630202(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630202: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x630203: xor byte ptr [ebx], al
  { uint32_t r=R8((uint32_t)(ebx))^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx),r); }
  // 0x630205: shl byte ptr [esi + 0x39], 1
  { uint32_t n=0x1u, a=R8((uint32_t)(esi+0x39u)), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x39u),r); } }
  // 0x630208: jnp 0x630218
  if (!pf) goto L_00630218;
  // 0x63020a: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x63020d: jbe 0x6302f2
  if ((cf|zf)) goto L_006302f2;
L_00630213:;
  // 0x630213: cmp dword ptr [ebp - 0x20], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630216: je 0x63021d
  if ((fa==fb)) goto L_0063021d;
L_00630218:;
  // 0x630218: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x63021b: jmp 0x630228
  goto L_00630228;
L_0063021d:;
  // 0x63021d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x630220: sub eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630223: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630225: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00630228:;
  // 0x630228: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x63022c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63022e: mov dword ptr [ebp - 0x18], edi
  W32((uint32_t)(ebp+0xffffffe8u),edi);
  // 0x630231: jbe 0x6302d5
  if ((fa<=fb)) goto L_006302d5;
L_00630237:;
  // 0x630237: cmp dword ptr [ebp - 0x28], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63023a: je 0x630263
  if ((fa==fb)) goto L_00630263;
  // 0x63023c: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630240: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630246: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x630249: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x63024c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63024e: and ecx, 0x80
  { uint32_t r=ecx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x630254: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630257: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630258: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x63025b: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63025e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x630261: jmp 0x630266
  goto L_00630266;
L_00630263:;
  // 0x630263: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
L_00630266:;
  // 0x630266: add dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x630269: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63026b: je 0x6302b7
  if ((fa==fb)) goto L_006302b7;
L_0063026d:;
  // 0x63026d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63026e: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x630271: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x630274: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630277: jb 0x6302f6
  if ((fa<fb)) goto L_006302f6;
  // 0x630279: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63027c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63027f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630282: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x630284: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x630287: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x630289: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63028b: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63028e: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630292: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x630294: jne 0x63029c
  if (!zf) goto L_0063029c;
  // 0x630296: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x630299: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_0063029c:;
  // 0x63029c: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302a0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302a3: je 0x6302aa
  if ((fa==fb)) goto L_006302aa;
  // 0x6302a5: add dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6302a8: jmp 0x6302ad
  goto L_006302ad;
L_006302aa:;
  // 0x6302aa: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
L_006302ad:;
  // 0x6302ad: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6302b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6302b2: jne 0x63026d
  if ((fr!=0)) goto L_0063026d;
  // 0x6302b4: mov esi, dword ptr [ebp - 0x34]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
L_006302b7:;
  // 0x6302b7: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302bb: je 0x6302c6
  if ((fa==fb)) goto L_006302c6;
  // 0x6302bd: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6302c0: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6302c3: sub dword ptr [ebp + 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
L_006302c6:;
  // 0x6302c6: movzx eax, word ptr [ebx + 0xc]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xcu)));
  // 0x6302ca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6302cc: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302cf: jb 0x630237
  if ((fa<fb)) goto L_00630237;
L_006302d5:;
  // 0x6302d5: cmp dword ptr [ebp - 0x24], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302d8: je 0x6302df
  if ((fa==fb)) goto L_006302df;
  // 0x6302da: add edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6302dd: jmp 0x6302e2
  goto L_006302e2;
L_006302df:;
  // 0x6302df: sub edx, dword ptr [esi + 0x30]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006302e2:;
  // 0x6302e2: movzx eax, word ptr [ebx + 0xe]
  eax=(uint32_t)(R16((uint32_t)(ebx+0xeu)));
  // 0x6302e6: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6302e9: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6302ec: jb 0x630213
  if ((fa<fb)) goto L_00630213;
L_006302f2:;
  // 0x6302f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6302f4: jmp 0x6302fb
  goto L_006302fb;
L_006302f6:;
  // 0x6302f6: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006302fb:;
  // 0x6302fb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6302fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6302fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6302fe: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6302ff: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00630302(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x630302: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x630303: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x630305: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x630308: cmp dword ptr [ebp + 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63030c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63030d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63030e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x630310: jae 0x63031c
  if ((fa>=fb)) goto L_0063031c;
  // 0x630312: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x630317: jmp 0x6304e9
  goto L_006304e9;
L_0063031c:;
  // 0x63031c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63031d: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630320: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x630322: cmp al, 0x50
  { uint32_t a=(eax&0xffu), b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630324: jne 0x6304e3
  if ((fa!=fb)) goto L_006304e3;
  // 0x63032a: cmp byte ptr [edi + 1], 0x33
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63032e: jne 0x630339
  if ((fa!=fb)) goto L_00630339;
  // 0x630330: mov dword ptr [ebp - 0x18], 1
  W32((uint32_t)(ebp+0xffffffe8u),0x1u);
  // 0x630337: jmp 0x63034f
  goto L_0063034f;
L_00630339:;
  // 0x630339: cmp al, 0x50
  { uint32_t a=(eax&0xffu), b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63033b: jne 0x6304e3
  if ((fa!=fb)) goto L_006304e3;
  // 0x630341: cmp byte ptr [edi + 1], 0x36
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=0x36u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630345: jne 0x6304e3
  if ((fa!=fb)) goto L_006304e3;
  // 0x63034b: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_0063034f:;
  // 0x63034f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x630351: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630354: sub dword ptr [ebp + 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x630358: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x630359: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x63035c: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x63035f: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x630362: mov dword ptr [ebp - 8], 0xff
  W32((uint32_t)(ebp+0xfffffff8u),0xffu);
  // 0x630369: je 0x6304e3
  if ((fa==fb)) goto L_006304e3;
L_0063036f:;
  // 0x63036f: cmp dword ptr [ebp - 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630372: jne 0x63037e
  if ((fa!=fb)) goto L_0063037e;
  // 0x630374: cmp dword ptr [ebp - 4], 3
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630378: je 0x6304ef
  if ((fa==fb)) goto L_006304ef;
L_0063037e:;
  // 0x63037e: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x630381: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x630382: call 0x6641ac
  esp-=4; W32(esp,0x630387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630387: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630389: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x63038a: je 0x630398
  if ((fr==0)) goto L_00630398;
L_0063038c:;
  // 0x63038c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63038d: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x630390: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x630393: jmp 0x6304d8
  goto L_006304d8;
L_00630398:;
  // 0x630398: cmp byte ptr [edi], 0x23
  { uint32_t a=R8((uint32_t)(edi)), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63039b: jne 0x6303af
  if ((fa!=fb)) goto L_006303af;
  // 0x63039d: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6303a0: je 0x63038c
  if ((fa==fb)) goto L_0063038c;
L_006303a2:;
  // 0x6303a2: cmp byte ptr [edi], 0xa
  { uint32_t a=R8((uint32_t)(edi)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6303a5: je 0x63038c
  if ((fa==fb)) goto L_0063038c;
  // 0x6303a7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6303a8: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x6303ab: jne 0x6303a2
  if (!zf) goto L_006303a2;
  // 0x6303ad: jmp 0x63038c
  goto L_0063038c;
L_006303af:;
  // 0x6303af: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6303b3: je 0x6303e8
  if ((fa==fb)) goto L_006303e8;
L_006303b5:;
  // 0x6303b5: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6303b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6303b9: call 0x6641ac
  esp-=4; W32(esp,0x6303beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6303be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6303c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6303c1: jne 0x6303e8
  if ((fr!=0)) goto L_006303e8;
  // 0x6303c3: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6303c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6303c7: call 0x664133
  esp-=4; W32(esp,0x6303ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6303cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6303ce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6303cf: je 0x6304e3
  if ((fr==0)) goto L_006304e3;
  // 0x6303d5: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6303d8: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6303d9: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x6303dc: lea eax, [ebx + ebx*4]
  eax=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x6303df: lea ebx, [ecx + eax*2 - 0x30]
  ebx=(uint32_t)((uint32_t)(ecx+eax*2u+0xffffffd0u));
  // 0x6303e3: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x6303e6: jne 0x6303b5
  if (!zf) goto L_006303b5;
L_006303e8:;
  // 0x6303e8: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6303eb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6303ee: je 0x6304ce
  if ((fa==fb)) goto L_006304ce;
  // 0x6303f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6303f5: je 0x63047e
  if (zf) goto L_0063047e;
  // 0x6303fb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6303fc: je 0x630479
  if (zf) goto L_00630479;
  // 0x6303fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6303ff: je 0x630454
  if (zf) goto L_00630454;
  // 0x630401: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630402: je 0x630438
  if (zf) goto L_00630438;
  // 0x630404: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630405: jne 0x6304d5
  if (!zf) goto L_006304d5;
  // 0x63040b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x63040d: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630413: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630415: div dword ptr [ebp - 8]
  { uint32_t d=R32((uint32_t)(ebp+0xfffffff8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x630415u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x630418: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63041b: or dword ptr [ecx], eax
  { uint32_t r=R32((uint32_t)(ecx))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x63041d: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x630420: cmp ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630423: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x630426: je 0x630577
  if ((fa==fb)) goto L_00630577;
  // 0x63042c: mov dword ptr [ebp - 4], 2
  W32((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x630433: jmp 0x6304d5
  goto L_006304d5;
L_00630438:;
  // 0x630438: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x63043a: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630440: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630442: div dword ptr [ebp - 8]
  { uint32_t d=R32((uint32_t)(ebp+0xfffffff8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x630442u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x630445: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x630447: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63044a: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63044d: or dword ptr [eax], ecx
  { uint32_t r=R32((uint32_t)(eax))|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x63044f: jmp 0x6304d5
  goto L_006304d5;
L_00630454:;
  // 0x630454: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630457: cmp ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63045a: jae 0x6304e3
  if ((fa>=fb)) goto L_006304e3;
  // 0x630460: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x630462: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630468: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63046a: div dword ptr [ebp - 8]
  { uint32_t d=R32((uint32_t)(ebp+0xfffffff8u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x63046au); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x63046d: or eax, 0xffffff00
  { uint32_t r=eax|0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630472: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x630475: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x630477: jmp 0x6304d5
  goto L_006304d5;
L_00630479:;
  // 0x630479: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x63047c: jmp 0x6304d1
  goto L_006304d1;
L_0063047e:;
  // 0x63047e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630480: je 0x6304e3
  if ((fr==0)) goto L_006304e3;
  // 0x630482: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x630484: imul edi, dword ptr [ebp - 0x14]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x630488: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x63048b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63048c: call 0x662062
  esp-=4; W32(esp,0x630491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x630491: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x630493: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x630494: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x630497: je 0x63057e
  if ((fr==0)) goto L_0063057e;
  // 0x63049d: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x63049f: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6304a2: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6304a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6304a7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6304a8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6304aa: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6304ad: and dword ptr [esi + 0x34], 0
  { uint32_t r=R32((uint32_t)(esi+0x34u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x34u),r); }
  // 0x6304b1: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x6304b4: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6304b7: mov dword ptr [esi + 0x38], ecx
  W32((uint32_t)(esi+0x38u),ecx);
  // 0x6304ba: mov dword ptr [esi], 0x16
  W32((uint32_t)(esi),0x16u);
  // 0x6304c0: mov dword ptr [esi + 0x30], edx
  W32((uint32_t)(esi+0x30u),edx);
  // 0x6304c3: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x6304c6: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x6304c9: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x6304cc: jmp 0x6304d5
  goto L_006304d5;
L_006304ce:;
  // 0x6304ce: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
L_006304d1:;
  // 0x6304d1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6304d3: je 0x6304e3
  if ((fr==0)) goto L_006304e3;
L_006304d5:;
  // 0x6304d5: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_006304d8:;
  // 0x6304d8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6304da: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6304dd: jne 0x63036f
  if ((fa!=fb)) goto L_0063036f;
L_006304e3:;
  // 0x6304e3: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_006304e8:;
  // 0x6304e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006304e9:;
  // 0x6304e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6304ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6304eb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6304ec: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006304ef:;
  // 0x6304ef: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6304f2: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6304f8: ja 0x6304e3
  if ((fa>fb)) goto L_006304e3;
  // 0x6304fa: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6304fe: jbe 0x630509
  if ((fa<=fb)) goto L_00630509;
  // 0x630500: cmp byte ptr [edi], 0xd
  { uint32_t a=R8((uint32_t)(edi)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630503: jne 0x630509
  if ((fa!=fb)) goto L_00630509;
  // 0x630505: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x630506: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
L_00630509:;
  // 0x630509: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63050a: dec dword ptr [ebp + 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x63050d: je 0x630563
  if (zf) goto L_00630563;
L_0063050f:;
  // 0x63050f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630512: cmp ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x630515: jae 0x630563
  if ((fa>=fb)) goto L_00630563;
  // 0x630517: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x63051a: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630520: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630522: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x630522u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x630524: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630526: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x630529: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x63052b: movzx eax, byte ptr [edi - 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0xfffffffeu)));
  // 0x63052f: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x630535: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x630535u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x630537: or ebx, 0xffffff00
  { uint32_t r=ebx|0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63053d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x630540: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x630542: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630544: movzx eax, byte ptr [edi - 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0xffffffffu)));
  // 0x630548: imul eax, eax, 0xff
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63054e: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x63054eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x630550: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x630553: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x630555: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x630557: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x63055a: sub dword ptr [ebp + 0xc], 3
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x63055e: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x630561: jne 0x63050f
  if ((fa!=fb)) goto L_0063050f;
L_00630563:;
  // 0x630563: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x630566: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x630569: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63056b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63056d: and eax, 0x80004005
  { uint32_t r=eax&0x80004005u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630572: jmp 0x6304e8
  goto L_006304e8;
L_00630577:;
  // 0x630577: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x630579: jmp 0x6304e8
  goto L_006304e8;
L_0063057e:;
  // 0x63057e: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x630583: jmp 0x6304e8
  goto L_006304e8;
}
